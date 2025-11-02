# 
# Welcome to GDB Online.
# GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
# C#, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
# Code, Compile, Run and Debug online from anywhere in world.
# 
# 
.data
.text
.global main
main:
	# your code goes here
	     #include <p18F8720.inc>
	     radix dec
n        equ   D'50'
sum_hi   set 0x01 ; high byte of sum_hi
sum_lo   set 0x00 ; low byte of sum_lo   
i        set 0x02 ; loop index i
         org 0x00 ;reset vector 
         goto start
         org 0x08
         retfie
         org 0x18
         retfie
start    clrf sum_hi,A ; initialize sum to 0
         clrf sum_lo,A ; 
         clrf i,A      ; initial i to 0
         incf i,F,A    ; i start from 1
sum_lp   movlw n       ; place n in WREG
         cpfsgt i,A    ; compare i with n and skip if i > n 
         bra add_lp    ; perform addition when i <= 50 
         bra exit_sum  ; it is done when i > 50 
add_lp   movf i,W,A 
         addwf sum_lo,F,A 
         movlw 0
         addwfc sum_hi,F,A
         incf i,F,A 
         bra sum_lp
exit_sum nop 
         bra exit_sum;
         end
