; FUN_00409e00 @ 0x00409e00, 84 bytes
00409e00  83 ec 08                 SUB ESP,0x8
00409e03  56                       PUSH ESI
00409e04  8d 44 24 04              LEA EAX,[ESP + 0x4]
00409e08  50                       PUSH EAX
00409e09  ff 15 c4 20 4b 00        CALL dword ptr [0x004b20c4]
00409e0f  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
00409e13  6a 01                    PUSH 0x1
00409e15  6a 00                    PUSH 0x0
00409e17  6a 00                    PUSH 0x0
00409e19  51                       PUSH ECX
00409e1a  e8 61 70 09 00           CALL 0x004a0e80
00409e1f  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
00409e23  33 f6                    XOR ESI,ESI
00409e25  56                       PUSH ESI
00409e26  03 c1                    ADD EAX,ECX
00409e28  68 10 27 00 00           PUSH 0x2710
00409e2d  13 d6                    ADC EDX,ESI
00409e2f  52                       PUSH EDX
00409e30  50                       PUSH EAX
00409e31  e8 da 6e 09 00           CALL 0x004a0d10
00409e36  8b c8                    MOV ECX,EAX
00409e38  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00409e3c  81 c1 00 ba 9c 0d        ADD ECX,0xd9cba00
00409e42  81 d2 31 b5 00 00        ADC EDX,0xb531
00409e48  89 08                    MOV dword ptr [EAX],ECX
00409e4a  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
00409e4d  33 c0                    XOR EAX,EAX
00409e4f  5e                       POP ESI
00409e50  83 c4 08                 ADD ESP,0x8
00409e53  c3                       RET
