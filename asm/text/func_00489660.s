; FUN_00489660 @ 0x00489660, 15 bytes
00489660  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00489665  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
00489668  85 d2                    TEST EDX,EDX
0048966a  75 03                    JNZ 0x0048966f
0048966c  33 c0                    XOR EAX,EAX
0048966e  c3                       RET
; COMDAT tail: 96 bytes (jump table / EH funclet) from original .text
; immediately after the inventory range; verified byte-identical batch 14.
0048966f  53 56 57 8b ba 50 0d 03 00 33 f6 85 ff 7c 42 8b 
0048967f  ff 66 81 fe e8 03 73 34 0f b7 c6 8b 9c 82 e4 4d 
0048968f  02 00 85 db 74 26 8b 84 82 84 5d 02 00 85 c0 74 
0048969f  1b 66 8b 98 22 30 00 00 66 3b 59 64 75 0e 8a 80 
004896af  95 2f 00 00 3c 02 74 0f 3c 03 74 0b 46 3b f7 7e 
004896bf  c0 5f 5e 33 c0 5b c3 5f 5e b8 01 00 00 00 5b c3 
