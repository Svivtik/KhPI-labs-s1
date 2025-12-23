#include <iostream>

int main(
    // Фактичні дані
    const char* item1_name = "Фланець";
    const char* item1_type = "З";
    int item1_quantity = 3;
    int item1_weight = 450;

    const char* item2_name = "Перехідник";
    const char* item2_type = "П";
    int item2_quantity = 8;
    int item2_weight = 74;

    const char* item3_name = "Станина";
    const char* item3_type = "О";
    int item3_quantity = 1;
    int item3_weight = 117050;

    // Виведення таблиці
    std::cout << "--------------------------------------------------\n";
    std::cout << "| Найменування | Тип | Кількість | Вага 1 деталі (г) |\n";
    std::cout << "--------------------------------------------------\n";
    std::cout << "| " << item1_name << " | " << item1_type << " | " << item1_quantity << " | " << item1_weight << " |\n";
    std::cout << "| " << item2_name << " | " << item2_type << " | " << item2_quantity << " | " << item2_weight << " |\n";
    std::cout << "| " << item3_name << " | " << item3_type << " | " << item3_quantity << " | " << item3_weight << " |\n";
    std::cout << "--------------------------------------------------\n";
    std::cout << "Примітка: прийнято таке кодування типів: О – оригінальна, П – покупна, З – запозичена\n";

    printf("|----------------------------------------------------|\n");
    printf("| Опис деталей:\t\t\t\t\t     |\n");
    printf("| %-20s | %-3s | %-10s | %-15s |\n", "Найменування", "Тип", "Кiлькiсть", "Вага 1 деталi (г)");
    printf("|----------------------------------------------------|\n");
    printf("| %-20s | %-3s | %-10d | %-15d  |\n", item1_name, item1_type, item1_quantity, item1_weight);
    printf("| %-20s   | %-3s | %-10d | %-15d  |\n", item2_name, item2_type, item2_quantity, item2_weight);
    printf("| %-20s | %-3s | %-10d | %-15d  |\n", item3_name, item3_type, item3_quantity, item3_weight);
    printf("|----------------------------------------------------|\n");
    printf("| Примiтка:\t\t\t\t\t     |\n|  прийнято таке кодування типiв: О – оригiнальна,   |\n|  П – покупна, З – запозичена\t\t\t     |\n");
    printf("|----------------------------------------------------|\n\n");

    return 0;
);