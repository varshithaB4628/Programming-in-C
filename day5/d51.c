int main() {
    struct Student s1;

   
    printf("Enter Student ID: ");
    scanf("%d", &s1.id);

    printf("Enter Student Name: ");
    scanf("%s", s1.name);

    printf("Enter Student Marks: ");
    scanf("%f", &s1.marks);

    printf("\n[Original Data]");
    printf("\nID: %d, Name: %s, Marks: %.2f\n", s1.id, s1.name, s1.marks);

  
    modifyByValue(s1);

    printf("\n[After modifyByValue (No Change Expected)]");
    printf("\nID: %d, Name: %s, Marks: %.2f\n", s1.id, s1.name, s1.marks);

   
    
    modifyByReference(&s1);

    printf("\n[After modifyByReference (Change Expected)]");
    printf("\nID: %d, Name: %s, Marks: %.2f\n", s1.id, s1.name, s1.marks);

    return 0;
}