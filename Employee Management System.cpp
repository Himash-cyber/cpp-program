#include <iostream>
#include <string>
//#include <limits>
using namespace std;
//----------------------------------------------------------------------------------------------------------------------------------------------------------------------------
int employeeID[100]={101,102,103,104,105};
string employeeName[100]={"Jhone Doe","Alice Smith","Bob Johnson","Mary Brown","James Wilson"};
string employeePositions[100]={"Software Engineer","Project Manager","Software Engineer","QA Analyst","Developer"};
int workingDays[100]={20,22,18,21,19};
string employeeDepartment[100]={"IT","HR","IT","Quality","IT"};
int salary[100]={};
int option;
int empcount=5;


void calculate_all_salary(){
    for(int i=0;i<empcount;i++){
        if(employeePositions[i]=="Software Engineer"){
                salary[i]=workingDays[i]*200;
            cout<<"Total salary of : $"<<salary[i]<<endl;

        }
        else if(employeePositions[i]=="Project Manager"){
                salary[i]=workingDays[i]*250;
            cout<<"Total salary of : $"<<salary[i]<<endl;

        }
        else {
            salary[i]=workingDays[i]*150;
            cout<<"Total salary of : $"<<salary[i]<<endl;

        }

    }


cout<<endl;
cout<<endl;

}

//---------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

void display_menu(){
cout<<endl;
    cout<<"======== Option List ========"<<endl;
    cout<<endl;

    cout<<"1. Add Employee "<<endl;
    cout<<"2. Display Employee Details "<<endl;
    cout<<"3. Search Employee by ID "<<endl;
    cout<<"4. List Employee by Position"<<endl;
    cout<<"5. Calculate Total Salary Expence "<<endl;
    cout<<"6. Exit "<<endl;
cout<<endl;
    cout<<"Choose an option : ";
    cin>>option;
cout<<endl;
cout<<endl;
}
//-------------------------------------------------------------------------------------------------------------------------------------------------------------------------

void add_employee(){
    int id,workdays;
    int salar;
    string name,position,depatment;
    cout<<"Enter ID : ";
    cin>>id;
    cin.ignore();
    cout<<"Enter Name : ";
    getline(cin,name);
    cout<<"Enter Position : ";
    getline(cin,position);
    cout<<"Enter Working Days : ";
    cin>>workdays;
    cin.ignore();
    cout<<"Enter Department : ";
    getline(cin,depatment);

      if(position=="Software Engineer"){
                salar=workdays*200;

        }
        else if(position=="Project Manager"){
                salar=workdays*250;


        }
        else {
             salar=workdays*150;}


    employeeID[empcount]=id;
    employeeName[empcount]=name;
    employeePositions[empcount]=position;
    workingDays[empcount]=workdays;
    employeeDepartment[empcount]=depatment;
    salary[empcount]=salar;




    empcount++;


}
//----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

void display_employees_details(){
    cout << "\nEmployee List:" << endl;



    for(int i=0;i<empcount;i++){



    cout<<endl;
    cout<<"Employee ID : "<<employeeID[i]<<endl;
    cout<<"Employee Name : "<<employeeName[i]<<endl;
    cout<<"Position : "<<employeePositions[i]<<endl;
    cout<<"Working Days : "<<workingDays[i]<<endl;
    cout<<"Department : "<<employeeDepartment[i]<<endl;
    cout<<"Salary : $ "<<salary[i]<<endl;
    cout<<endl;
    cout<<"--------------------------------------------------------------------------------------------------------"<<endl;
    }
cout<<endl;
cout<<endl;
}

//----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

void searchEmployee(){
    int enteredID;
    bool found=false;

    cout<<"Enter Employee ID : ";
    cin>>enteredID;

    for(int i=0;i<empcount;i++){
    if(enteredID==employeeID[i]){

    cout<<"ID : "<<employeeID[i]<<endl;
    cout<<"Name : "<<employeeName[i]<<endl;
    cout<<"Position : "<<employeePositions[i]<<endl;
    cout<<"Working Days : "<<workingDays[i]<<endl;
    cout<<"Department : "<<employeeDepartment[i]<<endl;
    cout<<"Salary : $ "<<salary[i]<<endl;
            found=true;
            break;
        }

    }
    if(!found){
        cout << "There is no employee ID called " << enteredID << ". Please check and try again." << endl;

    }


cout<<endl;
cout<<endl;
}
//---------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

 void employee_by_position(){
     string entederPosition;
     bool found= false;
     cin.ignore();
       cout<<"Enter Employee Position : ";
       getline(cin,entederPosition);
       for (int i=0;i<empcount;i++){
        if(entederPosition==employeePositions[i]){
            cout<<"Employee NO : "<<employeeID[i]<<" - "<<employeeName[i]<<endl;
            found=true;
        }
       }
    if(!found){
        cout << "There is no employee Position called " << entederPosition << ". Please check and try again." << endl;

    }

 }
//---------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
void Total_salary(){
    int total_salary=0;
    for (int i=0;i<empcount;i++){
        total_salary+=salary[i];
    }
    cout<<"The total salary expense for all employees : $"<<total_salary<<endl;
cout<<endl;
cout<<endl;
}

//---------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

void run(){
bool exit=true;
while (exit) {
        display_menu();
        switch (option) {
            case 1:
                add_employee();
                break;
            case 2:
                display_employees_details();
                break;
            case 3:
                searchEmployee();
                break;
            case 4:
                employee_by_position();
                break;
            case 5:
                Total_salary();
                break;
            case 6:
                cout << "Exiting program. Goodbye!" << endl;
                exit=false;
                break;
            default:
                cout << "Wrong Input. Please try again." << endl;
                 //cin.clear();
                // cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }

}

//---------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
int main() {

    calculate_all_salary();

    run();

    return 0;
}


