import java.util.Arrays;

public class binary {

    public static void main(String[] args) {
        int arr[] = new int[100];
        int key=42;

        for(int i=0;i<arr.length;i++){
            arr[i]=i;
        }

        int index = Arrays.binarySearch(arr, 41);
        if(index==-1){
            System.out.println("element not found");
        }else{
            System.out.println("element found");
        }
    }
    
}
