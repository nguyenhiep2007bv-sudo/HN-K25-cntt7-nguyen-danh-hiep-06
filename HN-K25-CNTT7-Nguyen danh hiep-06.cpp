#include<stdio.h>
#include<stdlib.h>
int main(){
		int arr[100];
	int n = 0 ;
	int choice;
	char confirm  = 'Y';
	int sorted = 0;
	int max=0;

	
		while(confirm == 'Y' || confirm == 'Y'){
		printf("\n======================menu======================\n");
		printf("1. nhap so luong phan tu va gia tri tung phan tu cho mang\n");
		printf("2. in ra gia tri cac phan tu trong mang\n");
		printf("3. in ra cac phan tu co chi so chan trong mang\n");
		printf("4. in ra gia tri lon nhat cua cac phan tu trong mang\n");
		printf("5. them moi mot phan tu vao vi tri cu the \n");
		printf("6. xoa phan tu tai mot vi tri cu the\n");
		printf("7. sap xep mang theo thu tu giam dan \n");
		printf("8. kiem tra su ton tai cua phan tu trong mang \n");
		printf("9. in ra cac phan tu xuat hienj trong 1 mang\n");
		printf("10. tim va in cac cap phan tu trong mang co tong bang k\n");
		printf("1. ===============================================\n");
		printf("moi ban nhap lua chon: \n");
		scanf("%d",&choice);
		
				switch (choice){
			case 1 :{
					printf("nhap so phan tu n:");
				scanf("%d",&n);
				if(n <= 0 || n > 100){
					printf("so phan tu khong hop le\n");
					n=0 ;
					break;
				}
				printf("\n");
				for(int i = 0 ;i < n;i++){
					printf("arr[%d]=",i);
					scanf("%d",&arr[i]);
				}
				sorted = 0;
				break;
			}
			case 2 :{
					if(n==0){
					printf("mong rong\n");
				}
				printf("cac phan tu trong mang :");
				for(int i = 0; i < n;i++){
					printf("arr[%d] = %d\n",i,arr[i]);
				}
				break;
				}
		    case 3 :{
    printf("Phan tu co chi so chan: ");
    for (int i = 0; i < n; i += 2) {
        printf("%d ", arr[i]);
    }
    printf("\n");
            case 4 :{
				if(n == 0){
					printf("mang rong\n");
				}
				 max = arr[0];
				 for(int i =0; i<n; i++){
				 	if(arr[i]>max){
				 		max = arr[i]; 
					 } 
				 } 
				 printf("gia tri lon nhat trong mang la :%d",max);  

				break;
			}
			case 5:{
				if(n >= 100){
					printf("mang da day!!");
					break;
				}
				int index,value;
				printf("nhap chi so can chen: ");
				scanf("%d",&index );
				printf("nhap gia tri can chen: ");
				scanf("%d",&value);
				if(index < 0 || index > n){
					printf("chi so khong hop le!!! \n");
					break;
				}
				for(int i = n; i > index;i--){
					arr[i] = arr[i-1];
				}
				arr[index] = value;
				n++;
				printf("da chen phan tu %d vao chi so %d \n",value,index);
				break;
			}
			case 6:{
				if(n == 0){
					printf("mang rong\n");
					break;
				}
				 int index;
				printf("vi tri can xoa: ");
				scanf("%d",&index);
				if(index < 0 || index >= n){
					printf("chi so khong hop le!!! \n");
					break;
				}
				for(int i = index;i < n -1;i++){
					arr[i] = arr[i+1];
				}
				n--;
				printf("da xoa phan tu tai chi so %d \n",index);
				break;
			}
			case 7:{
				 for(int i = 1;i < n;i++){
							int key = arr[i];
							int j = i -1;
							while(j >= 0 && arr[j] < key){
								arr[j + 1] = arr[j];
								j--;
							}
							arr[j + 1] = key;
						}
						printf("mang da duoc sap xep ( insertion sort ) \n");
					
						printf("mang sau sap xep theo thu tu giam dan: \n");
				      	for(int i = 0; i < n;i++){
				     	printf("arr[%d] = %d\n",i,arr[i]);
					     }
				       	printf("\n");
				break;
			}
}
            	default :{
				printf("lua chon khong hop le");
				break;
			}
	    
		}
		printf("ban co muon nhap tiep kh (Y/N)?: ");
		scanf(" %c",&confirm);
		
               
			}
		
			}		

	
				

	
	

		
		
		
		
			


