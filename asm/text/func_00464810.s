; FUN_00464810 @ 0x00464810, 105 bytes
00464810  66 8b 44 24 04           MOV AX,word ptr [ESP + 0x4]
00464815  66 3d e8 03              CMP AX,0x3e8
00464819  53                       PUSH EBX
0046481a  56                       PUSH ESI
0046481b  57                       PUSH EDI
0046481c  8b f1                    MOV ESI,ECX
0046481e  73 51                    JNC 0x00464871
00464820  0f b7 f8                 MOVZX EDI,AX
00464823  8b 84 be a0 0f 00 00     MOV EAX,dword ptr [ESI + EDI*0x4 + 0xfa0]
0046482a  85 c0                    TEST EAX,EAX
0046482c  74 43                    JZ 0x00464871
0046482e  8b 9c be 40 1f 00 00     MOV EBX,dword ptr [ESI + EDI*0x4 + 0x1f40]
00464835  85 db                    TEST EBX,EBX
00464837  74 38                    JZ 0x00464871
00464839  8b cb                    MOV ECX,EBX
0046483b  e8 20 aa 02 00           CALL 0x0048f260
00464840  53                       PUSH EBX
00464841  e8 22 cb 03 00           CALL 0x004a1368
00464846  83 c4 04                 ADD ESP,0x4
00464849  8b ce                    MOV ECX,ESI
0046484b  c7 84 be a0 0f 00 00 00 00 00 00 MOV dword ptr [ESI + EDI*0x4 + 0xfa0],0x0
00464856  c7 84 be 40 1f 00 00 00 00 00 00 MOV dword ptr [ESI + EDI*0x4 + 0x1f40],0x0
00464861  e8 da fc ff ff           CALL 0x00464540
00464866  5f                       POP EDI
00464867  5e                       POP ESI
00464868  b8 01 00 00 00           MOV EAX,0x1
0046486d  5b                       POP EBX
0046486e  c2 04 00                 RET 0x4
00464871  5f                       POP EDI
00464872  5e                       POP ESI
00464873  33 c0                    XOR EAX,EAX
00464875  5b                       POP EBX
00464876  c2 04 00                 RET 0x4
