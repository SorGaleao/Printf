NAME := libftprintf.a
FILES := 	ft_printf.c ft_is_int.c ft_is_char.c ft_is_str.c \
ft_is_unsigned_int.c ft_is_percent.c ft_is_hex.c

OBJS := $(FILES:%.c=%.o)
HEADER = ft_printf.h
CFLAGS = -Wall -Werror -Wextra
ARFLAGS = rcs
.PHONY: all clean fclean re
$(NAME): $(OBJS) $(HEADER)
	$(AR) $(ARFLAGS) $(NAME) $(OBJS)
all: $(NAME)

clean:
	@echo "Removing object files"
	$(RM) $(OBJS)

fclean: clean
				@echo "Removing the library"
				$(RM) $(NAME)
re: fclean all
		@echo "Removing and recreating everything"
