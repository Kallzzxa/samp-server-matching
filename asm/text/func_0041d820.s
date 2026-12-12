; FUN_0041d820 @ 0x0041d820, 75 bytes
0041d820  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0041d824  85 c0                    TEST EAX,EAX
0041d826  7c 35                    JL 0x0041d85d
0041d828  83 f8 09                 CMP EAX,0x9
0041d82b  7d 30                    JGE 0x0041d85d
0041d82d  8b 0c 85 20 d4 4e 00     MOV ECX,dword ptr [EAX*0x4 + 0x4ed420]
0041d834  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
0041d838  89 0a                    MOV dword ptr [EDX],ECX
0041d83a  8b 14 85 44 d4 4e 00     MOV EDX,dword ptr [EAX*0x4 + 0x4ed444]
0041d841  56                       PUSH ESI
0041d842  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0041d846  8d 04 85 44 d4 4e 00     LEA EAX,[EAX*0x4 + 0x4ed444]
0041d84d  89 16                    MOV dword ptr [ESI],EDX
0041d84f  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0041d853  85 d2                    TEST EDX,EDX
0041d855  5e                       POP ESI
0041d856  74 02                    JZ 0x0041d85a
0041d858  89 08                    MOV dword ptr [EAX],ECX
0041d85a  33 c0                    XOR EAX,EAX
0041d85c  c3                       RET
0041d85d  68 78 2d 00 00           PUSH 0x2d78
0041d862  e8 59 ff ff ff           CALL 0x0041d7c0
0041d867  83 c4 04                 ADD ESP,0x4
0041d86a  c3                       RET
