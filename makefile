
Invsea.out : main.o create_database.o Display_Database.o evaluation.o operations.o save_data_base.o Searchdata.o update_Database.o
	gcc -o Invsea.out main.o create_database.o Display_Database.o evaluation.o operations.o save_data_base.o Searchdata.o update_Database.o

main.o : main.c inverted_search.h
	gcc -c main.c

create_database.o : create_database.c inverted_search.h
	gcc -c create_database.c

Display_Database.o : Display_Database.c inverted_search.h
	gcc -c Display_Database.c

evaluation.o : evaluation.c inverted_search.h
	gcc -c evaluation.c

operations.o : operations.c inverted_search.h
	gcc -c operations.c

save_data_base.o : save_data_base.c inverted_search.h
	gcc -c save_data_base.c

Searchdata.o : Searchdata.c inverted_search.h
	gcc -c Searchdata.c

update_Database.o : update_Database.c inverted_search.h
	gcc -c update_Database.c

clean:
	rm -f *.out *.o
