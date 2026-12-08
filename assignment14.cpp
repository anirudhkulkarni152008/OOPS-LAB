int main()
{
    Employee emp;

    // 1. Save employee record permanently
    ofstream outFile("employee.txt", ios::app);
    emp.getData();
    outFile << emp.id << " " << emp.name << " " << emp.salary << endl;
    outFile.close();

    // 2. Display all employee records for HR
    ifstream inFile("employee.txt");
    cout << "\n--- HR Employee Records ---\n";
    while (inFile >> emp.id >> emp.name >> emp.salary)
    {
        emp.showData();
    }
    inFile.close();

    return 0;
}
