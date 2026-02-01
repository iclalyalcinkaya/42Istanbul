SRCS	= ./display_file.c
OBJS	= ${SRCS:.c=.O}
NAME	= ft_display_file
CC		= @gcc
RM		= @rm -f
CFLAGS	= -Wall -Wextra -Werror

${NAME}:
	${CC} ${CFLAGS} ${SRCS} -o ${NAME} 

all: ${NAME}

clean:
	${RM} ${NAME}

fclean: clean

re: fclean all
