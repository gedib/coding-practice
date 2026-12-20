    class student {
        int id;
        String name;
        static String campus = "Adama";

        static void change(){
            campus = "4 kilo";
        }
        student(int r, String n){
            id = r;
            name = n;
        }
        void display(){
            System.out.println(id + " " + name + " " + campus);
        }
    }

public class studentun {
    public static void main(String[] args) {
        student s1 = new student(111, "Desta");
        student s2 = new student(222, "Dita");
        //student.change();
        student s3 = new student(333, "Beti");
        s1.display();
        s2.display();
        s3.display();
    }
}
