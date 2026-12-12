; FUN_004841a0 @ 0x004841a0, 131 bytes
004841a0  0f b6 44 24 04           MOVZX EAX,byte ptr [ESP + 0x4]
004841a5  83 f8 2e                 CMP EAX,0x2e
004841a8  77 73                    JA 0x0048421d
004841aa  0f b6 80 5c 42 48 00     MOVZX EAX,byte ptr [EAX + 0x48425c]
004841b1  ff 24 85 24 42 48 00     JMP dword ptr [EAX*0x4 + 0x484224]
004841b8  33 c0                    XOR EAX,EAX
004841ba  c2 04 00                 RET 0x4
004841bd  b8 01 00 00 00           MOV EAX,0x1
004841c2  c2 04 00                 RET 0x4
004841c5  b8 02 00 00 00           MOV EAX,0x2
004841ca  c2 04 00                 RET 0x4
004841cd  b8 03 00 00 00           MOV EAX,0x3
004841d2  c2 04 00                 RET 0x4
004841d5  b8 04 00 00 00           MOV EAX,0x4
004841da  c2 04 00                 RET 0x4
004841dd  b8 05 00 00 00           MOV EAX,0x5
004841e2  c2 04 00                 RET 0x4
004841e5  b8 06 00 00 00           MOV EAX,0x6
004841ea  c2 04 00                 RET 0x4
004841ed  b8 07 00 00 00           MOV EAX,0x7
004841f2  c2 04 00                 RET 0x4
004841f5  b8 08 00 00 00           MOV EAX,0x8
004841fa  c2 04 00                 RET 0x4
004841fd  b8 09 00 00 00           MOV EAX,0x9
00484202  c2 04 00                 RET 0x4
00484205  b8 0a 00 00 00           MOV EAX,0xa
0048420a  c2 04 00                 RET 0x4
0048420d  b8 0b 00 00 00           MOV EAX,0xb
00484212  c2 04 00                 RET 0x4
00484215  b8 0c 00 00 00           MOV EAX,0xc
0048421a  c2 04 00                 RET 0x4
0048421d  83 c8 ff                 OR EAX,0xffffffff
00484220  c2 04 00                 RET 0x4
; COMDAT tail: 104 bytes (jump table / EH funclet) from original .text
; immediately after the inventory range; verified byte-identical batch 14.
00484223  90 b8 41 48 00 bd 41 48 00 05 42 48 00 f5 41 48 
00484233  00 c5 41 48 00 cd 41 48 00 d5 41 48 00 dd 41 48 
00484243  00 e5 41 48 00 ed 41 48 00 15 42 48 00 fd 41 48 
00484253  00 0d 42 48 00 1d 42 48 00 00 00 01 01 01 01 01 
00484263  01 01 01 02 02 02 02 02 02 03 03 03 0d 0d 0d 04 
00484273  04 04 05 05 05 06 06 07 07 06 08 08 09 09 09 09 
00484283  03 0a 0b 0b 0b 0c 0c 0c 
