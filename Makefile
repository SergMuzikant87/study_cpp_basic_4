CC := g++
FLAGS := -Wall -O2 -std=c++11 -g

all:
	@echo "Compile programm"
	$(CC) $(FLAGS) dz_4_1.cpp -o dz_4_1
	$(CC) $(FLAGS) dz_4_2.cpp -o dz_4_2
	$(CC) $(FLAGS) dz_4_3.cpp -o dz_4_3
	
	


	
	