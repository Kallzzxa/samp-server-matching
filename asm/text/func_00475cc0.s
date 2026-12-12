; FUN_00475cc0 @ 0x00475cc0, 111 bytes
00475cc0  56                       PUSH ESI
00475cc1  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
00475cc5  66 8b 46 08              MOV AX,word ptr [ESI + 0x8]
00475cc9  66 3d e8 03              CMP AX,0x3e8
00475ccd  57                       PUSH EDI
00475cce  73 1e                    JNC 0x00475cee
00475cd0  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
00475cd6  8b 7a 08                 MOV EDI,dword ptr [EDX + 0x8]
00475cd9  0f b7 c8                 MOVZX ECX,AX
00475cdc  8b 8c 8f e4 4d 02 00     MOV ECX,dword ptr [EDI + ECX*0x4 + 0x24de4]
00475ce3  85 c9                    TEST ECX,ECX
00475ce5  74 07                    JZ 0x00475cee
00475ce7  8b 7a 18                 MOV EDI,dword ptr [EDX + 0x18]
00475cea  85 ff                    TEST EDI,EDI
00475cec  75 05                    JNZ 0x00475cf3
00475cee  5f                       POP EDI
00475cef  33 c0                    XOR EAX,EAX
00475cf1  5e                       POP ESI
00475cf2  c3                       RET
00475cf3  8a 4e 04                 MOV CL,byte ptr [ESI + 0x4]
00475cf6  80 f9 80                 CMP CL,0x80
00475cf9  72 04                    JC 0x00475cff
00475cfb  33 c9                    XOR ECX,ECX
00475cfd  eb 06                    JMP 0x00475d05
00475cff  0f b6 d1                 MOVZX EDX,CL
00475d02  8b 0c 97                 MOV ECX,dword ptr [EDI + EDX*0x4]
00475d05  50                       PUSH EAX
00475d06  e8 a5 d4 01 00           CALL 0x004931b0
00475d0b  66 8b 46 08              MOV AX,word ptr [ESI + 0x8]
00475d0f  66 3d e8 03              CMP AX,0x3e8
00475d13  8a 4e 04                 MOV CL,byte ptr [ESI + 0x4]
00475d16  73 0f                    JNC 0x00475d27
00475d18  80 f9 80                 CMP CL,0x80
00475d1b  73 0a                    JNC 0x00475d27
00475d1d  0f b7 c0                 MOVZX EAX,AX
00475d20  88 8c 38 00 04 00 00     MOV byte ptr [EAX + EDI*0x1 + 0x400],CL
00475d27  5f                       POP EDI
00475d28  b8 01 00 00 00           MOV EAX,0x1
00475d2d  5e                       POP ESI
00475d2e  c3                       RET
