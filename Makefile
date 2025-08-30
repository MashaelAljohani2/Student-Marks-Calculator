SRC = Student
Target = $(SRC)

CXX = g++

all: $(Target)
$(Target): $(SRC).cpp
	$(CXX) -o $(Target) $(SRC).cpp

run: $(Target)
	./$(Target)

clean: 
	rm -f $(Target)
