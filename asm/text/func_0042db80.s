; FUN_0042db80 @ 0x0042db80, 204 bytes
0042db80  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0042db84  53                       PUSH EBX
0042db85  55                       PUSH EBP
0042db86  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0042db8a  85 c0                    TEST EAX,EAX
0042db8c  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0042db90  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0042db98  8d 5c 24 10              LEA EBX,[ESP + 0x10]
0042db9c  74 07                    JZ 0x0042dba5
0042db9e  e8 3d f3 fd ff           CALL 0x0040cee0
0042dba3  eb 05                    JMP 0x0042dbaa
0042dba5  e8 56 f3 fd ff           CALL 0x0040cf00
0042dbaa  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0042dbae  8b d8                    MOV EBX,EAX
0042dbb0  8d 04 2f                 LEA EAX,[EDI + EBP*0x1]
0042dbb3  3b c1                    CMP EAX,ECX
0042dbb5  7f 22                    JG 0x0042dbd9
0042dbb7  f6 46 1d 04              TEST byte ptr [ESI + 0x1d],0x4
0042dbbb  75 1c                    JNZ 0x0042dbd9
0042dbbd  56                       PUSH ESI
0042dbbe  e8 8d f6 fd ff           CALL 0x0040d250
0042dbc3  83 c4 04                 ADD ESP,0x4
0042dbc6  03 dd                    ADD EBX,EBP
0042dbc8  5d                       POP EBP
0042dbc9  89 5e 14                 MOV dword ptr [ESI + 0x14],EBX
0042dbcc  66 c7 46 1c 10 10        MOV word ptr [ESI + 0x1c],0x1010
0042dbd2  33 c0                    XOR EAX,EAX
0042dbd4  89 7e 18                 MOV dword ptr [ESI + 0x18],EDI
0042dbd7  5b                       POP EBX
0042dbd8  c3                       RET
0042dbd9  8d 4f 02                 LEA ECX,[EDI + 0x2]
0042dbdc  56                       PUSH ESI
0042dbdd  33 c0                    XOR EAX,EAX
0042dbdf  e8 9c 6f fe ff           CALL 0x00414b80
0042dbe4  33 db                    XOR EBX,EBX
0042dbe6  83 c4 04                 ADD ESP,0x4
0042dbe9  3b c3                    CMP EAX,EBX
0042dbeb  75 59                    JNZ 0x0042dc46
0042dbed  39 5c 24 14              CMP dword ptr [ESP + 0x14],EBX
0042dbf1  66 c7 46 1c 10 06        MOV word ptr [ESI + 0x1c],0x610
0042dbf7  88 5e 1f                 MOV byte ptr [ESI + 0x1f],BL
0042dbfa  c6 46 1e 04              MOV byte ptr [ESI + 0x1e],0x4
0042dbfe  74 15                    JZ 0x0042dc15
0042dc00  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0042dc04  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
0042dc07  55                       PUSH EBP
0042dc08  51                       PUSH ECX
0042dc09  8b cf                    MOV ECX,EDI
0042dc0b  e8 b0 aa ff ff           CALL 0x004286c0
0042dc10  83 c4 08                 ADD ESP,0x8
0042dc13  eb 13                    JMP 0x0042dc28
0042dc15  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
0042dc18  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0042dc1c  52                       PUSH EDX
0042dc1d  57                       PUSH EDI
0042dc1e  55                       PUSH EBP
0042dc1f  50                       PUSH EAX
0042dc20  e8 4b f8 ff ff           CALL 0x0042d470
0042dc25  83 c4 10                 ADD ESP,0x10
0042dc28  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
0042dc2b  88 1c 0f                 MOV byte ptr [EDI + ECX*0x1],BL
0042dc2e  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
0042dc31  8b e8                    MOV EBP,EAX
0042dc33  3b eb                    CMP EBP,EBX
0042dc35  88 5c 3a 01              MOV byte ptr [EDX + EDI*0x1 + 0x1],BL
0042dc39  74 09                    JZ 0x0042dc44
0042dc3b  56                       PUSH ESI
0042dc3c  e8 0f f6 fd ff           CALL 0x0040d250
0042dc41  83 c4 04                 ADD ESP,0x4
0042dc44  8b c5                    MOV EAX,EBP
0042dc46  5d                       POP EBP
0042dc47  89 7e 18                 MOV dword ptr [ESI + 0x18],EDI
0042dc4a  5b                       POP EBX
0042dc4b  c3                       RET
