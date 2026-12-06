#include<stdio.h>
#include<string.h>


void adamCiz(int yanlis) {
    printf("\n  +---+\n");
    printf("  |   %c\n", yanlis >= 1 ? 'O' : ' ');
    printf("  |  %c%c%c\n",
           yanlis >= 3 ? '/'  : ' ',
           yanlis >= 2 ? '|'  : ' ',
           yanlis >= 4 ? '\\' : ' ');
    printf("  |  %c %c\n",
           yanlis >= 5 ? '/'  : ' ',
           yanlis >= 6 ? '\\' : ' ');
    printf("  |\n");
    printf("=========\n");
}


int main()
{
   char harf, cevap1;
   int y;
   int hak=6, i, bulundu, j=0, sayac;
   char cevap[100] = {'a','y','d','i','n'};
   char tahmin[100];
   int bulunan[100];

    
    printf("\n5 harfli adam asmacaya hosgeldiniz");//harf bulma kontrol etme

    for (i = 0; i < 8; i++) {   // 5 tahmin hakkı gibi düşün
        A:
    
    printf("\nbir harf yaziniz:\n");
    scanf(" %c", &harf);
    bulundu = 0;
    
    
        for(j=0; j<5; j++) {
            if(harf==cevap[j]) {
                printf("boyle bir harf bulunuyor");
                printf("\nkelimenin %d. harfi",j + 1);
                bulundu = 1;
                bulunan[j] = 1;
                
               
                    
                printf("\n");

                    for (j = 0; j < 5; j++) {
                        if (bulunan[j] == 1) {
                            printf("%c ", cevap[j]);
                        } else {
                            printf("_ ");
                        }
                    } 
                printf("\neger cevabi biliyosan 1'e bas\ndevam etmek istiyosan 2'ye bas.");
                scanf("%d",&y);
                 if(y==1){
                    goto C;
                }
    }
}
if (bulundu == 0) {
        hak--;
        
        printf("boyle bir harf yok.");
        adamCiz(6 - hak);
        if (hak == 0) {
            printf("\nhakkiniz bitti.");
            return(0);
        }
    }
            
}
     
                                  
    
                                                            
        B://tahmin kısmı
    printf("\nkelimeyi tahmin etmek ister misiniz [e/h] ");
    scanf(" %c",&cevap1);
            if(cevap1=='e' || cevap1=='E') {
                C:
                printf("\nkelimeyi giriniz:");
                scanf(" %s",&tahmin);
                    if (strcmp(cevap,tahmin)==0) {
                        printf("dogru tahmin.");
                        return(0);
                    }
                        else{
                            printf("yanlis tahmin.");
                            return(0);
                        }
            }
                else if(cevap1=='h' || cevap1=='H') {
                    return(0);
                }


            
            
return(0);
}