; FUN_00467530 @ 0x00467530, 258 bytes
00467530  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00467536  6a ff                    PUSH -0x1
00467538  68 fb 14 4b 00           PUSH 0x4b14fb
0046753d  50                       PUSH EAX
0046753e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00467545  53                       PUSH EBX
00467546  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0046754a  81 fb 90 01 00 00        CMP EBX,0x190
00467550  56                       PUSH ESI
00467551  57                       PUSH EDI
00467552  8b f1                    MOV ESI,ECX
00467554  7c 23                    JL 0x00467579
00467556  81 fb 63 02 00 00        CMP EBX,0x263
0046755c  7f 1b                    JG 0x00467579
0046755e  bf 01 00 00 00           MOV EDI,0x1
00467563  0f b7 c7                 MOVZX EAX,DI
00467566  8b 8c 86 14 20 00 00     MOV ECX,dword ptr [ESI + EAX*0x4 + 0x2014]
0046756d  85 c9                    TEST ECX,ECX
0046756f  74 20                    JZ 0x00467591
00467571  47                       INC EDI
00467572  66 81 ff d0 07           CMP DI,0x7d0
00467577  75 ea                    JNZ 0x00467563
00467579  66 0d ff ff              OR AX,0xffff
0046757d  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00467581  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00467588  5f                       POP EDI
00467589  5e                       POP ESI
0046758a  5b                       POP EBX
0046758b  83 c4 0c                 ADD ESP,0xc
0046758e  c2 18 00                 RET 0x18
00467591  66 81 ff d0 07           CMP DI,0x7d0
00467596  74 e1                    JZ 0x00467579
00467598  68 0b 01 00 00           PUSH 0x10b
0046759d  e8 4f 9d 03 00           CALL 0x004a12f1
004675a2  83 c4 04                 ADD ESP,0x4
004675a5  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
004675a9  85 c0                    TEST EAX,EAX
004675ab  c7 44 24 14 00 00 00 00  MOV dword ptr [ESP + 0x14],0x0
004675b3  74 23                    JZ 0x004675d8
004675b5  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
004675b9  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
004675bd  51                       PUSH ECX
004675be  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
004675c2  52                       PUSH EDX
004675c3  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
004675c7  51                       PUSH ECX
004675c8  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
004675cc  52                       PUSH EDX
004675cd  51                       PUSH ECX
004675ce  53                       PUSH EBX
004675cf  8b c8                    MOV ECX,EAX
004675d1  e8 8a 1d 02 00           CALL 0x00489360
004675d6  eb 02                    JMP 0x004675da
004675d8  33 c0                    XOR EAX,EAX
004675da  85 c0                    TEST EAX,EAX
004675dc  0f b7 cf                 MOVZX ECX,DI
004675df  89 84 8e 54 3f 00 00     MOV dword ptr [ESI + ECX*0x4 + 0x3f54],EAX
004675e6  74 91                    JZ 0x00467579
004675e8  80 c3 70                 ADD BL,0x70
004675eb  0f b6 d3                 MOVZX EDX,BL
004675ee  8d 04 32                 LEA EAX,[EDX + ESI*0x1]
004675f1  fe 00                    INC byte ptr [EAX]
004675f3  8b 84 8e 54 3f 00 00     MOV EAX,dword ptr [ESI + ECX*0x4 + 0x3f54]
004675fa  66 89 78 64              MOV word ptr [EAX + 0x64],DI
004675fe  c7 84 8e 14 20 00 00 01 00 00 00 MOV dword ptr [ESI + ECX*0x4 + 0x2014],0x1
00467609  c7 84 8e d4 00 00 00 00 00 00 00 MOV dword ptr [ESI + ECX*0x4 + 0xd4],0x0
00467614  8b ce                    MOV ECX,ESI
00467616  e8 75 fe ff ff           CALL 0x00467490
0046761b  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0046761f  66 8b c7                 MOV AX,DI
00467622  5f                       POP EDI
00467623  5e                       POP ESI
00467624  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0046762b  5b                       POP EBX
0046762c  83 c4 0c                 ADD ESP,0xc
0046762f  c2 18 00                 RET 0x18
