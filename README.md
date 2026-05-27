# 🚲 Bike Rentals Management System

A console-based **Bike Rentals Management System** built in C++. Manage your bike fleet, rental stations, and staff — all from the command line.

---

## 📋 Features

- **Fleet Management** — Register bikes with brand, type, daily rate, and condition score
- **Rental Revenue Tracking** — Record rental payments per bike and monitor collected revenue
- **Staff Management** — Add staff members, assign them to stations, and disburse monthly salaries
- **Station Management** — Create and manage rental stations with capacity and operating budget
- **Revenue Ledger** — View total rental revenue, staff disbursements, and net balance
- **Full Status Report** — One-command overview of the entire fleet, staff, and stations

---

## 🗂️ Project Structure

| File | Description |
|------|-------------|
| `Bike.h / Bike.cpp` | Bike entity — ID, brand, type, daily rate, condition score, rental revenue |
| `Staff.h / Staff.cpp` | Staff entity — ID, name, assigned station, salary tracking |
| `Station.h / Station.cpp` | Station entity — ID, name, location, bike capacity, operating budget |
| `BikeRentalSystem.h / .cpp` | Core system orchestrator — manages all entities and transactions |
| `main.cpp` | Interactive console dashboard with menu-driven UI |

---

## ⚙️ How to Compile

```bash
g++ -std=c++17 -o BikeRentalSystem.exe main.cpp Bike.cpp Staff.cpp Station.cpp BikeRentalSystem.cpp
```

---

## ▶️ How to Run

```bash
./BikeRentalSystem.exe
```

---

## 🖥️ Menu Options

```
=====================================================
        BIKE RENTALS MANAGEMENT SYSTEM DASHBOARD
=====================================================
  [1]  Display Full Fleet & Revenue Status Report
  [2]  List All Registered Bikes
  [3]  Register a New Bike
  [4]  Record Bike Rental Payment
  [5]  List All Staff Members
  [6]  Add a New Staff Member
  [7]  Disburse Staff Monthly Salary
  [8]  List All Rental Stations
  [9]  Create a New Rental Station
  [10] Assign Staff to Station
  [11] View Revenue Financial Ledger
  [12] Exit Bike Rentals Management System
=====================================================
```

---

## 🏗️ Preloaded Demo Data

### Bikes
| ID | Brand | Type | Daily Rate |
|----|-------|------|-----------|
| BKE001 | Trek | Mountain Bike | NLe 35.00 |
| BKE002 | Specialized | Road Bike | NLe 40.00 |
| BKE003 | Giant | Hybrid Bike | NLe 30.00 |

### Staff
| ID | Name | Station | Monthly Salary |
|----|------|---------|---------------|
| STF001 | Aminata Koroma | Central Station | NLe 1,800.00 |
| STF002 | Ibrahim Sesay | Waterfront Hub | NLe 2,000.00 |

### Stations
| ID | Name | Location | Capacity |
|----|------|----------|---------|
| STN001 | Central Station | City Centre - Main Road | 20 bikes |
| STN002 | Waterfront Hub | Marina District - Pier 5 | 15 bikes |

---

## 👨‍💻 Author

**Pinto** — Bike Rentals Management System (C++)
