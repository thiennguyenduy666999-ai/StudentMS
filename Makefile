CXX      = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -Iinclude
TARGET   = build/sms

# Thu thập tự động tất cả .cpp trong src/
SRCS = main.cpp \
       src/core/Person.cpp \
       src/entities/Student.cpp \
       src/entities/UndergraduateStudent.cpp \
       src/entities/GraduateStudent.cpp \
       src/entities/Teacher.cpp \
       src/entities/Course.cpp \
       src/entities/Grade.cpp \
       src/entities/Department.cpp \
       src/managers/StudentManager.cpp \
       src/managers/CourseManager.cpp \
       src/managers/GradeManager.cpp \
       src/utils/Utils.cpp \
       src/utils/Menu.cpp

OBJS = $(SRCS:.cpp=.o)

all: $(TARGET)

$(TARGET): $(OBJS)
	@mkdir -p build
	$(CXX) $(CXXFLAGS) -o $@ $^

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

run: all
	./$(TARGET)

clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: all run clean
