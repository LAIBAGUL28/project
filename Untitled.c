#include <stdio.h>
#include <string.h>

// -------------------- DATA STRUCTURES --------------------
struct Item {
    int id;
    char name[50];
    float price;
};

struct Item menuList[200];
int menuCount = 0;

struct Item orderList[50];
int orderCount = 0;

// -------------------- FUNCTION DECLARATIONS --------------------
float applyTax(float amount);
float applyDiscount(char day[], float amount);

void mainMenu();
void breakfastMenu();
void lunchMenu();
void eveningMenu();
void dinnerMenu();
void dessertsMenu();
void specialMenu();
void drinksMenu();

void menuManagement();
void addItem();
void viewMenu();
void searchItem();
void deleteItem();

struct Item* pointerSearch(int id);
int getChoice();

void orderAndBilling();
void orderCategory(int category);
float recursiveBill(int index);
void printFinalBill();

// -------------------- MAIN FUNCTION --------------------
int main() {
    int choice;

    // ---------- Preload Menu Items ----------
    menuList[menuCount++] = (struct Item){101,"Halwa Puri",150};
    menuList[menuCount++] = (struct Item){102,"Chana Masala",120};
    menuList[menuCount++] = (struct Item){103,"Nihari",350};
    menuList[menuCount++] = (struct Item){104,"Paya",320};
    menuList[menuCount++] = (struct Item){105,"Aloo Paratha",80};
    menuList[menuCount++] = (struct Item){106,"Qeema Paratha",180};
    menuList[menuCount++] = (struct Item){107,"Anda Paratha",120};
    menuList[menuCount++] = (struct Item){108,"Omelette",100};
    menuList[menuCount++] = (struct Item){109,"Chai (Doodh Patti)",60};
    menuList[menuCount++] = (struct Item){110,"Kashmiri Chai",120};
    menuList[menuCount++] = (struct Item){111,"Lassi (Sweet/Salted)",120};
    menuList[menuCount++] = (struct Item){112,"Doodh (Milk)",60};

    menuList[menuCount++] = (struct Item){201,"Chicken Biryani",220};
    menuList[menuCount++] = (struct Item){202,"Beef Biryani",260};
    menuList[menuCount++] = (struct Item){203,"Chicken Pulao",200};
    menuList[menuCount++] = (struct Item){204,"Beef Pulao",240};
    menuList[menuCount++] = (struct Item){205,"Haleem (Ch/Beef)",180};
    menuList[menuCount++] = (struct Item){206,"Chana Dal Fry",150};
    menuList[menuCount++] = (struct Item){207,"Mix Sabzi",140};
    menuList[menuCount++] = (struct Item){208,"Karahi (Half)",700};
    menuList[menuCount++] = (struct Item){209,"Handi Chicken",850};
    menuList[menuCount++] = (struct Item){210,"BBQ Tikka",250};

    menuList[menuCount++] = (struct Item){301,"Samosa (Aloo)",30};
    menuList[menuCount++] = (struct Item){302,"Chicken Samosa",50};
    menuList[menuCount++] = (struct Item){303,"Spring Roll",40};
    menuList[menuCount++] = (struct Item){304,"Chicken Roll",180};
    menuList[menuCount++] = (struct Item){305,"Zinger Roll",200};
    menuList[menuCount++] = (struct Item){306,"Golgappa",120};
    menuList[menuCount++] = (struct Item){307,"Chaat",140};
    menuList[menuCount++] = (struct Item){308,"French Fries",120};
    menuList[menuCount++] = (struct Item){309,"Pakora Plate",100};

    menuList[menuCount++] = (struct Item){401,"Chicken Karahi (Full)",1400};
    menuList[menuCount++] = (struct Item){402,"Chicken Karahi (Half)",700};
    menuList[menuCount++] = (struct Item){403,"Mutton Karahi (Full)",2600};
    menuList[menuCount++] = (struct Item){404,"Beef Karahi (Full)",1800};
    menuList[menuCount++] = (struct Item){405,"Chicken Handi (Full)",1600};
    menuList[menuCount++] = (struct Item){406,"Chicken Tikka",250};
    menuList[menuCount++] = (struct Item){407,"Seekh Kabab Plate",220};
    menuList[menuCount++] = (struct Item){408,"Behari Boti",350};
    menuList[menuCount++] = (struct Item){409,"Malai Boti",380};
    menuList[menuCount++] = (struct Item){410,"Roghni Naan",40};
    menuList[menuCount++] = (struct Item){411,"Garlic Naan",70};
    menuList[menuCount++] = (struct Item){412,"Chapati",20};

    menuList[menuCount++] = (struct Item){501,"Kheer",100};
    menuList[menuCount++] = (struct Item){502,"Custard",120};
    menuList[menuCount++] = (struct Item){503,"Falooda",180};
    menuList[menuCount++] = (struct Item){504,"Gajar Ka Halwa",160};
    menuList[menuCount++] = (struct Item){505,"Gulab Jamun (2 pcs)",80};
    menuList[menuCount++] = (struct Item){506,"Ice Cream",100};

    menuList[menuCount++] = (struct Item){601,"Special Chicken Roast",650};
    menuList[menuCount++] = (struct Item){602,"Mutton Kunna",1900};
    menuList[menuCount++] = (struct Item){603,"Sajji (Full Chicken)",900};
    menuList[menuCount++] = (struct Item){604,"Wedding Pulao Tray",3500};
    menuList[menuCount++] = (struct Item){605,"Big Cake (2 Pound)",1800};
    menuList[menuCount++] = (struct Item){606,"Cupcakes (6 pcs)",600};

    menuList[menuCount++] = (struct Item){701,"Water Bottle",40};
    menuList[menuCount++] = (struct Item){702,"Soft Drink (Can)",70};
    menuList[menuCount++] = (struct Item){703,"Fresh Juice",150};
    menuList[menuCount++] = (struct Item){704,"Milkshake",180};
    menuList[menuCount++] = (struct Item){705,"Red Bull",250};
    menuList[menuCount++] = (struct Item){706,"Cold Coffee",160};
    menuList[menuCount++] = (struct Item){707,"Hot Coffee",120};

    printf("\n==============================\n");
    printf("   WELCOME TO MY RESTAURANT\n");
    printf("==============================\n");

    while(1){
        printf("\033[1;36m\n===== MAIN MENU =====\033[0m\n");
        printf("\033[1;33m");
        printf("1. Category Menu\n");
        printf("2. Menu Management\n");
        printf("3. Order & Billing\n");
        printf("0. Exit\n");
        printf("\033[0m");

        printf("\nEnter choice: ");
        if(scanf("%d",&choice)!=1){ 
            while(getchar()!='\n'); 
            printf("\033[1;31mInvalid input! Try again.\033[0m\n");
            continue;
        }

        if(choice == 1){
            orderAndBilling();
        }
        else if(choice == 2){
            menuManagement();
        }
        else if(choice == 3){
            printFinalBill();
        }
        else if(choice == 0){
            printf("\nThanks for visiting! Goodbye.\n");
            break;
        }
        else {
            printf("\nInvalid choice!\n");
        }
    }
    return 0;
}

// -------------------- CATEGORY MENUS --------------------
void mainMenu(){
    printf("\nChoose Category:\n");
    printf("1. Breakfast\n2. Lunch\n3. Evening Snacks\n4. Dinner\n5. Desserts\n6. Special Items\n7. Drinks\n");
}

int getChoice(){
    int n;
    printf("Enter choice: ");
    scanf("%d", &n);
    return n;
}

// Menu display with IDs
void breakfastMenu(){
	int i;
    for(i=0;i<menuCount;i++)
        if(menuList[i].id>=101 && menuList[i].id<=112)
            printf("%d. %s ........ PKR %.2f\n", menuList[i].id, menuList[i].name, menuList[i].price);
}

void lunchMenu(){
	int i;
    for(i=0;i<menuCount;i++)
        if(menuList[i].id>=201 && menuList[i].id<=210)
            printf("%d. %s ........ PKR %.2f\n", menuList[i].id, menuList[i].name, menuList[i].price);
}

void eveningMenu(){
	int i;
    for(i=0;i<menuCount;i++)
        if(menuList[i].id>=301 && menuList[i].id<=309)
            printf("%d. %s ........ PKR %.2f\n", menuList[i].id, menuList[i].name, menuList[i].price);
}

void dinnerMenu(){
	int i;
    for(i=0;i<menuCount;i++)
        if(menuList[i].id>=401 && menuList[i].id<=412)
            printf("%d. %s ........ PKR %.2f\n", menuList[i].id, menuList[i].name, menuList[i].price);
}

void dessertsMenu(){
	int i;
    for(i=0;i<menuCount;i++)
        if(menuList[i].id>=501 && menuList[i].id<=506)
            printf("%d. %s ........ PKR %.2f\n", menuList[i].id, menuList[i].name, menuList[i].price);
}

void specialMenu(){
	int i;
    for(i=0;i<menuCount;i++)
        if(menuList[i].id>=601 && menuList[i].id<=606)
            printf("%d. %s ........ PKR %.2f\n", menuList[i].id, menuList[i].name, menuList[i].price);
}

void drinksMenu(){
	int i;
    for(i=0;i<menuCount;i++)
        if(menuList[i].id>=701 && menuList[i].id<=707)
            printf("%d. %s ........ PKR %.2f\n", menuList[i].id, menuList[i].name, menuList[i].price);
}

// -------------------- ORDER & BILLING --------------------
struct Item* pointerSearch(int id){
	int i;
    for(i=0;i<menuCount;i++)
        if(menuList[i].id == id) return &menuList[i];
    return NULL;
}

void orderCategory(int category){
    char more;
    int id, qty;
    struct Item *itemPtr;

    switch(category){
        case 1: breakfastMenu(); break;
        case 2: lunchMenu(); break;
        case 3: eveningMenu(); break;
        case 4: dinnerMenu(); break;
        case 5: dessertsMenu(); break;
        case 6: specialMenu(); break;
        case 7: drinksMenu(); break;
        default: printf("Invalid category!\n"); return;
    }

    do {
        printf("\nWhat would you like to order? (Enter item ID, 0 to stop): ");
        scanf("%d",&id);
        if(id == 0) break;

        itemPtr = pointerSearch(id);
        if(itemPtr == NULL){
            printf("Invalid ID! Please choose from the menu.\n");
            continue;
        }

        printf("Enter quantity: ");
        scanf("%d",&qty);

        orderList[orderCount] = *itemPtr;
        orderList[orderCount].price *= qty;
        orderCount++;

        printf("Order Successful: %s x%d\n", itemPtr->name, qty);

        printf("Would you like to order something else from this category? (y/n): ");
        scanf(" %c",&more);

    } while(more=='y' || more=='Y');
}

void orderAndBilling(){
    char more;
    int category;

    printf("\n===== WELCOME TO ORDER & BILLING =====\n");

    do {
        mainMenu();
        category = getChoice();
        if(category==0) break;

        orderCategory(category);

        printf("Do you want to choose another category? (y/n): ");
        scanf(" %c",&more);

    } while(more=='y' || more=='Y');

    // Dessert/Cold Drink prompt
    printf("\nWould you like to order Dessert or Cold Drink? (y/n): ");
    scanf(" %c",&more);
    if(more=='y' || more=='Y'){
        int addChoice;
        do {
            printf("\n1. Desserts\n2. Drinks\n0. Done\nEnter choice: ");
            scanf("%d",&addChoice);
            if(addChoice==1) orderCategory(5);
            else if(addChoice==2) orderCategory(7);
            else break;
        } while(1);
    }

    printFinalBill();
}

float recursiveBill(int index){
    if(index == orderCount)
        return 0;
    return orderList[index].price + recursiveBill(index+1);
}

void printFinalBill(){
    if(orderCount == 0){
        printf("\nNo items ordered!\n");
        return;
    }

    char day[20];
    float total = recursiveBill(0);
    float afterDiscount, finalAmount, discountAmount, taxAmount;

    printf("\n===== FINAL BILL =====\n");
    int i;
    for(i=0;i<orderCount;i++){
        printf("%s ........ %.2f\n",orderList[i].name, orderList[i].price);
    }

    printf("\nEnter Day: ");
    scanf("%s", day);

    afterDiscount = applyDiscount(day, total);
    discountAmount = total - afterDiscount;

    finalAmount = applyTax(afterDiscount);
    taxAmount = finalAmount - afterDiscount;

    printf("\n-----------------------------\n");
    printf("Total Before Discount: %.2f\n", total);
    printf("Discount Applied: %.2f\n", discountAmount);
    printf("After Discount: %.2f\n", afterDiscount);
    printf("Added Tax (20%%): %.2f\n", taxAmount);
    printf("-----------------------------\n");
    printf("FINAL PAYABLE AMOUNT: %.2f\n", finalAmount);
    printf("-----------------------------\n");

    orderCount = 0; // reset after billing
}

// -------------------- TAX & DISCOUNT --------------------
float applyDiscount(char day[], float amount) {
    char d = day[0];
    if(d >= 'A' && d <= 'Z') d += 32; // lowercase
    if(d == 't') {
        if(day[1]=='u' || day[1]=='h') amount *= 0.50;
    }
    return amount;
}

float applyTax(float amount) {
    return amount + amount*0.20;
}

// -------------------- MENU MANAGEMENT --------------------
void menuManagement(){
    int choice, role;

    printf("\n===== MENU MANAGEMENT =====\n");
    printf("Please identify yourself:\n1. Admin/Manager\n2. Customer\nEnter choice: ");
    scanf("%d",&role);

    if(role != 1){
        printf("\nSorry, only Admins/Managers can access this section.\n");
        return;
    }

    while(1){
        printf("\n1. Add Item\n2. View All Items\n3. Search Item\n4. Delete Item\n0. Back\n");
        printf("Enter choice: ");
        scanf("%d",&choice);

        if(choice==1) addItem();
        else if(choice==2) viewMenu();
        else if(choice==3) searchItem();
        else if(choice==4) deleteItem();
        else if(choice==0) break;
        else printf("Invalid choice! Please try again.\n");
    }
}

void addItem(){
	int i;
    struct Item newItem;
    int exists = 0;

    printf("\nEnter new item ID: ");
    scanf("%d",&newItem.id);

    for(i=0;i<menuCount;i++){
        if(menuList[i].id == newItem.id){
            exists = 1;
            break;
        }
    }

    if(exists){
        printf("\nItem with this ID already exists! Cannot add duplicate.\n");
        return;
    }

    printf("Enter item name: ");
    scanf(" %[^\n]", newItem.name);

    printf("Enter price: ");
    scanf("%f", &newItem.price);

    menuList[menuCount++] = newItem;

    printf("\nItem added successfully! ?? New arrival: %s - PKR %.2f\n", newItem.name, newItem.price);
}

void viewMenu(){
	int i;
    printf("\n===== FULL MENU =====\n");
    for(i=0;i<menuCount;i++){
        printf("%d. %s - %.2f\n",menuList[i].id, menuList[i].name, menuList[i].price);
    }
}

void searchItem(){
	int i;
    int id, found = 0;
    printf("\nEnter ID to search: ");
    scanf("%d",&id);
    for(i=0;i<menuCount;i++){
        if(menuList[i].id == id){
            printf("Found: %s - %.2f\n",menuList[i].name, menuList[i].price);
            found = 1;
            break;
        }
    }
    if(!found) printf("Item not found!\n");
}

void deleteItem(){
	int j;
	int i;
    int id, found = 0;
    printf("\nEnter ID to delete: ");
    scanf("%d",&id);
    for(i=0;i<menuCount;i++){
        if(menuList[i].id == id){
            for(j=i;j<menuCount-1;j++)
                menuList[j] = menuList[j+1];
            menuCount--;
            printf("Item deleted successfully!\n");
            found = 1;
            break;
        }
    }
    if(!found) printf("Item not found!\n");
}

