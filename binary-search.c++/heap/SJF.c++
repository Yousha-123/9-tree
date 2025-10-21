#include <iostream>

using namespace std;


void sortByArrivalTime(int processIds[], int arrivalTimes[], int burstTimes[], int n) {
    for (int i = 0; i < n - 1; ++i) {
        for (int j = i + 1; j < n; ++j) {
            if (arrivalTimes[j] < arrivalTimes[i]) {
                
                swap(processIds[i], processIds[j]);
                swap(arrivalTimes[i], arrivalTimes[j]);
                swap(burstTimes[i], burstTimes[j]);
            }
        }
    }

}

void sortByBurstTimeWithZeroArrival(int processIds[], int arrivalTimes[], int burstTimes[], int n) {
    for (int i = 0; i < n - 1; ++i) {
        for (int j = i + 1; j < n; ++j) {
            if ((arrivalTimes[j] == 0 && arrivalTimes[i] != 0) || 
                (arrivalTimes[j] != 0 && arrivalTimes[i] != 0 && burstTimes[j] < burstTimes[i])) {

                swap(processIds[i], processIds[j]);
                swap(arrivalTimes[i], arrivalTimes[j]);
                swap(burstTimes[i], burstTimes[j]);
            }
        }
    }
}

void sortByBurstTime(int processIds[],int arrivalTimes[],int burstTimes[],int n){
    for (int i =0 ; i<n ;i++){
        if (arrivalTimes[i]==0){
            cout<<"\nProcess "<<processIds[i]<<" is an I/O Process always come fist"<<endl;
            sortByBurstTimeWithZeroArrival(processIds, arrivalTimes, burstTimes, n);

        }
        else{
            break;
        }
    }


}
void display(int processIds[],int arrivalTimes[],int burstTimes[],int n){
    int completiontime[n],watingtime[n],turnaroundtime[n];
    for (int i = 0 ; i<n ;i++){
        watingtime[i]=arrivalTimes[i-1]+burstTimes[i-1];
        completiontime[i]=watingtime[i]+burstTimes[i];
        turnaroundtime[i]=completiontime[i]-arrivalTimes[i];
    }


    
    cout << "Process ID\tArrival Time\tBurst Time\twaitingtime\tcompletiontime\tturnaroundtime\n";
    for (int i = 0; i < n; ++i) {
        cout << processIds[i] << "\t\t" << arrivalTimes[i] << "\t\t" << burstTimes[i] << "\t\t" <<watingtime[i] << "\t\t" << completiontime[i] << "\t\t" << turnaroundtime[i] <<endl;
    }

}


int main() {
    int n;
    cout << "Enter the number of processes: ";
    cin >> n;

    int processIds[n],arrivalTimes[n],burstTimes[n];
   

    cout << "\nEnter Process ID, Arrival Time, and Burst Time:\n";

    for (int i = 0; i < n; i++) {
        cout << "Process : " << i + 1 << " => ID: ";
        cin >> processIds[i];
        cout << "Process : " << i + 1 << " => Arrival Time: ";
        cin >> arrivalTimes[i];
        cout << "Process : " << i + 1 << " => Burst Time: ";
        cin >> burstTimes[i];
        cout<<"\n";
    }

    sortByArrivalTime(processIds, arrivalTimes, burstTimes, n);
    cout << "\nFirst Come First Serve Order:\n";
    display(processIds,arrivalTimes,burstTimes,n);
    cout<<"\n---------------------------------------\n";
    sortByBurstTime(processIds, arrivalTimes, burstTimes, n);
    cout << "\nSmalest First Serch :\n";
    display(processIds,arrivalTimes,burstTimes,n);

    return 0;
}
