import java.util.*;
public class A_Picnic_for_Two {
    public static void main(String []args){
       int tt; 
       Scanner s = new Scanner(System.in);
       tt = s.nextInt(); 
       while(tt-->0){

        int l = s.nextInt();
        int a = s.nextInt();
        int b = s.nextInt();

        int result=0, index=0;

        boolean[] scakes = new boolean[l];
        boolean[] bcakes = new boolean[l];

        while(!scakes[index]){
            scakes[index] = true;
            index = (index+a)%l; 

        }
        index = 0;
        while(!bcakes[index]){
           bcakes[index] = true;
           if(scakes[index]&&bcakes[index]) result++;
            index = (index+b)%l; 
        }
        System.out.println(result);
       }
        s.close();
    }
}