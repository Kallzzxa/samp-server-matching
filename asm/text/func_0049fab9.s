; _putc @ 0x0049fab9, 77 bytes
0049fab9  6a 0c                    PUSH 0xc
0049fabb  68 f8 03 4c 00           PUSH 0x4c03f8
0049fac0  e8 db 3f 00 00           CALL 0x004a3aa0
0049fac5  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
0049fac8  56                       PUSH ESI
0049fac9  e8 7c f9 ff ff           CALL 0x0049f44a
0049face  59                       POP ECX
0049facf  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
0049fad3  ff 4e 04                 DEC dword ptr [ESI + 0x4]
0049fad6  78 0e                    JS 0x0049fae6
0049fad8  8b 0e                    MOV ECX,dword ptr [ESI]
0049fada  8a 45 08                 MOV AL,byte ptr [EBP + 0x8]
0049fadd  88 01                    MOV byte ptr [ECX],AL
0049fadf  0f b6 c0                 MOVZX EAX,AL
0049fae2  ff 06                    INC dword ptr [ESI]
0049fae4  eb 0b                    JMP 0x0049faf1
0049fae6  56                       PUSH ESI
0049fae7  ff 75 08                 PUSH dword ptr [EBP + 0x8]
0049faea  e8 f9 58 00 00           CALL 0x004a53e8
0049faef  59                       POP ECX
0049faf0  59                       POP ECX
0049faf1  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
0049faf4  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
0049faf8  e8 0c 00 00 00           CALL 0x0049fb09
0049fafd  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
0049fb00  e8 d6 3f 00 00           CALL 0x004a3adb
0049fb05  c3                       RET
; COMDAT tail: 11 bytes (jump table / EH funclet) from original .text
; immediately after the inventory range; verified byte-identical batch 14.
0049fb06  8b 75 0c 56 e8 8d f9 ff ff 59 c3 
