#include <stdio.h>
void Menu() {
    printf("\n--- General Knowledge Chatbot ---\n");
    printf("Choose a question number (1-10) to get an answer, or 0 to exit:\n");
    printf("1. Who was the first Prime Minister of India?\n");
    printf("2. What is the capital of India?\n");
    printf("3. Which is the national animal of India?\n");
    printf("4. What is the national currency of India?\n");
    printf("5. Who is known as the Father of the Indian Constitution?\n");
    printf("6. What is the largest state in India by area?\n");
    printf("7. Who wrote the Indian National Anthem?\n");
    printf("8. Which river is called the Ganga of the South?\n");
    printf("9. When did India gain independence?\n");
    printf("10. Who was the first President of India?\n");
    printf("\n\nEnter your choice (0-10): ");
}
int main() {
    int choice;
    while (1) {
        Menu();
        scanf("%d", &choice);
		 switch (choice) {
            case 1:
                printf("Answer: Jawaharlal Nehru was the first Prime Minister of India.\n");
                break;
            case 2:
                printf("Answer: The capital of India is New Delhi.\n");
                break;
            case 3:
                printf("Answer: The national animal of India is the Bengal Tiger.\n");
                break;
            case 4:
                printf("Answer: The national currency of India is the Indian Rupee (INR).\n");
                break;
            case 5:
                printf("Answer: Dr. B.R. Ambedkar is known as the Father of the Indian Constitution.\n");
                break;
            case 6:
                printf("Answer: Rajasthan is the largest state in India by area.\n");
                break;
            case 7:
                printf("Answer: Rabindranath Tagore wrote the Indian National Anthem, 'Jana Gana Mana'.\n");
                break;
            case 8:
                printf("Answer: The Godavari River is called the 'Ganga of the South'.\n");
                break;
            case 9:
                printf("Answer: India gained independence on 15th August 1947.\n");
                break;
            case 10:
                printf("Answer: Dr. Rajendra Prasad was the first President of India.\n");
                break;
            case 0:
                printf("Goodbye! Have a great day!\n");
                return 0;
            default:
                printf("Invalid choice! Please enter a number between 0 and 10.\n");
                break;
        }
    }

    return 0;
}
