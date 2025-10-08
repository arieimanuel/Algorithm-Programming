#include <stdio.h>
#include <string.h>

struct data{
	char location[1000];
	char city[1000];
	long long int price;
	int rooms;
	int bathroom;
	int carpark;
	char type[1000];
	char furnish[1000];
}rumah[4000];

int SIZE;
void DisplayData(){
	int row;
	printf("Number of rows: ");
	scanf("%d",&row);
    if(row < 0 && row > SIZE){
        printf("Jumlah data tidak valid!\n");
        return;
    }
	printf("Location \t\t City \t\t\t Price\t\tRooms\t Bathroom  Carpark \t  Type  \t Furnish\n");
	for(int i=0;i<row;i++){
		printf("%-25s%-20s \t %lld \t %d \t     %d \t     %d \t\t%s \t %s\n",rumah[i].location,rumah[i].city,rumah[i].price,rumah[i].rooms,rumah[i].bathroom,rumah[i].carpark,rumah[i].type,rumah[i].furnish);
	}
}


void SearchData(){
	char column[1000];
	printf("Choose column: ");
	scanf("%s",&column);getchar();
	if(strcmp(column,"Location") == 0){
		char query[1000];
		printf("What do you want to find? ");
		scanf("%s",&query);getchar();
        // printf("%s\n",query);
        int ada = 0;
        for(int i=0;i<SIZE;i++){
			if(strcmp(rumah[i].location,query) == 0){
                // printf("ada\n");L
                ada = 1;
            }
		}
        if(ada == 0){
            printf("Data Not Found!\n");
            return;
        }
		printf("Location \t\t City \t\t\t Price\t\tRooms\t Bathroom  Carpark \t  Type  \t Furnish\n");
		for(int i=0;i<SIZE;i++){
			if(strcmp(rumah[i].location,query) == 0){
                // printf("ada\n");L
                printf("%-25s%-20s \t %lld \t %d \t     %d \t     %d \t\t%s \t %s\n",rumah[i].location,rumah[i].city,rumah[i].price,rumah[i].rooms,rumah[i].bathroom,rumah[i].carpark,rumah[i].type,rumah[i].furnish);
            }
		}
	}else if(strcmp(column,"City") == 0){
		char query[1000];
		printf("What do you want to find? ");
		scanf("%s",&query);getchar();
        int ada = 0;
        for(int i=0;i<SIZE;i++){
			if(strcmp(rumah[i].city,query) == 0){
                // printf("ada\n");L
                ada = 1;
            }
		}
        if(ada == 0){
            printf("Data Not Found!\n");
            return;
        }
		printf("Location \t\t City \t\t\t Price\t\tRooms\t Bathroom  Carpark \t  Type  \t Furnish\n");
		for(int i=0;i<SIZE;i++){
			if(strcmp(rumah[i].city,query) == 0){
                printf("%-25s%-20s \t %lld \t %d \t     %d \t     %d \t\t%s \t %s\n",rumah[i].location,rumah[i].city,rumah[i].price,rumah[i].rooms,rumah[i].bathroom,rumah[i].carpark,rumah[i].type,rumah[i].furnish);
            }
		}
	}else if(strcmp(column,"Price") == 0){
		long long int query;
		printf("What do you want to find? ");
		scanf("%lld",&query);getchar();
        int ada = 0;
        for(int i=0;i<SIZE;i++){
			if(rumah[i].price == query){
                // printf("ada\n");L
                ada = 1;
            }
		}
        if(ada == 0){
            printf("Data Not Found!\n");
            return;
        }
		printf("Location \t\t City \t\t\t Price\t\tRooms\t Bathroom  Carpark \t  Type  \t Furnish\n");
		for(int i=0;i<SIZE;i++){
			if(rumah[i].price == query){
                printf("%-25s%-20s \t %lld \t %d \t     %d \t     %d \t\t%s \t %s\n",rumah[i].location,rumah[i].city,rumah[i].price,rumah[i].rooms,rumah[i].bathroom,rumah[i].carpark,rumah[i].type,rumah[i].furnish);
            }
		}
	}else if(strcmp(column,"Rooms") == 0){
		int query;
		printf("What do you want to find? ");
		scanf("%d",&query);getchar();
        int ada = 0;
        for(int i=0;i<SIZE;i++){
			if(rumah[i].rooms == query){
                // printf("ada\n");L
                ada = 1;
            }
		}
        if(ada == 0){
            printf("Data Not Found!\n");
            return;
        }
		printf("Location \t\t City \t\t\t Price\t\tRooms\t Bathroom  Carpark \t  Type  \t Furnish\n");
		for(int i=0;i<SIZE;i++){
			if(rumah[i].rooms == query){
                printf("%-25s%-20s \t %lld \t %d \t     %d \t     %d \t\t%s \t %s\n",rumah[i].location,rumah[i].city,rumah[i].price,rumah[i].rooms,rumah[i].bathroom,rumah[i].carpark,rumah[i].type,rumah[i].furnish);
            }
		}
	}else if(strcmp(column,"Bathroom") == 0){
		int query;
		printf("What do you want to find? ");
		scanf("%d",&query);getchar();
		int ada = 0;
        for(int i=0;i<SIZE;i++){
			if(rumah[i].bathroom == query){
                // printf("ada\n");L
                ada = 1;
            }
		}
        if(ada == 0){
            printf("Data Not Found!\n");
            return;
        }
        printf("Location \t\t City \t\t\t Price\t\tRooms\t Bathroom  Carpark \t  Type  \t Furnish\n");
		for(int i=0;i<SIZE;i++){
			if(rumah[i].bathroom == query){
                printf("%-25s%-20s \t %lld \t %d \t     %d \t     %d \t\t%s \t %s\n",rumah[i].location,rumah[i].city,rumah[i].price,rumah[i].rooms,rumah[i].bathroom,rumah[i].carpark,rumah[i].type,rumah[i].furnish);
            }
		}
	}else if(strcmp(column,"Carpark") == 0){
		int query;
		printf("What do you want to find? ");
		scanf("%d",&query);getchar();
		int ada = 0;
        for(int i=0;i<SIZE;i++){
			if(rumah[i].carpark==query){
                // printf("ada\n");L
                ada = 1;
            }
		}
        if(ada == 0){
            printf("Data Not Found!\n");
            return;
        }
        printf("Location \t\t City \t\t\t Price\t\tRooms\t Bathroom  Carpark \t  Type  \t Furnish\n");
		for(int i=0;i<SIZE;i++){
			if(rumah[i].carpark==query){
                printf("%-25s%-20s \t %lld \t %d \t     %d \t     %d \t\t%s \t %s\n",rumah[i].location,rumah[i].city,rumah[i].price,rumah[i].rooms,rumah[i].bathroom,rumah[i].carpark,rumah[i].type,rumah[i].furnish);
            }
		}
	}else if(strcmp(column,"Type") == 0){
		char query[1000];
		printf("What do you want to find? ");
		scanf("%s",&query);getchar();
        int ada = 0;
        for(int i=0;i<SIZE;i++){
			if(strcmp(rumah[i].type,query) == 0){
                // printf("ada\n");L
                ada = 1;
            }
		}
        if(ada == 0){
            printf("Data Not Found!\n");
            return;
        }	
		printf("Location \t\t City \t\t\t Price\t\tRooms\t Bathroom  Carpark \t  Type  \t Furnish\n");
		for(int i=0;i<SIZE;i++){
			if(strcmp(rumah[i].type,query) == 0){
                printf("%-25s%-20s \t %lld \t %d \t     %d \t     %d \t\t%s \t %s\n",rumah[i].location,rumah[i].city,rumah[i].price,rumah[i].rooms,rumah[i].bathroom,rumah[i].carpark,rumah[i].type,rumah[i].furnish);
            }
		}
	}else if(strcmp(column,"Furnish") == 0){
        char query[1000];
		printf("What do you want to find? ");
		scanf("%s",&query);getchar();
		int ada = 0;
        for(int i=0;i<SIZE;i++){
			if(strcmp(rumah[i].location,query) == 0){
                // printf("ada\n");L
                ada = 1;
            }
		}
        if(ada == 0){
            printf("Data Not Found!\n");
            return;
        }	
        printf("Location \t\t City \t\t\t Price\t\tRooms\t Bathroom  Carpark \t  Type  \t Furnish\n");
		for(int i=0;i<SIZE;i++){
			if(strcmp(rumah[i].location,query) == 0){
                printf("%-25s%-20s \t %lld \t %d \t     %d \t     %d \t\t%s \t %s\n",rumah[i].location,rumah[i].city,rumah[i].price,rumah[i].rooms,rumah[i].bathroom,rumah[i].carpark,rumah[i].type,rumah[i].furnish);
            }
		}
	}else{
        printf("Data Not Found!\n");
        return;
    }
}

void SortData(){
	char column[1000];
	printf("Choose column: ");
	scanf("%s",&column);getchar();
    if(strcmp(column,"Location") == 0){
		char query[1000];
		printf("Sort ascending or descending? ");
		scanf("%s",&query);getchar();
        
        for(int i=0;i<SIZE;i++){
            for(int j=i+1;j<SIZE;j++){
                if(strcmp(query,"asc") == 0){
                    if(strcmp(rumah[i].location,rumah[j].location) > 0){
                        data temp = rumah[i];
                        rumah[i] = rumah[j];
                        rumah[j] = temp;
                    }
                }else if(strcmp(query,"des") == 0){
                    if(strcmp(rumah[i].location,rumah[j].location) < 0){
                        data temp = rumah[i];
                        rumah[i] = rumah[j];
                        rumah[j] = temp;
                    }
                }
            }
        }
        printf("Location \t\t City \t\t\t Price\t\tRooms\t Bathroom  Carpark \t  Type  \t Furnish\n");
	    for(int i=0;i<10;i++){
		    printf("%-25s%-20s \t %lld \t %d \t     %d \t     %d \t\t%s \t %s\n",rumah[i].location,rumah[i].city,rumah[i].price,rumah[i].rooms,rumah[i].bathroom,rumah[i].carpark,rumah[i].type,rumah[i].furnish);
	    }
	}else if(strcmp(column,"City") == 0){
		char query[1000];
		printf("Sort ascending or descending? ");
		scanf("%s",&query);getchar();
        
        for(int i=0;i<SIZE;i++){
            for(int j=i+1;j<SIZE;j++){
                if(strcmp(query,"asc") == 0){
                    if(strcmp(rumah[i].city,rumah[j].city) > 0){
                        data temp = rumah[i];
                        rumah[i] = rumah[j];
                        rumah[j] = temp;
                    }
                }else if(strcmp(query,"des") == 0){
                    if(strcmp(rumah[i].city,rumah[j].city) < 0){
                        data temp = rumah[i];
                        rumah[i] = rumah[j];
                        rumah[j] = temp;
                    }
                }
            }
        }
        printf("Location \t\t City \t\t\t Price\t\tRooms\t Bathroom  Carpark \t  Type  \t Furnish\n");
	    for(int i=0;i<10;i++){
		    printf("%-25s%-20s \t %lld \t %d \t     %d \t     %d \t\t%s \t %s\n",rumah[i].location,rumah[i].city,rumah[i].price,rumah[i].rooms,rumah[i].bathroom,rumah[i].carpark,rumah[i].type,rumah[i].furnish);
	    }
	}else if(strcmp(column,"Price") == 0){
		char query[1000];
		printf("Sort ascending or descending? ");
		scanf("%s",&query);getchar();
        
        for(int i=0;i<SIZE;i++){
            for(int j=i+1;j<SIZE;j++){
                if(strcmp(query,"asc") == 0){
                    if(rumah[i].price < rumah[j].price){
                        data temp = rumah[i];
                        rumah[i] = rumah[j];
                        rumah[j] = temp;
                    }
                }else if(strcmp(query,"des") == 0){
                    if(rumah[i].price > rumah[j].price){
                        data temp = rumah[i];
                        rumah[i] = rumah[j];
                        rumah[j] = temp;
                    }
                }
            }
        }
        printf("Location \t\t City \t\t\t Price\t\tRooms\t Bathroom  Carpark \t  Type  \t Furnish\n");
	    for(int i=0;i<10;i++){
		    printf("%-25s%-20s \t %lld \t %d \t     %d \t     %d \t\t%s \t %s\n",rumah[i].location,rumah[i].city,rumah[i].price,rumah[i].rooms,rumah[i].bathroom,rumah[i].carpark,rumah[i].type,rumah[i].furnish);
	    }
	}else if(strcmp(column,"Rooms") == 0){
		char query[1000];
		printf("Sort ascending or descending? ");
		scanf("%s",&query);getchar();
        
        for(int i=0;i<SIZE;i++){
            for(int j=i+1;j<SIZE;j++){
                if(strcmp(query,"asc") == 0){
                    if(rumah[i].rooms < rumah[j].rooms){
                        data temp = rumah[i];
                        rumah[i] = rumah[j];
                        rumah[j] = temp;
                    }
                }else if(strcmp(query,"des") == 0){
                    if(rumah[i].rooms > rumah[j].rooms){
                        data temp = rumah[i];
                        rumah[i] = rumah[j];
                        rumah[j] = temp;
                    }
                }
            }
        }
        printf("Location \t\t City \t\t\t Price\t\tRooms\t Bathroom  Carpark \t  Type  \t Furnish\n");
	    for(int i=0;i<10;i++){
		    printf("%-25s%-20s \t %lld \t %d \t     %d \t     %d \t\t%s \t %s\n",rumah[i].location,rumah[i].city,rumah[i].price,rumah[i].rooms,rumah[i].bathroom,rumah[i].carpark,rumah[i].type,rumah[i].furnish);
	    }
	}else if(strcmp(column,"Bathroom") == 0){
		char query[1000];
		printf("Sort ascending or descending? ");
		scanf("%s",&query);getchar();
        
        for(int i=0;i<SIZE;i++){
            for(int j=i+1;j<SIZE;j++){
                if(strcmp(query,"asc") == 0){
                    if(rumah[i].bathroom < rumah[j].bathroom){
                        data temp = rumah[i];
                        rumah[i] = rumah[j];
                        rumah[j] = temp;
                    }
                }else if(strcmp(query,"des") == 0){
                    if(rumah[i].bathroom > rumah[j].bathroom){
                        data temp = rumah[i];
                        rumah[i] = rumah[j];
                        rumah[j] = temp;
                    }
                }
            }
        }
        printf("Location \t\t City \t\t\t Price\t\tRooms\t Bathroom  Carpark \t  Type  \t Furnish\n");
	    for(int i=0;i<10;i++){
		    printf("%-25s%-20s \t %lld \t %d \t     %d \t     %d \t\t%s \t %s\n",rumah[i].location,rumah[i].city,rumah[i].price,rumah[i].rooms,rumah[i].bathroom,rumah[i].carpark,rumah[i].type,rumah[i].furnish);
	    }
	}else if(strcmp(column,"Carpark") == 0){
		char query[1000];
		printf("Sort ascending or descending? ");
		scanf("%s",&query);getchar();
        
        for(int i=0;i<SIZE;i++){
            for(int j=i+1;j<SIZE;j++){
                if(strcmp(query,"asc") == 0){
                    if(rumah[i].carpark < rumah[j].carpark){
                        data temp = rumah[i];
                        rumah[i] = rumah[j];
                        rumah[j] = temp;
                    }
                }else if(strcmp(query,"des") == 0){
                    if(rumah[i].carpark > rumah[j].carpark){
                        data temp = rumah[i];
                        rumah[i] = rumah[j];
                        rumah[j] = temp;
                    }
                }
            }
        }
        printf("Location \t\t City \t\t\t Price\t\tRooms\t Bathroom  Carpark \t  Type  \t Furnish\n");
	    for(int i=0;i<10;i++){
		    printf("%-25s%-20s \t %lld \t %d \t     %d \t     %d \t\t%s \t %s\n",rumah[i].location,rumah[i].city,rumah[i].price,rumah[i].rooms,rumah[i].bathroom,rumah[i].carpark,rumah[i].type,rumah[i].furnish);
	    }
	}else if(strcmp(column,"Type") == 0){
		char query[1000];
		printf("Sort ascending or descending? ");
		scanf("%s",&query);getchar();
        
        for(int i=0;i<SIZE;i++){
            for(int j=i+1;j<SIZE;j++){
                if(strcmp(query,"asc") == 0){
                    if(strcmp(rumah[i].type,rumah[j].type) > 0){
                        data temp = rumah[i];
                        rumah[i] = rumah[j];
                        rumah[j] = temp;
                    }
                }else if(strcmp(query,"des") == 0){
                    if(strcmp(rumah[i].type,rumah[j].type) < 0){
                        data temp = rumah[i];
                        rumah[i] = rumah[j];
                        rumah[j] = temp;
                    }
                }
            }
        }
        printf("Location \t\t City \t\t\t Price\t\tRooms\t Bathroom  Carpark \t  Type  \t Furnish\n");
	    for(int i=0;i<10;i++){
		    printf("%-25s%-20s \t %lld \t %d \t     %d \t     %d \t\t%s \t %s\n",rumah[i].location,rumah[i].city,rumah[i].price,rumah[i].rooms,rumah[i].bathroom,rumah[i].carpark,rumah[i].type,rumah[i].furnish);
	    }
	}else if(strcmp(column,"Furnish") == 0){
        char query[1000];
		printf("Sort ascending or descending? ");
		scanf("%s",&query);getchar();
        
        for(int i=0;i<SIZE;i++){
            for(int j=i+1;j<SIZE;j++){
                if(strcmp(query,"asc") == 0){
                    if(strcmp(rumah[i].furnish,rumah[j].furnish) > 0){
                        data temp = rumah[i];
                        rumah[i] = rumah[j];
                        rumah[j] = temp;
                    }
                }else if(strcmp(query,"des") == 0){
                    if(strcmp(rumah[i].furnish,rumah[j].furnish) < 0){
                        data temp = rumah[i];
                        rumah[i] = rumah[j];
                        rumah[j] = temp;
                    }
                }
            }
        }
        printf("Location \t\t City \t\t\t Price\t\tRooms\t Bathroom  Carpark \t  Type  \t Furnish\n");
	    for(int i=0;i<10;i++){
		    printf("%-25s%-20s \t %lld \t %d \t     %d \t     %d \t\t%s \t %s\n",rumah[i].location,rumah[i].city,rumah[i].price,rumah[i].rooms,rumah[i].bathroom,rumah[i].carpark,rumah[i].type,rumah[i].furnish);
	    }
	}else{
        printf("Data Not Found!\n");
        return;
    }
}

void ExportData(){
    char fileName[1000];
    printf("File name: ");
    scanf("%s",&fileName);getchar();
    strcat(fileName,".csv");
    // printf("%s",fileName);
	FILE *pf = fopen(fileName,"w+");
    for(int i=0;i<SIZE;i++){
        fprintf(pf,"%s,%s,%lld,%d,%d,%d,%s,%s\n",rumah[i].location,rumah[i].city,rumah[i].price,rumah[i].rooms,rumah[i].bathroom,rumah[i].carpark,rumah[i].type,rumah[i].furnish);
    }
    printf("Data successfully written to file %s!\n",&fileName);
    fclose(pf);
}




int main(){
	FILE *pf = fopen("file.csv","r");
	int i = 0;
	char dummy[10000];
	fscanf(pf,"%[^\n]\n",&dummy);
	while(!feof(pf)){
		fscanf(pf,"%[^,],%[^,],%lld,%d,%d,%d,%[^,],%[^\n]\n",&rumah[i].location,&rumah[i].city,&rumah[i].price,&rumah[i].rooms,&rumah[i].bathroom,&rumah[i].carpark,&rumah[i].type,&rumah[i].furnish);
		i++;
	}
    fclose(pf);
	SIZE = i;
	int input;
	do{
        printf("What do you want to do?\n");
		printf("1. Display data\n");
		printf("2. Search Data\n");
		printf("3. Sort Data\n");
		printf("4. Export Data\n");
		printf("5. Exit\n");
		printf("Your choice: ");
		scanf("%d",&input);
		switch(input){
			case 1:
				DisplayData();
                break;
			case 2:
				SearchData();
                break;
			case 3:
				SortData();
                break;
			case 4:
                ExportData();
				break;
			case 5:
                return 0;
				break;
		}
	}while(true);
	
	return 0;
}
