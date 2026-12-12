; FUN_004876a0 @ 0x004876a0, 143 bytes
004876a0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004876a4  56                       PUSH ESI
004876a5  8b f1                    MOV ESI,ECX
004876a7  57                       PUSH EDI
004876a8  66 c7 86 22 30 00 00 00 00 MOV word ptr [ESI + 0x3022],0x0
004876b1  8b 10                    MOV EDX,dword ptr [EAX]
004876b3  8d be 05 01 00 00        LEA EDI,[ESI + 0x105]
004876b9  8b cf                    MOV ECX,EDI
004876bb  89 11                    MOV dword ptr [ECX],EDX
004876bd  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
004876c0  89 51 04                 MOV dword ptr [ECX + 0x4],EDX
004876c3  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
004876c6  89 51 08                 MOV dword ptr [ECX + 0x8],EDX
004876c9  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
004876cc  89 51 0c                 MOV dword ptr [ECX + 0xc],EDX
004876cf  66 8b 40 10              MOV AX,word ptr [EAX + 0x10]
004876d3  66 89 41 10              MOV word ptr [ECX + 0x10],AX
004876d7  8b 8e 13 01 00 00        MOV ECX,dword ptr [ESI + 0x113]
004876dd  8b 96 0f 01 00 00        MOV EDX,dword ptr [ESI + 0x10f]
004876e3  8b 86 0b 01 00 00        MOV EAX,dword ptr [ESI + 0x10b]
004876e9  6a 00                    PUSH 0x0
004876eb  51                       PUSH ECX
004876ec  52                       PUSH EDX
004876ed  50                       PUSH EAX
004876ee  8b ce                    MOV ECX,ESI
004876f0  e8 2b ef ff ff           CALL 0x00486620
004876f5  66 8b 0f                 MOV CX,word ptr [EDI]
004876f8  0f b7 86 09 01 00 00     MOVZX EAX,word ptr [ESI + 0x109]
004876ff  66 8b 96 07 01 00 00     MOV DX,word ptr [ESI + 0x107]
00487706  66 89 8e 31 2d 00 00     MOV word ptr [ESI + 0x2d31],CX
0048770d  8b ce                    MOV ECX,ESI
0048770f  66 89 96 33 2d 00 00     MOV word ptr [ESI + 0x2d33],DX
00487716  89 86 35 2d 00 00        MOV dword ptr [ESI + 0x2d35],EAX
0048771c  e8 5f c9 ff ff           CALL 0x00484080
00487721  6a 09                    PUSH 0x9
00487723  8b ce                    MOV ECX,ESI
00487725  e8 06 bf ff ff           CALL 0x00483630
0048772a  5f                       POP EDI
0048772b  5e                       POP ESI
0048772c  c2 04 00                 RET 0x4
