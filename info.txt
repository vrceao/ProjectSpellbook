
# How to run

1. Clone the repository using `git clone github.com/vrceao/ProjectSpellbook`
2. Navigate into the repository using `cd ProjectSpellbook`
3. Compile the game with g++ using `g++ main.cpp game/game.cpp player/player.cpp enemy/enemy.cpp spellbook/spellbook.cpp -o Fumo.exe`
4. Run the game in your terminal using `.\Fumo.exe`

- Some information related to the game down below

------------------------------------------------------------------------------------------------------------------------

# Stage

### Information:

- There are 6 Stages that progressively increase in difficulty.

### Stage Progress:

- Every Stage will be completed when the Stage Progress reaches 60/60.

- Your Stage progress will increase when you fight an Enemy or visit one of the libraries.

### Enemies:

- Health of the Enemies will increase based on current Stage and Stage Progress.

- You need to slain the enemy in one attack in order to clear it, otherwise its game over.

### Bosses and Mini-Bosses:

- When the Stage Progress reaches 30/60 a Mini-Boss will appear. Same with a regular Boss at 60/60.

- These Enemies will have increased Health and the Libraries are closed before they appear.

------------------------------------------------------------------------------------------------------------------------

# Library

### Information:

- In the library you can learn new Spell Books by spending Knowledge Points.

- Spell Books available in the Library will be randomized every time you visit.

### Libraries:

- There are multiple libraries with different chances for different books listed below.

- Spell Books listed below will appear more frequently in these Libraries.

| Boosted | Kirisame Marisa's House | Scarlet Devil Mansion Library |
|----------|----------|----------|
| Types | Offensive/Supportive | Speical |
| Rarities | Ordinary/Stellar | Fabulous/Abnormal |

------------------------------------------------------------------------------------------------------------------------

# Knowledge Points

### Obtaining:
- You gain Knowledge Points by Power Points expiring.

### Usage:
- Knowledge Points are used to learn new Spell Books at the Library.

------------------------------------------------------------------------------------------------------------------------

# Power Points

### Obtaining:

- You gain Power Points by dealing damage to an Enemy.

- Every damage dealt after the Enemy's health reaches 0 will be converted to Power Points.

### Usage:

- Power Points are used to cast Spell Books on Enemies.

### Expiration:

- Power Points will expire after 12 turns.

- Expired Power Points will turn into Knowledge Points.

------------------------------------------------------------------------------------------------------------------------

# Spell Books

### Information:

- Spell Books are used to attack the Enemies.

### Types:

1. Offensive - Deal direct damage to the Enemy.

2. Supportive - Increase turn damage based on different factors.

3. Special - Improve the game in a long run.

### Rarities:

1. Ordinary - Most common Spell Books.

2. Stellar - Higher tier of Spell Books dedicated to those of interest.

3. Fabulous - Dangerious Spell Books that can't be handled by most creatures.

4. Abnormal - Spell Books dedicated for only the best of the best.

### Formulas:

- Every Spell Book has its own Formula that can be viewed after learning it.

- You can re-view the Formula for free when the Spell Book appears in the Library again.

- In order to cast a Spell Book during combat you need to type its Formula.

- Failing the Formula will result in the Spell Book not casting.

------------------------------------------------------------------------------------------------------------------------