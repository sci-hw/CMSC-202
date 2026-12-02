/*****************************************
** File: Dungeon.cpp
** Project: CMSC 202 Project 5, Fall 2026
** Author: Somtochi Izugbara
** Date: 11/24/26
** Section: 30/34
** E-mail: sizugba1@gl.umbc.edu
**
** This file contains the driver program for Dungeon.h.
** This program definies all constructors, destructors, and member functions
** for Dungeon.h
**
***********************************************/

#include "Dungeon.h"

Dungeon::Dungeon() {}

void Dungeon::ShowStatus() const {
  cout << "\nRoom " << m_state.room << " / " << m_rooms.size() - 1
       << "  Health: " << m_state.health << "  Gold: " << m_state.gold
       << "  Undos available: " << m_history.Size() << '\n';
  cout << "Inventory (" << m_state.inventory.Size() << "):\n";
  if (m_state.inventory.IsEmpty())
    cout << "  (empty)\n";
  else
    m_state.inventory.Display();
}

void Dungeon::DescribeRoom() const {
  int r = m_state.room;
  const Room& room = m_rooms[r];
  cout << "\n[" << r << ": " << room.m_name << "]\n"
       << room.m_description << '\n';
  if (!room.m_enemyName.empty() && !m_state.defeated[r])
    cout << "An enemy blocks the room: " << room.m_enemyName << ".\n";
  if (!m_state.taken[r] && !room.m_itemName.empty())
    cout << "On the ground: " << room.m_itemName << ".\n";
  if (!m_state.taken[r] && room.m_gold > 0)
    cout << "You see " << room.m_gold << " gold.\n";
  if (m_state.dropWaiting[r])
    cout << "Enemy loot: " << m_state.drops[r] << ".\n";
}

Item Dungeon::RollLoot() const {
  const Item loot[4] = {Item("Healing Potion", 30),
    Item("Small Potion", 15), Item("Silver Charm"),
    Item("Ancient Coin")};
  return loot[rand() % 4];
}

void Dungeon::Start() {
  cout << "=== UMBC Dungeon Explorer ===\n";
  DescribeRoom();
  int choice = 0;
  while (choice != 8) {
    cout << "\n1. Status / Inventory\n2. Inspect Room\n3. Move\n"
         << "4. Take Item / Treasure\n5. Use Potion\n6. Fight\n"
         << "7. Undo Last Action\n8. Quit\nChoice: ";
    if (!(cin >> choice)) {
      return;
    }
    while (choice < 1 || choice > 8) {
      cout << "Enter a number from 1 through 8: ";
      if (!(cin >> choice)) {
	return;
      }
    }
    switch (choice) {
      case 1:
	ShowStatus();
	break;
      case 2:
	DescribeRoom();
	break;
      case 3:
	Move();
	break;
      case 4:
	TakeItem();
	break;
      case 5:
	UsePotion();
	break;
      case 6:
	Fight();
	break;
      case 7:
	Undo();
	break;
      case 8:
	cout << "Thanks for playing!\n";
	break;
      default:
	cout << "Choose a number from 1 through 8." << endl;
    }
  }
}

// Name - LoadRooms
// Desc - Loads all rooms from the specified input file
bool Dungeon::LoadRooms(const string& filename)
{
  ifstream file;
  file.open(filename);

  if (!file.is_open())
  {
    return false;
  }

  string idStr = "";
  string name = "";
  string description = "";
  string itemName = "";
  string itemHealingStr = "";
  string goldStr = "";
  string enemyName = "";
  string enemyDamageStr = "";

  int id = 0;
  int itemHealing = 0;
  int gold = 0;
  int enemyDamage = 0;


  while (getline(file, idStr, DELIMITER))
  {
    getline(file, name, DELIMITER);
    getline(file, description, DELIMITER);
    getline(file, itemName, DELIMITER);
    getline(file, itemHealingStr, DELIMITER);
    getline(file, goldStr, DELIMITER);
    getline(file, enemyName, DELIMITER);
    getline(file, enemyDamageStr);
  
    id = stoi(idStr);
    itemHealing = stoi(itemHealingStr);
    gold = stoi(goldStr);
    enemyDamage = stoi(enemyDamageStr);

    m_rooms.push_back(Room(id, name, description, itemName, itemHealing, gold, enemyName, enemyDamage));
  }

  // Initializes the state for each room
  m_state.taken.resize(m_rooms.size(), false);
  m_state.defeated.resize(m_rooms.size(), false);
  m_state.dropWaiting.resize(m_rooms.size(), false);
  m_state.drops.resize(m_rooms.size(), Item());

  return true;
  
}

// Name - SaveUndo
// Desc - Pushes a copy of the current game state onto the undo stack.
void Dungeon::SaveUndo()
{
  m_history.Push(m_state);
}

// Name - Move
// Desc - Prompts the player to move forward or backward one room.
void Dungeon::Move() 
{
  int moveChoice;
  
  int roomIndex = m_state.room;

  cout << "Move (-1 for back, 1 for forward): ";
  cin >> moveChoice;

  if (((roomIndex == 0) && (moveChoice == -1)) || ((roomIndex == (int(m_rooms.size()) - 1)) && (moveChoice == 1)) || (moveChoice != 1 && moveChoice != -1))
  {
    cout << "You cannot move that way." << endl;
  }
  else if (m_rooms.at(roomIndex).m_enemyName != "" && m_state.defeated.at(roomIndex) == false)
  {
    cout << "Defeat this room's enemy before leaving." << endl;
  }
  else
  {
    if (moveChoice == 1)
    {
      m_state.room++;
      roomIndex++;
    }
    else
    {
      m_state.room--;
      roomIndex--;
    }
    

    cout << "\n" << '[' << roomIndex << ": " << m_rooms.at(roomIndex).m_name << ']' << endl
         << m_rooms.at(roomIndex).m_description << endl;
    
    if (m_rooms.at(roomIndex).m_enemyName != "" && m_state.defeated.at(roomIndex) == false)
    {
      cout << "An enemy blocks the room: " << m_rooms.at(roomIndex).m_enemyName << endl;
    }
    if (m_rooms.at(roomIndex).m_itemName != "" && m_state.taken.at(roomIndex) == false)
    {
      cout << "On the ground: " << m_rooms.at(roomIndex).m_itemName << endl;
    }
    if (m_rooms.at(roomIndex).m_gold > 0 && m_state.taken.at(roomIndex) == false)
    {
      cout << "You see " << m_rooms.at(roomIndex).m_gold << " gold." << endl;
    }
  }
}

// Name - TakeItem
// Desc - Collects available room treasure or a defeated enemy's
void Dungeon::TakeItem()
{
  bool hasKey = HasKey();
  int roomNum = m_state.room;
  int goldAmount = m_rooms.at(roomNum).m_gold;
  bool hasTaken = m_state.taken.at(roomNum);

  // Checks if there is an item in the room
  if (m_rooms.at(roomNum).m_enemyName != "" && m_state.defeated.at(roomNum) == false)
    cout << "You must defeat the enemy first." << endl;
  else if (((m_rooms.at(roomNum).m_itemName == "" && goldAmount <= 0) || hasTaken == true) && m_state.dropWaiting.at(roomNum) == false)
    cout << "Nothing left to collect." << endl;
  // Checks if there are still enemies in the room
  
  else
  {
    SaveUndo();

    if (m_state.dropWaiting.at(roomNum) == true)
    {
      Item enemyDrop = m_state.drops.at(roomNum);
      m_state.dropWaiting.at(roomNum) = false;
      m_state.inventory.Enqueue(enemyDrop);
      cout << "Collected dropped item: " << enemyDrop.GetName() << '.' << endl;
    }
    if (hasTaken == false && m_rooms.at(roomNum).m_itemName != "")
    {
      string roomItemName = m_rooms.at(roomNum).m_itemName;
      int roomItemAmount = m_rooms.at(roomNum).m_itemHealing;
      Item roomItem(roomItemName, roomItemAmount);
      m_state.inventory.Enqueue(roomItem);
      m_state.taken.at(roomNum) = true;
      cout << "Collected " << roomItemName << '.' << endl;
    }
    if (goldAmount > 0 && !hasTaken)
    {
      if (roomNum == int(m_rooms.size()) - 1 && hasKey)
      {
        m_state.gold += m_rooms.at(roomNum).m_gold;
        m_state.taken.at(roomNum) = true;
        cout << "Collected " << goldAmount << " gold." << endl;
        cout << "Victory! The vault is yours!" << endl;
      }
      else if (roomNum != int(m_rooms.size()) - 1)
      {
        m_state.gold += m_rooms.at(roomNum).m_gold;
        m_state.taken.at(roomNum) = true;
        cout << "Collected " << goldAmount << " gold." << endl;
      }
      else if (!hasKey)
      {
        cout << "You do not have the vault key" << endl;
      }
    }
  }
}

// Name - UsePotion
// Desc - Consumes the first healing item in the player inventory.
void Dungeon::UsePotion()
{
  int healingItemPos = FindPotion();

  // Checks if the player is at maximum health or if the 
  if (m_state.health == STARTING_HEALTH || healingItemPos == -1)
  {
    cout << "No usable potion or health is already full." << endl;
  }
  else
  {
    SaveUndo();

    int prevHealth = m_state.health; // Stores current player's health
    int itemHealingAmount = m_state.inventory.GetAt(healingItemPos).GetHealing(); // Stores amount the item heals

    if (itemHealingAmount > (STARTING_HEALTH - prevHealth))
      m_state.health = STARTING_HEALTH;
    else
      m_state.health += itemHealingAmount;

    m_state.inventory.RemoveAt(healingItemPos);
    cout << "Used Healing Potion. Health: " << m_state.health << '.' << endl;
  }
}

// Name - Fight
// Desc - Resolves a battle with an undefeated enemy in the current room.
void Dungeon::Fight()
{
  int roomNum = m_state.room;

  if (m_rooms.at(roomNum).m_enemyName == "" || m_state.defeated.at(roomNum) == true) 
  {
    cout << "No enemy to fight here." << endl;
  }
  else if (m_state.health <= m_rooms.at(roomNum).m_enemyDamage)
  {
    cout << "You do not have the health for this fight" << endl;
  }
  else
  {
    m_state.health -= m_rooms.at(roomNum).m_enemyDamage;
    int itemChance = rand() % 100;
    Item enemyItem;

    cout << "Defeated " << m_rooms.at(roomNum).m_enemyName << "! Lost " << m_rooms.at(roomNum).m_enemyDamage << " health." << endl;

    if (itemChance < 75)
    {
      enemyItem = RollLoot();
      m_state.defeated.at(roomNum) = true;
      m_state.dropWaiting.at(roomNum) = true;
      m_state.drops.at(roomNum) = enemyItem;

      cout << "The enemy dropped " << enemyItem.GetName() << ". Take it to collect it." << endl;
    }
    else
    {
      m_state.defeated.at(roomNum) = true;
      m_state.dropWaiting.at(roomNum) = false;

      cout << "No item dropped this time." << endl;
    }
  }
}

// Name - Undo
// Desc - Restores the last saved game-state snapshot from the
//        history stack. Indicates if nothing to undo.
void Dungeon::Undo()
{
  
  if (m_history.Size() == 0)
  {
    cout << "No previous game states available" <<  endl;
  }
  else
  {
    GameState prevState = m_history.Pop();
    m_state = prevState;
    int roomIndex = m_state.room;
    cout << "Previous game state restored" << endl;

    cout << "\n" << '[' << roomIndex << ": " << m_rooms.at(roomIndex).m_name << ']' << endl
         << m_rooms.at(roomIndex).m_description << endl;
    
    if (m_rooms.at(roomIndex).m_enemyName != "")
    {
      cout << "An enemy blocks the room: " << m_rooms.at(roomIndex).m_enemyName << endl;
    }
    if (m_rooms.at(roomIndex).m_itemName != "")
    {
      cout << "On the ground: " << m_rooms.at(roomIndex).m_itemName << endl;
    }
    if (m_rooms.at(roomIndex).m_gold > 0)
    {
      cout << "You see " << m_rooms.at(roomIndex).m_gold << " gold." << endl;
    }
    
  }
}

// Name - FindPotion
// Desc - Searches inventory for the first item with positive healing.
int Dungeon::FindPotion() const
{
  int healingPosition = -1;

  for (int i = 0; i < m_state.inventory.Size(); i++)
  {
    if (m_state.inventory.GetAt(i).GetHealing() > 0)
    {
      healingPosition = i;
      return healingPosition;
    }
  }
  return healingPosition; // Returns -1 if no position was found
}

// Name - HasKey
// Desc - Searches inventory for an item named Vault Key.
bool Dungeon::HasKey() const
{
  bool hasKey = false;
  
  for (int i = 0; i < m_state.inventory.Size(); i++)
  {
    if (m_state.inventory.GetAt(i).GetName() == VAULT_KEY)
    {
      hasKey = true;
    }
  }

  return hasKey;
}