// Date : 6 December 2026
// Qs#06 : Nishtar hospital problem


#include<iostream>
using namespace std;
int main(){
    int doctors{7},days_period{0},patient_on_day{0},treated_patient{0},untreated_patient{0};
    int total_treated_patient{0},total_untreated_patient{0};
    cout<<"Please enter days period : ";
    cin>>days_period;

    for(int i=1;i<=days_period;i++){
        if(i%3==0){
            if(total_treated_patient<total_untreated_patient){
                 cout<<"Day "<<i<<" : By this moment the treated patients are "<<total_treated_patient
                 <<", and untreated ones "<<untreated_patient<<" -> New doctor is appionted."<<endl;
                  doctors++;
            }
        }
           

        cout<<"Please Enter patient in "<<i<<" day : ";
        cin>>patient_on_day;

        if(patient_on_day>doctors){
            treated_patient=doctors;
            untreated_patient=patient_on_day-treated_patient;
        }else{
            treated_patient=patient_on_day;
            untreated_patient=0;
        }
        cout<<"Day "<<i<<" : "<<treated_patient<<" treated patients and "<<untreated_patient<<" untreated patients for the day"<<endl;


        total_treated_patient=total_treated_patient+treated_patient;
        total_untreated_patient=total_untreated_patient+untreated_patient;
    }

 //   cout<<"Total : "<<total_treated_patient<<" treated and "<<total_untreated_patient<<" untreated patients.";
    cout<<"Treated patients: "<<total_treated_patient<<endl;
    cout<<"Untreated patients : "<<total_untreated_patient<<endl;
    return 0;
}
