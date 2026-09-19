/*
 * SPI.h
 *
 * Created: 9/19/2026 3:13:20 AM
 *  Author: ASUS
 */ 


#ifndef SPI_H_
#define SPI_H_

#include <avr/io.h>
#include "STD_TYPES.h"

void initm(void);
void inits(void);

u8 resive(void);
void send(u8 ch);



#endif /* SPI_H_ */
