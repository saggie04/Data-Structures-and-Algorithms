import java.util.Scanner;
public class reverse_number{
    public static int find_reverse_number(int N){
        int reversed=0;
        while(N!=0){
            int last_dig=N%10;
            reversed=(reversed*10)+last_dig;
            N=N/10;
        }
        return reversed;
    }
    public static void main(String[] args){
        Scanner scanner=new Scanner(System.in);
        System.out.print("Enter a number:");
        int num=scanner.nextInt();
        int rev=find_reverse_number(num);
        System.out.println();
        System.out.print("Reversed number:"+rev);
        scanner.close();
    }
}