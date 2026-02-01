SRCS	= ./srcs/do_op.c ./srcs/ft_atoi.c ./srcs/ft_putnbr.c ./srcs/ft_putstr.c ./srcs/operators.c
OBJS	= ${SRCS:.c=.O}
NAME	= do-op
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
