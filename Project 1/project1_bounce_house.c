/*
Fibi Salah Shoukry
U43930747
COP3514.003
This program calculates the cost for a bounce house rental.
It prompts the user to input the selection, the number of days,
and the number of hours the bounce house will be rented.
*/

#include <stdio.h>

int main()
{
    //Initializing variables
    int bounce_house, num_days, num_hours;
    int charge;

    //Initializing variables for Magic Castle
    int mc_three_hours = 58;
    int mc_hourly = 8;
    int mc_day = 80;

    //Initializing variables for Gigantic Jump
    int gj_three_hours = 85;
    int gj_hourly = 12;
    int gj_day = 120;

    //Initializing variables for Wet and Dry Slide
    int wd_three_hours = 100;
    int wd_hourly = 15;
    int wd_day = 150;

    //Initializing variables for Obstacle Combo with Pool
    int op_three_hours = 180;
    int op_hourly = 20;
    int op_day = 250;

    //Providing user with bounce houses selection choices
    printf("Please select from four bounce houses: 1, 2, 3, and 4\n");
    printf("Enter bounce house selection: ");
    scanf("%d", &bounce_house);

    //Switch cases for bounce house selections
    switch(bounce_house)
    {
        //Magic Castle
        case 1:

            //Asking user for input of days and hours
            printf("Enter days: ");
            scanf("%d", &num_days);
            printf("Enter hours: ");
            scanf("%d", &num_hours);
            
            //Three hours or less rented
            if(num_hours >= 0 && num_hours <= 3)
            {
                //If rented for only 0-3 hours and 0 days
                if(num_days == 0)
                {
                    charge = mc_three_hours;
                    printf("Charge($): %d\n", charge);
                }
                //If rented for 0-3 hours and 1 day
                else if(num_days == 1)
                {
                    charge = mc_three_hours + mc_day;
                    printf("Charge($): %d\n", charge);
                }
                //If rented for 0-3 hours and 2 days or more
                else if(num_days > 1)
                {
                    charge = (num_days * mc_day) + (num_hours * mc_hourly);
                    printf("Charge($): %d\n", charge);
                }
            }
            //Rental charges for 0-24 hours with multiple days
            else if((num_hours >= 0) && (num_hours < 24))
            {
                //Several hours rented with 0 days
                if(num_days == 0)
                {
                    //If 0-3 hours
                    if(num_hours >= 0 && num_hours <= 3)
                    {
                        charge = mc_three_hours;
                        printf("Charge($): %d\n", charge);
                    }
                    //If hourly rate is more than day charge
                    else if((num_hours * mc_hourly) > mc_day)
                    {
                        //Charge maximum which is day rate
                        charge = mc_day;
                        printf("Charge($): %d\n", charge);
                    }
                    //If hourly rate is less than day charge
                    else if((num_hours * mc_hourly) < mc_day)
                    {
                        //Charge hourly rate
                        charge = (num_hours * mc_hourly);
                        printf("Charge($): %d\n", charge);
                    }
                }
                //Several hours rented with one day
                else if(num_days == 1)
                {
                    //If 0-3 hours
                    if(num_hours >= 0 && num_hours <= 3)
                    {
                        charge = mc_three_hours + mc_day;
                        printf("Charge($): %d\n", charge);
                    }
                    //If hourly rate is more than day charge
                    else if((num_hours * mc_hourly) > mc_day)
                    {
                        //Charge maximum which is day rate
                        charge = 2 * mc_day;
                        printf("Charge($): %d\n", charge);
                    }
                    //If hourly rate is less than day charge
                    else if((num_hours * mc_hourly) < mc_day)
                    {
                        //Charge hourly rate
                        charge = (num_hours * mc_hourly) + mc_day;
                        printf("Charge($): %d\n", charge);
                    }
                }
                //Multi day rental with several hours
                else if(num_days > 1)
                {
                    //If 0-3 hours
                    if(num_hours >= 0 && num_hours <= 3)
                    {
                        charge = mc_three_hours + (mc_day * num_days);
                        printf("Charge($): %d\n", charge);
                    }
                    //If hourly rate is more than day charge
                    else if((num_hours * mc_hourly) > mc_day)
                    {
                        //Charge maximum which is day rate
                        charge = (num_days * mc_day) + mc_day;
                        printf("Charge($): %d\n", charge);
                    }
                    //If hourly rate is less than day charge
                    else if((num_hours * mc_hourly) < mc_day)
                    {
                        //Charge hourly rate
                        charge = (num_hours * mc_hourly) + (num_days * mc_day);
                        printf("Charge($): %d\n", charge);
                    }
                }
            }
            //If over 24 hours
            else if(num_hours > 24)
            {
                //Invalid amount of hours
                printf("Invalid hours.\n");
            }

        break;
    // -------------------------------------------------- End of case 1 ------------------------------------------------------
        
        //Gigantic Jump
        case 2:

            //Asking user for input of days and hours
            printf("Enter days: ");
            scanf("%d", &num_days);
            printf("Enter hours: ");
            scanf("%d", &num_hours);
            
            //Three hours or less rented
            if(num_hours >= 0 && num_hours <= 3)
            {
                //If rented for only 0-3 hours and 0 days
                if(num_days == 0)
                {
                    charge = gj_three_hours;
                    printf("Charge($): %d\n", charge);
                }
                //If rented for 0-3 hours and 1 day
                else if(num_days == 1)
                {
                    charge = gj_three_hours + gj_day;
                    printf("Charge($): %d\n", charge);
                }
                //If rented for 0-3 hours and 2 days or more
                else if(num_days > 1)
                {
                    charge = (num_days * gj_day) + (num_hours * gj_hourly);
                    printf("Charge($): %d\n", charge);
                }
            }
            //Rental charges for 0-24 hours with multiple days
            else if((num_hours >= 0) && (num_hours < 24))
            {
                //Several hours rented with 0 days
                if(num_days == 0)
                {
                    //If 0-3 hours
                    if(num_hours >= 0 && num_hours <= 3)
                    {
                        charge = gj_three_hours;
                        printf("Charge($): %d\n", charge);
                    }
                    //If hourly rate is more than day charge
                    else if((num_hours * gj_hourly) > gj_day)
                    {
                        //Charge maximum which is day rate
                        charge = gj_day;
                        printf("Charge($): %d\n", charge);
                    }
                    //If hourly rate is less than day charge
                    else if((num_hours * gj_hourly) < gj_day)
                    {
                        //Charge hourly rate
                        charge = (num_hours * gj_hourly);
                        printf("Charge($): %d\n", charge);
                    }
                }
                //Several hours rented with one day
                else if(num_days == 1)
                {
                    //If 0-3 hours
                    if(num_hours >= 0 && num_hours <= 3)
                    {
                        charge = gj_three_hours + gj_day;
                        printf("Charge($): %d\n", charge);
                    }
                    //If hourly rate is more than day charge
                    else if((num_hours * gj_hourly) > gj_day)
                    {
                        //Charge maximum which is day rate
                        charge = 2 * gj_day;
                        printf("Charge($): %d\n", charge);
                    }
                    //If hourly rate is less than day charge
                    else if((num_hours * gj_hourly) < gj_day)
                    {
                        //Charge hourly rate
                        charge = (num_hours * gj_hourly) + gj_day;
                        printf("Charge($): %d\n", charge);
                    }
                }
                //Multi day rental with several hours
                else if(num_days > 1)
                {
                    //If 0-3 hours
                    if(num_hours >= 0 && num_hours <= 3)
                    {
                        charge = gj_three_hours + (gj_day * num_days);
                        printf("Charge($): %d\n", charge);
                    }
                    //If hourly rate is more than day charge
                    else if((num_hours * gj_hourly) > gj_day)
                    {
                        //Charge maximum which is day rate
                        charge = (num_days * gj_day) + gj_day;
                        printf("Charge($): %d\n", charge);
                    }
                    //If hourly rate is less than day charge
                    else if((num_hours * gj_hourly) < gj_day)
                    {
                        //Charge hourly rate
                        charge = (num_hours * gj_hourly) + (num_days * gj_day);
                        printf("Charge($): %d\n", charge);
                    }
                }
            }
            //If over 24 hours
            else if(num_hours > 24)
            {
                //Invalid amount of hours
                printf("Invalid hours.\n");
            }

        break;
    // -------------------------------------------------- End of case 2 ------------------------------------------------------

        //Wet and Dry Slide
        case 3:

            //Asking user for input of days and hours
            printf("Enter days: ");
            scanf("%d", &num_days);
            printf("Enter hours: ");
            scanf("%d", &num_hours);
            
            //Three hours or less rented
            if(num_hours >= 0 && num_hours <= 3)
            {
                //If rented for only 0-3 hours and 0 days
                if(num_days == 0)
                {
                    charge = wd_three_hours;
                    printf("Charge($): %d\n", charge);
                }
                //If rented for 0-3 hours and 1 day
                else if(num_days == 1)
                {
                    charge = wd_three_hours + wd_day;
                    printf("Charge($): %d\n", charge);
                }
                //If rented for 0-3 hours and 2 days or more
                else if(num_days > 1)
                {
                    charge = (num_days * wd_day) + (num_hours * wd_hourly);
                    printf("Charge($): %d\n", charge);
                }
            }
            //Rental charges for 0-24 hours with multiple days
            else if((num_hours >= 0) && (num_hours < 24))
            {
                //Several hours rented with 0 days
                if(num_days == 0)
                {
                    //If 0-3 hours
                    if(num_hours >= 0 && num_hours <= 3)
                    {
                        charge = wd_three_hours;
                        printf("Charge($): %d\n", charge);
                    }
                    //If hourly rate is more than day charge
                    else if((num_hours * wd_hourly) > wd_day)
                    {
                        //Charge maximum which is day rate
                        charge = wd_day;
                        printf("Charge($): %d\n", charge);
                    }
                    //If hourly rate is less than day charge
                    else if((num_hours * wd_hourly) < wd_day)
                    {
                        //Charge hourly rate
                        charge = (num_hours * wd_hourly);
                        printf("Charge($): %d\n", charge);
                    }
                }
                //Several hours rented with one day
                else if(num_days == 1)
                {
                    //If 0-3 hours
                    if(num_hours >= 0 && num_hours <= 3)
                    {
                        charge = wd_three_hours + wd_day;
                        printf("Charge($): %d\n", charge);
                    }
                    //If hourly rate is more than day charge
                    else if((num_hours * wd_hourly) > wd_day)
                    {
                        //Charge maximum which is day rate
                        charge = 2 * wd_day;
                        printf("Charge($): %d\n", charge);
                    }
                    //If hourly rate is less than day charge
                    else if((num_hours * wd_hourly) < wd_day)
                    {
                        //Charge hourly rate
                        charge = (num_hours * wd_hourly) + wd_day;
                        printf("Charge($): %d\n", charge);
                    }
                }
                //Multi day rental with several hours
                else if(num_days > 1)
                {
                    //If 0-3 hours
                    if(num_hours >= 0 && num_hours <= 3)
                    {
                        charge = wd_three_hours + (wd_day * num_days);
                        printf("Charge($): %d\n", charge);
                    }
                    //If hourly rate is more than day charge
                    else if((num_hours * wd_hourly) > wd_day)
                    {
                        //Charge maximum which is day rate
                        charge = (num_days * wd_day) + wd_day;
                        printf("Charge($): %d\n", charge);
                    }
                    //If hourly rate is less than day charge
                    else if((num_hours * wd_hourly) < wd_day)
                    {
                        //Charge hourly rate
                        charge = (num_hours * wd_hourly) + (num_days * wd_day);
                        printf("Charge($): %d\n", charge);
                    }
                }
            }
            //If over 24 hours
            else if(num_hours > 24)
            {
                //Invalid amount of hours
                printf("Invalid hours.\n");
            }
            
        break;
    // -------------------------------------------------- End of case 3 ------------------------------------------------------

        //Obstacle Combo with Pool
        case 4:

            //Asking user for input of days and hours
            printf("Enter days: ");
            scanf("%d", &num_days);
            printf("Enter hours: ");
            scanf("%d", &num_hours);
            
            //Three hours or less rented
            if(num_hours >= 0 && num_hours <= 3)
            {
                //If rented for only 0-3 hours and 0 days
                if(num_days == 0)
                {
                    charge = op_three_hours;
                    printf("Charge($): %d\n", charge);
                }
                //If rented for 0-3 hours and 1 day
                else if(num_days == 1)
                {
                    charge = op_three_hours + op_day;
                    printf("Charge($): %d\n", charge);
                }
                //If rented for 0-3 hours and 2 days or more
                else if(num_days > 1)
                {
                    charge = (num_days * op_day) + (num_hours * op_hourly);
                    printf("Charge($): %d\n", charge);
                }
            }
            //Rental charges for 0-24 hours with multiple days
            else if((num_hours >= 0) && (num_hours < 24))
            {
                //Several hours rented with 0 days
                if(num_days == 0)
                {
                    //If 0-3 hours
                    if(num_hours >= 0 && num_hours <= 3)
                    {
                        charge = op_three_hours;
                        printf("Charge($): %d\n", charge);
                    }
                    //If hourly rate is more than day charge
                    else if((num_hours * op_hourly) > op_day)
                    {
                        //Charge maximum which is day rate
                        charge = op_day;
                        printf("Charge($): %d\n", charge);
                    }
                    //If hourly rate is less than day charge
                    else if((num_hours * op_hourly) < op_day)
                    {
                        //Charge hourly rate
                        charge = (num_hours * op_hourly);
                        printf("Charge($): %d\n", charge);
                    }
                }
                //Several hours rented with one day
                else if(num_days == 1)
                {
                    //If 0-3 hours
                    if(num_hours >= 0 && num_hours <= 3)
                    {
                        charge = op_three_hours + op_day;
                        printf("Charge($): %d\n", charge);
                    }
                    //If hourly rate is more than day charge
                    else if((num_hours * op_hourly) > op_day)
                    {
                        //Charge maximum which is day rate
                        charge = 2 * op_day;
                        printf("Charge($): %d\n", charge);
                    }
                    //If hourly rate is less than day charge
                    else if((num_hours * op_hourly) < op_day)
                    {
                        //Charge hourly rate
                        charge = (num_hours * op_hourly) + op_day;
                        printf("Charge($): %d\n", charge);
                    }
                }
                //Multi day rental with several hours
                else if(num_days > 1)
                {
                    //If 0-3 hours
                    if(num_hours >= 0 && num_hours <= 3)
                    {
                        charge = op_three_hours + (op_day * num_days);
                        printf("Charge($): %d\n", charge);
                    }
                    //If hourly rate is more than day charge
                    else if((num_hours * op_hourly) > op_day)
                    {
                        //Charge maximum which is day rate
                        charge = (num_days * op_day) + op_day;
                        printf("Charge($): %d\n", charge);
                    }
                    //If hourly rate is less than day charge
                    else if((num_hours * op_hourly) < op_day)
                    {
                        //Charge hourly rate
                        charge = (num_hours * op_hourly) + (num_days * op_day);
                        printf("Charge($): %d\n", charge);
                    }
                }
            }
            //If over 24 hours
            else if(num_hours > 24)
            {
                //Invalid amount of hours
                printf("Invalid hours.\n");
            }
            
        break;
    // -------------------------------------------------- End of case 4 ------------------------------------------------------
        
        //Default case if selection is invalid
        default:

            //Validating bounce house selection user inputed
            printf("Invalid selection. Select from 1 to 4.\n");
            //Program ends

        break;
    // -------------------------------------------------- End of default case -----------------------------------------------
    }
    
    return 0;
}