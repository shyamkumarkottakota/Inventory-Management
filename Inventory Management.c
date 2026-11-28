
#include <stdio.h>
#define MAX 5

int main(){
    int ids[MAX];
    char names[MAX][20];
    float prices[MAX];
    int quantities[MAX];
    int count = 0, choice, i, id, pos, newQty;
    printf("------------- Inventory Management System ----------\n");
    do{
        printf("\n1. Add Item\n");
        printf("2. Search Product\n");
        printf("3. Display Items\n");
        printf("4. Update Quantity\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice){

            case 1:
                if(count < MAX){
                    printf("Enter Item ID: ");
                    scanf("%d", &ids[count]);

                    printf("Enter Item Name: ");
                    scanf("%19s", names[count]);

                    printf("Enter Item Price: ");
                    scanf("%f", &prices[count]);

                    printf("Enter Item Quantity: ");
                    scanf("%d", &quantities[count]);

                    count++;
                    printf("Item added successfully!\n");
                }
                else{
                    printf("Inventory Full!\n");
                }
                break;

            case 2:
                printf("Enter Item ID to search: ");
                scanf("%d", &id);

                pos = -1;

                for(i = 0; i < count; i++){
                    if(ids[i] == id){
                        pos = i;
                        break;
                    }
                }

                if(pos != -1){
                    printf("\nItem Found!\n");
                    printf("ID\tName\tPrice\tQuantity\n");
                    printf("%d\t%s\t%.2f\t%d\n",
                    ids[pos], names[pos],
                    prices[pos], quantities[pos]);
                }
                else{
                    printf("Item not found!\n");
                }
                break;

            case 3:
                printf("\nID\tName\tPrice\tQuantity\n");

                for(i = 0; i < count; i++){
                    printf("%d\t%s\t%.2f\t%d\n",
                    ids[i], names[i],
                    prices[i], quantities[i]);
                }
                break;

            case 4:
                printf("Enter Item ID to update quantity: ");
                scanf("%d", &id);

                pos = -1;

                for(i = 0; i < count; i++){
                    if(ids[i] == id){
                        pos = i;
                        break;
                    }
                }

                if(pos != -1){
                    printf("Enter new quantity: ");
                    scanf("%d", &newQty);

                    quantities[pos] = newQty;

                    printf("Quantity updated successfully!\n");
                }
                else{
                    printf("Item not found!\n");
                }
                break;
            case 5:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice! Please try again.\n");
        }
    } while(choice != 5);
}