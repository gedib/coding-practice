public class exerecice {
    static class Employee {
        private int empid;
        private String empName;
        private float salary;
        public void setid(int i){
            empid = i;
        }
        public void setName(String n){
            empName = n;
        }
        public void setsalary(float s){
            salary = s;
        }
        public int getid(){
            return empid;
        }
        public String getname(){
            return empName;
        }
        public float getsalary(){
            return salary;
        }

    }
    public static void main(String[] args) {
        Employee e1 = new Employee();
        Employee e2 = new Employee();
        e1.setid(12634);
        e1.setName("Hailu getachew");
        e1.setsalary(8000);
        e2.setid(12574);
        e2.setName("Balcha abebe");
        e2.setsalary(6000);
        System.out.println("Employee ID: " + e1.getid());
        System.out.println("Employee name: " + e1.getname());
        System.out.println("Employee salary: "+ e1.getsalary());
        System.out.println("Employee ID: " + e2.getid());
        System.out.println("Employee name: " + e2.getname());
        System.out.println("Employee salary: "+ e2.getsalary());
    }
}
