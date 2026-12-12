; FUN_00403150 @ 0x00403150, 94 bytes
00403150  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00403154  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00403157  85 c9                    TEST ECX,ECX
00403159  75 07                    JNZ 0x00403162
0040315b  8b 10                    MOV EDX,dword ptr [EAX]
0040315d  8b 4a 10                 MOV ECX,dword ptr [EDX + 0x10]
00403160  03 ca                    ADD ECX,EDX
00403162  8b 50 18                 MOV EDX,dword ptr [EAX + 0x18]
00403165  53                       PUSH EBX
00403166  8b 58 20                 MOV EBX,dword ptr [EAX + 0x20]
00403169  56                       PUSH ESI
0040316a  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0040316e  57                       PUSH EDI
0040316f  8d 3c b5 00 00 00 00     LEA EDI,[ESI*0x4 + 0x0]
00403176  2b df                    SUB EBX,EDI
00403178  2b da                    SUB EBX,EDX
0040317a  83 fb 40                 CMP EBX,0x40
0040317d  73 09                    JNC 0x00403188
0040317f  5f                       POP EDI
00403180  5e                       POP ESI
00403181  b8 10 00 00 00           MOV EAX,0x10
00403186  5b                       POP EBX
00403187  c3                       RET
00403188  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0040318c  89 17                    MOV dword ptr [EDI],EDX
0040318e  8b 50 18                 MOV EDX,dword ptr [EAX + 0x18]
00403191  03 d1                    ADD EDX,ECX
00403193  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00403197  89 11                    MOV dword ptr [ECX],EDX
00403199  8b 48 18                 MOV ECX,dword ptr [EAX + 0x18]
0040319c  8d 14 b5 00 00 00 00     LEA EDX,[ESI*0x4 + 0x0]
004031a3  5f                       POP EDI
004031a4  03 ca                    ADD ECX,EDX
004031a6  5e                       POP ESI
004031a7  89 48 18                 MOV dword ptr [EAX + 0x18],ECX
004031aa  33 c0                    XOR EAX,EAX
004031ac  5b                       POP EBX
004031ad  c3                       RET
