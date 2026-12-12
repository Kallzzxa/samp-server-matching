; FUN_0042dfb0 @ 0x0042dfb0, 143 bytes
0042dfb0  51                       PUSH ECX
0042dfb1  8a 47 15                 MOV AL,byte ptr [EDI + 0x15]
0042dfb4  84 c0                    TEST AL,AL
0042dfb6  74 5c                    JZ 0x0042e014
0042dfb8  8b 4f 1c                 MOV ECX,dword ptr [EDI + 0x1c]
0042dfbb  8b 57 18                 MOV EDX,dword ptr [EDI + 0x18]
0042dfbe  8d 04 24                 LEA EAX,[ESP]
0042dfc1  50                       PUSH EAX
0042dfc2  8b 07                    MOV EAX,dword ptr [EDI]
0042dfc4  6a 00                    PUSH 0x0
0042dfc6  51                       PUSH ECX
0042dfc7  52                       PUSH EDX
0042dfc8  6a 00                    PUSH 0x0
0042dfca  50                       PUSH EAX
0042dfcb  e8 e0 d0 ff ff           CALL 0x0042b0b0
0042dfd0  83 c4 18                 ADD ESP,0x18
0042dfd3  85 c0                    TEST EAX,EAX
0042dfd5  75 66                    JNZ 0x0042e03d
0042dfd7  8b 04 24                 MOV EAX,dword ptr [ESP]
0042dfda  8b 4f 18                 MOV ECX,dword ptr [EDI + 0x18]
0042dfdd  8b 57 1c                 MOV EDX,dword ptr [EDI + 0x1c]
0042dfe0  85 c0                    TEST EAX,EAX
0042dfe2  89 4f 08                 MOV dword ptr [EDI + 0x8],ECX
0042dfe5  0f 94 c1                 SETZ CL
0042dfe8  85 c0                    TEST EAX,EAX
0042dfea  89 57 0c                 MOV dword ptr [EDI + 0xc],EDX
0042dfed  88 4f 11                 MOV byte ptr [EDI + 0x11],CL
0042dff0  7d 13                    JGE 0x0042e005
0042dff2  8b 07                    MOV EAX,dword ptr [EDI]
0042dff4  8d 14 24                 LEA EDX,[ESP]
0042dff7  52                       PUSH EDX
0042dff8  50                       PUSH EAX
0042dff9  e8 b2 f4 ff ff           CALL 0x0042d4b0
0042dffe  83 c4 08                 ADD ESP,0x8
0042e001  85 c0                    TEST EAX,EAX
0042e003  75 38                    JNZ 0x0042e03d
0042e005  c6 47 15 00              MOV byte ptr [EDI + 0x15],0x0
0042e009  c7 47 44 00 00 00 00     MOV dword ptr [EDI + 0x44],0x0
0042e010  33 c0                    XOR EAX,EAX
0042e012  59                       POP ECX
0042e013  c3                       RET
0042e014  8b 07                    MOV EAX,dword ptr [EDI]
0042e016  85 c0                    TEST EAX,EAX
0042e018  74 21                    JZ 0x0042e03b
0042e01a  56                       PUSH ESI
0042e01b  8d 74 24 04              LEA ESI,[ESP + 0x4]
0042e01f  e8 4c f3 ff ff           CALL 0x0042d370
0042e024  85 c0                    TEST EAX,EAX
0042e026  5e                       POP ESI
0042e027  75 14                    JNZ 0x0042e03d
0042e029  8b 04 24                 MOV EAX,dword ptr [ESP]
0042e02c  85 c0                    TEST EAX,EAX
0042e02e  74 0b                    JZ 0x0042e03b
0042e030  c6 47 14 01              MOV byte ptr [EDI + 0x14],0x1
0042e034  c7 47 44 00 00 00 00     MOV dword ptr [EDI + 0x44],0x0
0042e03b  33 c0                    XOR EAX,EAX
0042e03d  59                       POP ECX
0042e03e  c3                       RET
