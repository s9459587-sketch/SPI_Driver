/*
 * SPI.c
 *
 * Created: 9/19/2026 3:10:08 AM
 *  Author: ASUS
 */ 

#include "Bit_math.h"
#include "SPI.h"

void initm(void)
{
	
	SET_BIT(SPCR, SPE);
	CLR_BIT(SPCR, SPIE);  //INT
	
	SET_BIT(SPCR, DORD);  //LCB
	SET_BIT(SPCR, MSTR);  //M
	
	SET_BIT(SPCR, CPOL);  //HIGH
	SET_BIT(SPCR, CPHA);
	
	CLR_BIT(SPCR, SPR1);
	SET_BIT(SPCR, SPR0); //16
	
}


void inits(void)
{
	
	SET_BIT(SPCR, SPE);
	CLR_BIT(SPCR, SPIE);  //INT
	
	SET_BIT(SPCR, DORD);  //LCB
	CLR_BIT(SPCR, MSTR);  //M
	
	CLR_BIT(SPCR, CPOL);
	CLR_BIT(SPCR, CPHA);

	
}


void send(u8 data)
{
	
	SPDR=data;
	
	while(GET_BIT(SPSR,SPIF)==0)
	{}
}


u8 resive(void)
{
	
	
	while(GET_BIT(SPSR,SPIF)==0)
	{}
	return SPDR;
}
