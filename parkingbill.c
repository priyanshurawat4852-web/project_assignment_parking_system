#include <stdio.h>
int main(){
    char VehicleNumber[20];
    int entryhour,entryminute,exithour,exitminute,duration,totalhours,totalminutes,amount;
    printf("Enter Vehicle Number: ");
    scanf("%s", VehicleNumber);
    printf("Enter Entry Time (HH MM): ");
    scanf("%d %d", &entryhour , &entryminute);
    printf("Enter Exit Time (HH MM): ");
    scanf("%d %d" , &exithour , &exitminute);

    duration = (exithour * 60 + exitminute) - (entryhour * 60 + entryminute);

    if(duration<0){
        printf("ERROR\n exit time cannot be before entry time\n");
        return 0;
    }
    
    totalminutes = duration;
    totalhours = totalminutes / 60;
    
    
    if(duration<=2){
        amount = duration*5;
    }else{
        amount = duration*3;
    }
    

    printf("----- Parking Bill -----\n");
    printf("Vehicle Number: %s\n",VehicleNumber);
    printf("Total Duration: %d hours\n",totalhours);
    printf("Total Amount: $%d\n", amount);
}
