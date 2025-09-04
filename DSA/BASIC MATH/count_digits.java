import java.util.Scanner;
public class count_digits{
	public static int countDig(int num){
		
		num=Math.abs(num);
		int count=0;
		if(num==0) return 1;
		
		while(num>0){
			int last_dig=num%10;
			System.out.print(last_dig);
			num=num/10;
			count++;
		}
		System.out.println();
		return count;
		//way 2
		//int cnt = (int) (Math.log10(n) + 1);
        	//return cnt;
		
	}
	
	public static void main(String[] args){
		Scanner scanner=new Scanner(System.in);
		
		System.out.println("Enter a number:");
		int num=scanner.nextInt();
		
		int result=countDig(num);

		System.out.println("Number of digits: "+result);
		scanner.close();
	}
}
