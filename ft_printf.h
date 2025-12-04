/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gabrsouz <gabrsouz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/04 10:45:24 by gabrsouz          #+#    #+#             */
/*   Updated: 2025/06/10 16:33:04 by gabrsouz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <stdlib.h>

int	ft_printf(const char *type, ...);
int	ft_is_int(int n);
int	ft_is_char(char c);
int	ft_is_str(char *str);
int	ft_is_unsigned_int(int n);
int	ft_is_percent(void);
int	ft_is_hex(unsigned long dec, const char type);

#endif