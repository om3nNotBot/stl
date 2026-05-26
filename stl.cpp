#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Lesson {
public:

    int id;
    string name;

    Lesson() {}

    Lesson(int id, string name) {

        this->id = id;
        this->name = name;
    }
};

class Exam {
public:

    int id;
    Lesson lesson;
    int point;

    Exam() {}

    Exam(int id, Lesson lesson, int point) {

        this->id = id;
        this->lesson = lesson;
        this->point = point;
    }
};

class BankCard {
public:

    int id;
    string long_code;
    string password;
    double balance;
    int expired_month;
    int expired_year;

    BankCard() {}

    BankCard(int id, string long_code,
        string password,
        double balance,
        int expired_month,
        int expired_year) {

        this->id = id;
        this->long_code = long_code;
        this->password = password;
        this->balance = balance;
        this->expired_month = expired_month;
        this->expired_year = expired_year;
    }

    void ShowBalance() {

        cout << "Balance: "
            << balance << endl;
    }
};

class Student {
public:

    int id;
    string name;
    string surname;
    string speciality;
    double score;
    double money;
    BankCard bankCard;
    vector<Exam> exams;

    Student() {}

    Student(int id,
        string name,
        string surname,
        string speciality,
        double score,
        double money,
        BankCard bankCard) {

        this->id = id;
        this->name = name;
        this->surname = surname;
        this->speciality = speciality;
        this->score = score;
        this->money = money;
        this->bankCard = bankCard;
    }

    void ShowBalance() {

        cout << name << " "
            << surname << " -> ";

        bankCard.ShowBalance();
    }

    void ShowStudent() {

        cout << id << " "
            << name << " "
            << surname << " "
            << speciality << " "
            << score << endl;
    }
};

class Group {
public:

    int id;
    string name;

    vector<Student> students;
    vector<Lesson> lessons;

    Group() {}

    Group(int id, string name) {

        this->id = id;
        this->name = name;
    }

    void ShowStudents() {

        for (int i = 0; i < students.size(); i++) {

            students[i].ShowStudent();
        }
    }
};

class Teacher {
public:

    int id;
    string name;
    string surname;
    int age;

    vector<Group> groups;

    string department;
    double salary;

    BankCard bankCard;

    Teacher() {}

    Teacher(int id,
        string name,
        string surname,
        int age,
        string department,
        double salary,
        BankCard bankCard) {

        this->id = id;
        this->name = name;
        this->surname = surname;
        this->age = age;
        this->department = department;
        this->salary = salary;
        this->bankCard = bankCard;
    }

    void ShowTeacher() {

        cout << name << " "
            << surname << " "
            << department << " "
            << salary << endl;
    }
};

class Bank {
public:

    int id;
    vector<BankCard> bankCards;

    Bank() {}

    Bank(int id) {

        this->id = id;
    }

    void ShowAllCards() {

        for (int i = 0; i < bankCards.size(); i++) {

            cout << bankCards[i].long_code
                << " | "
                << bankCards[i].balance << endl;
        }
    }
};

class University {
public:

    int id;
    string name;

    vector<Teacher> teachers;
    vector<Student> students;

    University() {}

    University(int id, string name) {

        this->id = id;
        this->name = name;
    }

    double GetUniversityScore() {

        double total = 0;

        for (int i = 0; i < students.size(); i++) {

            total += students[i].score;
        }

        return total / students.size();
    }

    void ShowAllStudents() {

        for (int i = 0; i < students.size(); i++) {

            students[i].ShowStudent();
        }
    }

    double GetPayment() {

        double total = 0;

        for (int i = 0; i < students.size(); i++) {

            total += students[i].money;
        }

        for (int i = 0; i < teachers.size(); i++) {

            total += teachers[i].salary;
        }

        return total;
    }
};

class StartUp {
public:

    static void Start() {

        Lesson l1(1, "Programming");
        Lesson l2(2, "Math");

        Exam e1(1, l1, 95);
        Exam e2(2, l2, 88);

        BankCard studentCard(
            1,
            "1234123412341234",
            "1111",
            1500,
            5,
            2030
        );

        BankCard teacherCard(
            2,
            "9999888877776666",
            "2222",
            5000,
            8,
            2032
        );

        Student s1(
            1,
            "Ali",
            "Mammadov",
            "IT",
            91,
            1200,
            studentCard
        );

        s1.exams.push_back(e1);
        s1.exams.push_back(e2);

        Group g1(1, "FSDA_1");

        g1.students.push_back(s1);

        g1.lessons.push_back(l1);
        g1.lessons.push_back(l2);

        Teacher t1(
            1,
            "Rashad",
            "Aliyev",
            35,
            "Programming",
            2500,
            teacherCard
        );

        t1.groups.push_back(g1);

        University u1(1, "STEP IT");

        u1.students.push_back(s1);
        u1.teachers.push_back(t1);

        cout << "University score: "
            << u1.GetUniversityScore()
            << endl;

        cout << endl;

        u1.ShowAllStudents();

        cout << endl;

        cout << "Total payment: "
            << u1.GetPayment()
            << endl;

        cout << endl;

        s1.ShowBalance();
    }
};

int main() {

    StartUp::Start();

    system("pause");
}