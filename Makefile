NAME            = libftprintf.a
TEST_EXEC       = test_printf

CC              = cc
CFLAGS          = -Wall -Wextra -Werror -g
AR              = ar rcs

SRC_DIR         = src
BONUS_DIR       = bonus
BUILD_DIR       = build
LIBFT_DIR       = libft
LIBFT           = $(LIBFT_DIR)/libft.a


SRCS            = $(SRC_DIR)/ft_printf.c \
                  $(SRC_DIR)/selector.c \
                  $(SRC_DIR)/print_char.c \
                  $(SRC_DIR)/print_str.c \
                  $(SRC_DIR)/print_ptr.c \
                  $(SRC_DIR)/print_hex.c \
                  $(SRC_DIR)/print_mod.c \
                  $(SRC_DIR)/print_un.c \
                  $(SRC_DIR)/print_int.c \
                  $(SRC_DIR)/ft_dtox.c

BONUS_SRCS      = $(BONUS_DIR)/ft_printf_bonus.c \
                  $(BONUS_DIR)/selector_bonus.c \
                  $(BONUS_DIR)/print_char_bonus.c \
                  $(BONUS_DIR)/print_str_bonus.c \
                  $(BONUS_DIR)/print_ptr_bonus.c \
                  $(BONUS_DIR)/print_hex_bonus.c \
                  $(BONUS_DIR)/print_mod_bonus.c \
                  $(BONUS_DIR)/print_un_bonus.c \
                  $(BONUS_DIR)/print_int_bonus.c \
                  $(BONUS_DIR)/ft_dtox_bonus.c \
                  $(BONUS_DIR)/flags_utils_bonus.c \
                  $(BONUS_DIR)/fmt_bonus.c \
				  $(BONUS_DIR)/un_utils_bonus.c

MAIN            = $(SRC_DIR)/main.c
BONUS_MAIN      = $(BONUS_DIR)/main.c

OBJS            = $(SRCS:$(SRC_DIR)/%.c=$(BUILD_DIR)/%.o)
OBJS_BONUS      = $(BONUS_SRCS:$(BONUS_DIR)/%.c=$(BUILD_DIR)/%.o)

MANDATORY_STAMP = $(BUILD_DIR)/.mandatory
BONUS_STAMP     = $(BUILD_DIR)/.bonus

all: $(NAME)

$(NAME): $(MANDATORY_STAMP)

$(MANDATORY_STAMP): $(LIBFT) $(OBJS)
	rm -f $(BONUS_STAMP)
	cp $(LIBFT) $(NAME)
	$(AR) $(NAME) $(OBJS)
	touch $(MANDATORY_STAMP)

bonus: $(BONUS_STAMP)

$(BONUS_STAMP): $(LIBFT) $(OBJS_BONUS)
	rm -f $(MANDATORY_STAMP)
	cp $(LIBFT) $(NAME)
	$(AR) $(NAME) $(OBJS_BONUS)
	touch $(BONUS_STAMP)

$(BUILD_DIR)/%.o: $(SRC_DIR)/%.c 
	mkdir -p $(BUILD_DIR)
	$(CC) $(CFLAGS) -c $< -o $@

$(BUILD_DIR)/%.o: $(BONUS_DIR)/%.c
	mkdir -p $(BUILD_DIR)
	$(CC) -g -c $< -o $@

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

test: all
	$(CC) $(CFLAGS) $(MAIN) $(NAME) -o $(TEST_EXEC)
	./$(TEST_EXEC) | cat -e

btest: bonus
	$(CC) $(CFLAGS) $(BONUS_MAIN) $(NAME) -o $(TEST_EXEC)
	./$(TEST_EXEC) | cat -e

clean:
	rm -rf $(BUILD_DIR)
	$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
	rm -f $(NAME) $(TEST_EXEC)
	$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all clean fclean re bonus test btest