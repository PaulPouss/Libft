/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppousser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 11:39:54 by ppousser          #+#    #+#             */
/*   Updated: 2026/01/29 11:55:07 by ppousser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#ifndef LIBFT_H
# define LIBFT_H

# include <stddef.h>
# include <stdint.h>
# include <limits.h>
# include <unistd.h>
# include <stdlib.h>

typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}		t_list;

int		ft_isalnum(int c);
//Determine if c is a number for a character or a number in ascii.
int		ft_atoi(const char *nptr);
/*transform the numbers in the pointer in an int. Does not work if there
 is any other character than a number in the string. Return the int 
 or error.*/
int		ft_isalpha(int c);
//Determine if c represent a character in ascii.
int		ft_isdigit(int c);
//Determine if c represent a number in ascii.
int		ft_isascii(int c);
//Determine if c represent anything in ascii.
int		ft_isprint(int c);
//Determine if c represent a printable character in ascii.
size_t	ft_strlen(const char *str);
//Determine and return the length of a given string of characters.
void	*ft_memset(void *s, int c, size_t n);
//Fills the first n bytes of the memory area pointed to by s with the 
//constant byte c. Return the string.
void	ft_bzero(void *s, size_t n);
//function  erases  the data in the n bytes of the memory starting
// at the location pointed to by s, by writing zeros (bytes 
// containing '\0') to that area.
void	*ft_memcpy(void *dest, const void *src, size_t n);
//copies n bytes from memory area src to memory area dest. 
//The memory areas must not overlap.
void	*ft_memmove(void *dest, const void *src, size_t n);
//The  memmove()  function  copies n bytes from memory area src 
//to memory area dest.  The memory areas may overlap
size_t	ft_strlcpy(char *dst, const char *src, size_t size);
//Copy  string src in string dst while limitating to the full size of 
//dst. Guarantee a NULL terminated dst.
size_t	ft_strlcat(char *dst, const char *src, size_t size);
//Concatenate src at the end of dst, taking in consideration 
//the size of dst, and the NULL at the end.
int		ft_toupper(int c);
//Change any lowercase given in uppercase.
int		ft_tolower(int c);
//Change any uppercase given in lowercase.
char	*ft_strchr(const char *s, int c);
//returns  a  pointer to the first occurrence of the 
//character c in the string s.
char	*ft_strrchr(const char *s, int c);
//returns a pointer to the last occurrence of  the 
//character  c  in  the string s.
int		ft_strncmp(const char *s1, const char *s2, size_t n);
//Compare the first n bytes of s1 and s2. Return the 
//difference (0 if they are identical).
void	*ft_memchr(const void *s, int c, size_t n);
//scans  the initial n bytes of the memory area pointed to 
//by s for the first instance of c.
int		ft_memcmp(const void *s1, const void *s2, size_t n);
//compares the first n bytes (each interpreted as 
//unsigned char) of the memory areas s1 and s2.
void	*ft_calloc(size_t nmemb, size_t size);
//Allocate memory for an array of nmemb elements 
//of size bytes and set the memory to 0. return a pointer 
//to this allocated memory.
char	*ft_strdup(const char *s);
//returns a pointer to a new string which is a duplicate 
//of the string s while allocating memory to the new string.
char	*ft_strnstr(const char *big, const char *little, size_t len);
//locates the first occurrence of the null-terminated string 
//little in the string big, where not more than len 
//characters are searched.
char	*ft_substr(char const *s, unsigned int start, size_t len);
//Allocates memory (using malloc(3)) and returns a 
//substring from the string ’s’.The substring starts at index 
//’start’ and has a maximum length of ’len’.
char	*ft_strjoin(char const *s1, char const *s2);
//Allocates memory (using malloc(3)) and returns a new 
//string, which is the result of concatenating ’s1’ and ’s2’.
char	*ft_strtrim(char const *s1, char const *set);
//Allocates memory (using malloc(3)) and returns a copy of 
//’s1’ with characters from ’set’ removed from the beginning 
//and the end.
char	**ft_split(char const *s, char c);
//Allocates memory (using malloc(3)) and returns an array of 
//strings obtained by splitting ’s’ using the character ’c’ 
//as a delimiter. The array must end with a NULL pointer.
char	*ft_itoa(int n);
//Allocates memory (using malloc(3)) and returns a string 
//representing the integer received as an argument. 
//Negative numbers must be handled.
char	*ft_strmapi(char const *s, char (*f)(unsigned int, char));
//Applies the function f to each character of the string s,
//passing its index as the first argument and the character 
//itself as the second. A new string is created 
//(using malloc(3)) to store the results from the successive 
//applications of f.
void	ft_striteri(char *s, void (*f)(unsigned int, char*));
//Applies the function ’f’ to each character of the string 
//passed as argument, passing its index as the first argument.
// Each character is passed by address to ’f’ so it can be 
// modified if necessary.
void	ft_putchar_fd(char c, int fd);
//Outputs the character ’c’ to the specified file descriptor.
void	ft_putstr_fd(char *s, int fd);
//Outputs the string ’s’ to the specified file descriptor.
void	ft_putendl_fd(char *s, int fd);
//Outputs the string ’s’ to the specified file descriptor
// followed by a newline.
void	ft_putnbr_fd(int n, int fd);
//Outputs the integer ’n’ to the specified file descriptor.
t_list	*ft_lstnew(void *content);
//Allocates memory (using malloc(3)) and returns a new node.
// The ’content’ member variable is initialized with the 
// given parameter ’content’. The variable ’next’ is 
// initialized to NULL.
void	ft_lstadd_front(t_list **lst, t_list *new);
//Adds the node ’new’ at the beginning of the list.
int		ft_lstsize(t_list *lst);
//Counts the number of nodes in the list.
t_list	*ft_lstlast(t_list *lst);
//Returns the last node of the list.
void	ft_lstadd_back(t_list **lst, t_list *new);
//Adds the node ’new’ at the end of the list.
void	ft_lstdelone(t_list *lst, void (*del)(void *));
//Takes a node as parameter and frees its content 
//using the function ’del’. Free the node itself but 
//does NOT free the next node.
void	ft_lstclear(t_list **lst, void (*del)(void *));
//Deletes and frees the given node and all its successors, 
//using the function ’del’ and free(3). 
//Finally, set the pointer to the list to NULL.
void	ft_lstiter(t_list *lst, void (*f)(void *));
//Iterates through the list ’lst’ and applies the function 
//’f’ to the content of each node.
t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *));
//Iterates through the list ’lst’, applies the function 
//’f’ to each node’s content, and creates a new list 
//resulting of the successive applications of the function 
//’f’. The ’del’ function is used to delete 
//the content of a node if needed.
#endif
