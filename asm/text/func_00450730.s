; FUN_00450730 @ 0x00450730, 80 bytes
00450730  56                       PUSH ESI
00450731  8b b1 3c 03 00 00        MOV ESI,dword ptr [ECX + 0x33c]
00450737  85 f6                    TEST ESI,ESI
00450739  74 40                    JZ 0x0045077b
0045073b  80 79 04 01              CMP byte ptr [ECX + 0x4],0x1
0045073f  74 3a                    JZ 0x0045077b
00450741  66 8b 51 08              MOV DX,word ptr [ECX + 0x8]
00450745  33 c0                    XOR EAX,EAX
00450747  66 85 d2                 TEST DX,DX
0045074a  76 32                    JBE 0x0045077e
0045074c  8b ce                    MOV ECX,ESI
0045074e  0f b7 d2                 MOVZX EDX,DX
00450751  be 08 00 00 00           MOV ESI,0x8
00450756  53                       PUSH EBX
00450757  80 39 00                 CMP byte ptr [ECX],0x0
0045075a  74 13                    JZ 0x0045076f
0045075c  8a 99 48 07 00 00        MOV BL,byte ptr [ECX + 0x748]
00450762  84 db                    TEST BL,BL
00450764  75 09                    JNZ 0x0045076f
00450766  39 b1 b0 0c 00 00        CMP dword ptr [ECX + 0xcb0],ESI
0045076c  75 01                    JNZ 0x0045076f
0045076e  40                       INC EAX
0045076f  81 c1 b8 0c 00 00        ADD ECX,0xcb8
00450775  4a                       DEC EDX
00450776  75 df                    JNZ 0x00450757
00450778  5b                       POP EBX
00450779  5e                       POP ESI
0045077a  c3                       RET
0045077b  66 33 c0                 XOR AX,AX
0045077e  5e                       POP ESI
0045077f  c3                       RET
