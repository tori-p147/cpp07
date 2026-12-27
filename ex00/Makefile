NAME = fewFuncs

SRC_DIR = src
INC_DIR = includes
BLD_DIR = obj

CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98 -pedantic
DEPFLAGS = -MMD -MP
RM = rm -rf
INCLUDES = -I$(INC_DIR)

SRC_FILES = main.cpp
		
SOURCES = $(addprefix $(SRC_DIR)/, $(SRC_FILES))

OBJS = $(patsubst $(SRC_DIR)/%.cpp, $(BLD_DIR)/%.o,$(SOURCES))

DEPS = $(OBJS:.o=.d)

all: $(NAME)

$(BLD_DIR)/%.o: $(SRC_DIR)/%.cpp | $(BLD_DIR)
	$(CXX) $(CXXFLAGS) $(DEPFLAGS) $(INCLUDES) -c $< -o $@

$(BLD_DIR):
	mkdir -p $(BLD_DIR)

$(NAME): $(OBJS)
	$(CXX) $(OBJS) $(INCLUDES) -o $(NAME)

-include $(DEPS)

clean:
	@$(RM) $(BLD_DIR)

fclean:
	@$(RM) $(BLD_DIR) $(NAME)

re: fclean all

.PHONY: all clean fclean re