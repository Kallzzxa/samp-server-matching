; FUN_0045bb00 @ 0x0045bb00, 153 bytes
0045bb00  53                       PUSH EBX
0045bb01  8b 5c 24 08              MOV EBX,dword ptr [ESP + 0x8]
0045bb05  55                       PUSH EBP
0045bb06  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0045bb0a  8b 84 ab d4 00 00 00     MOV EAX,dword ptr [EBX + EBP*0x4 + 0xd4]
0045bb11  66 8b 50 08              MOV DX,word ptr [EAX + 0x8]
0045bb15  8b 8c ab d0 00 00 00     MOV ECX,dword ptr [EBX + EBP*0x4 + 0xd0]
0045bb1c  56                       PUSH ESI
0045bb1d  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
0045bb21  57                       PUSH EDI
0045bb22  66 89 16                 MOV word ptr [ESI],DX
0045bb25  8b 78 04                 MOV EDI,dword ptr [EAX + 0x4]
0045bb28  85 ff                    TEST EDI,EDI
0045bb2a  7e 31                    JLE 0x0045bb5d
0045bb2c  8d 74 b8 48              LEA ESI,[EAX + EDI*0x4 + 0x48]
0045bb30  8d 54 78 08              LEA EDX,[EAX + EDI*0x2 + 0x8]
0045bb34  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
0045bb38  eb 06                    JMP 0x0045bb40
0045bb3a  8d 9b 00 00 00 00        ; alignment pad
0045bb40  66 8b 7a fe              MOV DI,word ptr [EDX + -0x2]
0045bb44  66 89 3a                 MOV word ptr [EDX],DI
0045bb47  8b 7e fc                 MOV EDI,dword ptr [ESI + -0x4]
0045bb4a  89 3e                    MOV dword ptr [ESI],EDI
0045bb4c  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0045bb50  83 c2 fe                 ADD EDX,-0x2
0045bb53  83 c6 fc                 ADD ESI,-0x4
0045bb56  4f                       DEC EDI
0045bb57  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
0045bb5b  75 e3                    JNZ 0x0045bb40
0045bb5d  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
0045bb60  66 8b 54 51 06           MOV DX,word ptr [ECX + EDX*0x2 + 0x6]
0045bb65  8b 70 04                 MOV ESI,dword ptr [EAX + 0x4]
0045bb68  66 89 50 08              MOV word ptr [EAX + 0x8],DX
0045bb6c  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
0045bb6f  8b 54 91 44              MOV EDX,dword ptr [ECX + EDX*0x4 + 0x44]
0045bb73  89 50 48                 MOV dword ptr [EAX + 0x48],EDX
0045bb76  46                       INC ESI
0045bb77  89 70 04                 MOV dword ptr [EAX + 0x4],ESI
0045bb7a  ff 49 04                 DEC dword ptr [ECX + 0x4]
0045bb7d  66 8b 48 08              MOV CX,word ptr [EAX + 0x8]
0045bb81  5f                       POP EDI
0045bb82  66 89 4c 6b 08           MOV word ptr [EBX + EBP*0x2 + 0x8],CX
0045bb87  66 8b 50 08              MOV DX,word ptr [EAX + 0x8]
0045bb8b  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0045bb8f  5e                       POP ESI
0045bb90  5d                       POP EBP
0045bb91  66 89 50 02              MOV word ptr [EAX + 0x2],DX
0045bb95  5b                       POP EBX
0045bb96  c2 0c 00                 RET 0xc
