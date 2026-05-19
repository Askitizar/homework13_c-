#include <iostream>
#include <vector>
#include <string>

using namespace std;


// 1


struct Book {
    string title;
    string author;
    int year;
    double price;
};

void runTask1() {
    vector<Book> books;

    books.push_back({"1984", "George Orwell", 1949, 350.50});
    books.push_back({"The Hobbit", "J.R.R. Tolkien", 1937, 450.00});
    books.push_back({"Fahrenheit 451", "Ray Bradbury", 1953, 300.00});
    books.push_back({"The Great Gatsby", "F. Scott Fitzgerald", 1925, 400.20});

    cout << "Все книги:" << endl;
    for (int i = 0; i < books.size(); i++) {
        cout << books.at(i).title << " - " << books.at(i).author << endl;
    }

    cout << "Количество книг: " << books.size() << endl;

    cout << "Первая книга: " << books.front().title << endl;

    cout << "Последняя книга: " << books.back().title << endl;

    books.pop_back();

    cout << "Список после удаления последней книги:" << endl;
    for (int i = 0; i < books.size(); i++) {
        cout << books.at(i).title << " - " << books.at(i).author << endl;
    }
}


// 2


struct Product {
    string name;
    double price;
    int quantity;
};

void runTask2() {
    vector<Product> products;

    products.push_back({"Хлеб", 50.0, 10});
    products.push_back({"Молоко", 90.0, 0});
    products.push_back({"Шоколад", 120.0, 5});
    products.push_back({"Сыр", 350.0, 3});
    products.push_back({"Кофе", 450.0, 2});

    cout << "Все товары:" << endl;
    for (int i = 0; i < products.size(); i++) {
        cout << products[i].name << ": " << products[i].price << " руб." << endl;
    }

    cout << "Товары в наличии:" << endl;
    for (int i = 0; i < products.size(); i++) {
        if (products[i].quantity > 0) {
            cout << products[i].name << " (" << products[i].quantity << " шт.)" << endl;
        }
    }

    int maxIndex = 0;
    for (int i = 1; i < products.size(); i++) {
        if (products[i].price > products[maxIndex].price) {
            maxIndex = i;
        }
    }
    cout << "Самый дорогой товар: " << products[maxIndex].name << endl;

    products.pop_back();

    if (products.empty()) {
        cout << "Список пуст" << endl;
    } else {
        cout << "Список не пуст" << endl;
    }
}


// 3


struct Student {
    string name;
    int age;
    int grade;
};

void runTask3() {
    vector<Student> students;

    students.push_back({"Иван", 19, 85});
    students.push_back({"Мария", 20, 92});
    students.push_back({"Петр", 18, 74});
    students.push_back({"Анна", 19, 65});
    students.push_back({"Дмитрий", 21, 98});

    cout << "Все студенты:" << endl;
    for (int i = 0; i < students.size(); i++) {
        cout << students[i].name << ": " << students[i].grade << endl;
    }

    cout << "Студенты с оценкой выше 80:" << endl;
    for (int i = 0; i < students.size(); i++) {
        if (students[i].grade > 80) {
            cout << students[i].name << endl;
        }
    }

    double sum = 0;
    for (int i = 0; i < students.size(); i++) {
        sum += students[i].grade;
    }
    double average = sum / students.size();
    cout << "Средняя оценка: " << average << endl;

    int bestIndex = 0;
    for (int i = 1; i < students.size(); i++) {
        if (students[i].grade > students[bestIndex].grade) {
            bestIndex = i;
        }
    }
    cout << "Лучший студент: " << students[bestIndex].name << endl;

    students.clear();

    if (students.empty()) {
        cout << "Список пуст после очистки" << endl;
    } else {
        cout << "Список не пуст" << endl;
    }
}


int main() {
    runTask1();
    runTask2();
    runTask3();

    return 0;
}