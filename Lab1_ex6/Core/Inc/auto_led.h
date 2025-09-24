/*
 * auto_led.h
 *
 *  Created on: Sep 23, 2025
 *      Author: ASUS
 */

#ifndef INC_AUTO_LED_H_
#define INC_AUTO_LED_H_

void display_led(int num);

void clearAllClock (); //tat tat ca 12 led
void setNumberOnClock(int num); //sáng từ 1->12
void clearNumberOnClock(int mum); /// tắt từ 1->12
#endif /* INC_AUTO_LED_H_ */
