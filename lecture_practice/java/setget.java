public class setget {
    static class Student {
            private int id;
            private String name;
            public void setid(int i){
                id = i;}
            public void setName(String n){
                    name = n;
            }
            public int getid(){
                return id;
            }
            public String getName(){
                return name;
            }
        }
    public static void main(String[] args) {
        
        Student s1 = new Student();
        s1.setid(111);
        s1.setName("Karan");
        System.out.println("Student ID: " + s1.getid());
        System.out.print("Student Name: " + s1.getName());
    }
    
}