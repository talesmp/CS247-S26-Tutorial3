CXX = g++                              # which compiler to use
CXXFLAGS = -std=c++17 -Wall -g -MMD    # -MMD auto-generates .d dependency files
EXEC = vecdemo
CCFILES = $(wildcard *.cc)             # every .cc file in this directory
OBJECTS = ${CCFILES:.cc=.o}            # same names, .cc -> .o
DEPENDS = ${CCFILES:.cc=.d}            # same names, .cc -> .d

${EXEC}: ${OBJECTS}                     # the executable depends on all the .o files
	${CXX} ${OBJECTS} -o ${EXEC}        # recipe (TAB-indented): link them

-include ${DEPENDS}                     # pull in the auto-generated dependency rules

.PHONY: clean
clean:
	rm -f ${EXEC} ${OBJECTS} ${DEPENDS}


