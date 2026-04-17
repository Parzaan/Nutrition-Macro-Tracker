🧾 Nutrition Macro Tracker (C++ Console Application)

📌 Overview

The Nutrition Macro Tracker is a modular, console-based C++ application that helps users track their daily food intake and nutritional macros.
It provides automatic calorie calculation, progress tracking, and persistent storage using text files.

The application is designed to be simple, efficient, and easy to understand, making it suitable for both learning purposes and practical use.

---

🚀 Features

🟢 Core Features

- Food Logging System
  Add food items with protein, carbs, and fats.

- Automatic Calorie Calculation
  Calories are computed using:
  
  - Protein → 4 kcal/g
  - Carbs → 4 kcal/g
  - Fats → 9 kcal/g

- Daily Summary Dashboard
  View total calories and macros consumed for the day.

- Persistent Storage
  Data is stored in text files:
  
  - "profile.txt"
  - "logs.txt"
  - "favorites.txt"

---

🟡 Intermediate Features

- Personalized User Profile
  
  - Name, weight, and fitness goal
  - Used to calculate macro targets

- Goal-Based Protein Target
  
  - Lose → 1.8 g/kg
  - Maintain → 2.0 g/kg
  - Gain → 2.2 g/kg

- Favorites System
  
  - Save frequently used foods
  - Quickly reuse them

- Quick Add from Favorites
  
  - Add saved foods instantly to daily log

- Undo Last Entry
  
  - Remove the most recently added food item

---

🔥 Advanced Features

- Progress Visualization
  
  - Text-based progress bars for macros

- Remaining Intake Display
  
  - Shows remaining calories and protein

- Streak Tracking System
  
  - Tracks consecutive days of logging

- Structured Daily Logs
  
  - Organized logs using date-based entries

- Menu-Driven Interface
  
  - Clean and intuitive console navigation

---

🧠 Project Structure

NutritionTracker_Submission/
│
├── 01_Source_Code/
│   ├── main.cpp
│   ├── User.h / User.cpp
│   ├── FoodItem.h / FoodItem.cpp
│   ├── DayLog.h / DayLog.cpp
│   ├── Persistence.h / Persistence.cpp
│   ├── UI.h / UI.cpp
│   ├── Utils.h / Utils.cpp
│
├── 02_Input_Files/
│   ├── profile.txt
│   ├── logs.txt
│   └── favorites.txt
│
├── 03_Test_Report/
│   └── Example_Execution.txt
│
├── 04_Technical_README/
│   └── README.pdf

---

⚙️ How to Compile and Run (Without Makefile)

🔹 Step 1: Navigate to project directory

cd NutritionTracker_Submission

🔹 Step 2: Compile

g++ 01_Source_Code/*.cpp -std=c++17 -o tracker

🔹 Step 3: Run

Linux / Mac:

./tracker

Windows:

tracker.exe

---

⚠️ Important Notes

- Ensure the folder "02_Input_Files/" exists before running.
- Always exit using “Save & Exit” to persist data.
- Run the program from the root directory (not inside "01_Source_Code/").

---

🧪 Sample Workflow

1. Run the program
2. Create user profile (first run only)
3. Add food entries
4. View progress
5. Save and exit
6. Restart to verify data persistence

---

🛠️ Technologies Used

- C++ (C++17)
- Standard Template Library (STL)
- File Handling using "fstream"

---

🧠 Design Highlights

- Modular architecture (data, logic, UI, persistence)
- Object-oriented design using classes
- Clean separation of concerns
- Lightweight and portable console application

---

🏁 Conclusion

This project demonstrates the implementation of a real-world problem using C++ with a focus on clean design, modularity, and usability. It showcases file handling, object-oriented programming, and user interaction in a console-based environment.

---