import java.util.Scanner;

class Rectangle {
    int length, breadth;

    void getData() {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter length and breadth: ");
        length = sc.nextInt();
        breadth = sc.nextInt();
    }

    void showArea() {
        System.out.println("Area of Rectangle = " + (length * breadth));
    }
}

public class Main {
    public static void main(String[] args) {
        Rectangle r = new Rectangle();
        r.getData();
        r.showArea();
    }
}
