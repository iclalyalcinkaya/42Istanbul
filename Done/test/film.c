#include <stdio.h>
#include <stdlib.h>
#include <wchar.h>

typedef enum filmTur {
    dram = 1,
    korku,
    gerilim,
    komedi
} Tur;

typedef struct {
    char ad[100];
    int yapimYili;
    float imdbPuan;
    Tur tur;
} sinemaFilmi;

int main() {

    sinemaFilmi Film[]={
            {"Titanic", 1997, 7.8, dram},
            {"Tago",2019, 8.2, gerilim},
            {"Green book", 2018, 8.3,komedi},
            {"Alien", 1979, 8.1, korku}
    };
    int elemanSayisi = sizeof(Film)/ sizeof(sinemaFilmi);
    printf("%d adet film var.\n",elemanSayisi);

    for (int i = 0; i < elemanSayisi; ++i) {
        printf("Film adi: %s\n", Film[i].ad);
        printf("Film Yapim yili: %d\n", Film[i].yapimYili);
        printf("Film IMDB Puani: %.2f\n", Film[i].imdbPuan);
        printf("Filmin turu: ");
        switch (Film[i].tur) {
            case dram:
                printf("Dram");
                break;
            case korku:
                printf("Korku");
                break;
            case gerilim:
                printf("Gerilim");
                break;
            case komedi:
                printf("Komedi");
                break;
            default:
                printf("HATA!");
                break;
        }

        printf("\n------------------------------\n");


    }

    char *dosyaAdi = "film.db";
    FILE *Dosya = fopen(dosyaAdi,"wb+");
    if(Dosya==NULL){
        printf("%s dosyasi olusturulamadi/acilamadi\n",dosyaAdi);
        exit(1);
    }
    for (int i = 0; i < elemanSayisi; ++i) {
        fwrite(&Film[i], sizeof(Film[i]),1,Dosya);
    }
    fclose(Dosya);
    sinemaFilmi okunanFilm;
    Dosya = fopen(dosyaAdi, "rb+");
    if(Dosya==NULL){
        printf("%s dosyasi okunamadi\n",dosyaAdi);
        exit(1);
    }

    printf("->film.db Dosyasindan okunan film bilgileri<-\n");
    printf("------------------------------\n");
    for (int i = 0; i <  sizeof(Film)/ sizeof(sinemaFilmi); ++i) {
        fread(&okunanFilm, sizeof(Film[i]),1,Dosya);
        printf("Film Adi: %s \n",okunanFilm.ad);
        printf("Film Yapim Yili:%d\n",okunanFilm.yapimYili);
        printf("Film IMDB Puani:%.2f\n",okunanFilm.imdbPuan);
        printf("Film Turu:%d\n",okunanFilm.tur);
        printf("Dosya Konum Bilgisi: %ld . byte \n", ftell(Dosya));
        printf("------------------------------\n");
    }
    fclose(Dosya);

    return 0;
}