; FUN_00401320 @ 0x00401320, 222 bytes
00401320  53                       PUSH EBX
00401321  8b 5c 24 08              MOV EBX,dword ptr [ESP + 0x8]
00401325  8b 43 28                 MOV EAX,dword ptr [EBX + 0x28]
00401328  84 e4                    TEST AH,AH
0040132a  79 07                    JNS 0x00401333
0040132c  b8 16 00 00 00           MOV EAX,0x16
00401331  5b                       POP EBX
00401332  c3                       RET
00401333  56                       PUSH ESI
00401334  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00401338  66 81 7e 04 e0 f1        CMP word ptr [ESI + 0x4],0xf1e0
0040133e  75 24                    JNZ 0x00401364
00401340  80 7e 06 06              CMP byte ptr [ESI + 0x6],0x6
00401344  0f 8c ac 00 00 00        JL 0x004013f6
0040134a  80 7e 07 08              CMP byte ptr [ESI + 0x7],0x8
0040134e  0f 8f a2 00 00 00        JG 0x004013f6
00401354  66 8b 46 0a              MOV AX,word ptr [ESI + 0xa]
00401358  66 3d 18 00              CMP AX,0x18
0040135c  74 0e                    JZ 0x0040136c
0040135e  66 3d 08 00              CMP AX,0x8
00401362  74 0e                    JZ 0x00401372
00401364  5e                       POP ESI
00401365  b8 11 00 00 00           MOV EAX,0x11
0040136a  5b                       POP EBX
0040136b  c3                       RET
0040136c  66 3d 08 00              CMP AX,0x8
00401370  75 0a                    JNZ 0x0040137c
00401372  8b 46 34                 MOV EAX,dword ptr [ESI + 0x34]
00401375  66 83 3c 06 1f           CMP word ptr [ESI + EAX*0x1],0x1f
0040137a  77 e8                    JA 0x00401364
0040137c  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
0040137f  85 c0                    TEST EAX,EAX
00401381  7e e1                    JLE 0x00401364
00401383  f6 46 08 04              TEST byte ptr [ESI + 0x8],0x4
00401387  57                       PUSH EDI
00401388  74 18                    JZ 0x004013a2
0040138a  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0040138d  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
00401390  8b 06                    MOV EAX,dword ptr [ESI]
00401392  2b d1                    SUB EDX,ECX
00401394  52                       PUSH EDX
00401395  2b c1                    SUB EAX,ECX
00401397  8d 3c 31                 LEA EDI,[ECX + ESI*0x1]
0040139a  e8 a1 fe ff ff           CALL 0x00401240
0040139f  83 c4 04                 ADD ESP,0x4
004013a2  89 33                    MOV dword ptr [EBX],ESI
004013a4  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
004013a7  c7 44 30 fc 00 00 00 00  MOV dword ptr [EAX + ESI*0x1 + -0x4],0x0
004013af  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
004013b2  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
004013b5  2b c8                    SUB ECX,EAX
004013b7  89 4b 1c                 MOV dword ptr [EBX + 0x1c],ECX
004013ba  8b 7e 10                 MOV EDI,dword ptr [ESI + 0x10]
004013bd  8b 56 18                 MOV EDX,dword ptr [ESI + 0x18]
004013c0  2b d7                    SUB EDX,EDI
004013c2  8b c1                    MOV EAX,ECX
004013c4  83 ea 04                 SUB EDX,0x4
004013c7  89 43 18                 MOV dword ptr [EBX + 0x18],EAX
004013ca  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
004013cd  85 c0                    TEST EAX,EAX
004013cf  8b ca                    MOV ECX,EDX
004013d1  89 53 24                 MOV dword ptr [EBX + 0x24],EDX
004013d4  89 4b 20                 MOV dword ptr [EBX + 0x20],ECX
004013d7  5f                       POP EDI
004013d8  75 07                    JNZ 0x004013e1
004013da  c7 43 08 70 10 40 00     MOV dword ptr [EBX + 0x8],0x401070
004013e1  53                       PUSH EBX
004013e2  c7 43 04 00 00 00 00     MOV dword ptr [EBX + 0x4],0x0
004013e9  e8 e2 fc ff ff           CALL 0x004010d0
004013ee  83 c4 04                 ADD ESP,0x4
004013f1  5e                       POP ESI
004013f2  33 c0                    XOR EAX,EAX
004013f4  5b                       POP EBX
004013f5  c3                       RET
004013f6  5e                       POP ESI
004013f7  b8 12 00 00 00           MOV EAX,0x12
004013fc  5b                       POP EBX
004013fd  c3                       RET
