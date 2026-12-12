; FUN_00465460 @ 0x00465460, 243 bytes
00465460  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00465466  6a ff                    PUSH -0x1
00465468  68 4b 14 4b 00           PUSH 0x4b144b
0046546d  50                       PUSH EAX
0046546e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00465475  53                       PUSH EBX
00465476  66 8b 5c 24 14           MOV BX,word ptr [ESP + 0x14]
0046547b  56                       PUSH ESI
0046547c  57                       PUSH EDI
0046547d  8b f9                    MOV EDI,ECX
0046547f  be 01 00 00 00           MOV ESI,0x1
00465484  0f b7 c6                 MOVZX EAX,SI
00465487  8b 8c 87 40 43 f4 00     MOV ECX,dword ptr [EDI + EAX*0x4 + 0xf44340]
0046548e  85 c9                    TEST ECX,ECX
00465490  75 11                    JNZ 0x004654a3
00465492  0f b7 cb                 MOVZX ECX,BX
00465495  69 c9 d0 07 00 00        IMUL ECX,ECX,0x7d0
0046549b  03 c8                    ADD ECX,EAX
0046549d  83 3c 8f 00              CMP dword ptr [EDI + ECX*0x4],0x0
004654a1  74 20                    JZ 0x004654c3
004654a3  46                       INC ESI
004654a4  66 81 fe d0 07           CMP SI,0x7d0
004654a9  75 d9                    JNZ 0x00465484
004654ab  66 0d ff ff              OR AX,0xffff
004654af  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
004654b3  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
004654ba  5f                       POP EDI
004654bb  5e                       POP ESI
004654bc  5b                       POP EBX
004654bd  83 c4 0c                 ADD ESP,0xc
004654c0  c2 14 00                 RET 0x14
004654c3  66 81 fe d0 07           CMP SI,0x7d0
004654c8  74 e1                    JZ 0x004654ab
004654ca  68 75 0e 00 00           PUSH 0xe75
004654cf  e8 1d be 03 00           CALL 0x004a12f1
004654d4  83 c4 04                 ADD ESP,0x4
004654d7  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
004654db  85 c0                    TEST EAX,EAX
004654dd  c7 44 24 14 00 00 00 00  MOV dword ptr [ESP + 0x14],0x0
004654e5  74 c4                    JZ 0x004654ab
004654e7  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
004654eb  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
004654ef  52                       PUSH EDX
004654f0  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
004654f4  51                       PUSH ECX
004654f5  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
004654f9  52                       PUSH EDX
004654fa  51                       PUSH ECX
004654fb  8b c8                    MOV ECX,EAX
004654fd  e8 6e 82 03 00           CALL 0x0049d770
00465502  85 c0                    TEST EAX,EAX
00465504  74 a5                    JZ 0x004654ab
00465506  0f b7 d3                 MOVZX EDX,BX
00465509  8b da                    MOV EBX,EDX
0046550b  69 db d0 07 00 00        IMUL EBX,EBX,0x7d0
00465511  81 c2 e9 03 00 00        ADD EDX,0x3e9
00465517  69 d2 d0 07 00 00        IMUL EDX,EDX,0x7d0
0046551d  0f b7 ce                 MOVZX ECX,SI
00465520  66 89 30                 MOV word ptr [EAX],SI
00465523  03 d9                    ADD EBX,ECX
00465525  c7 04 9f 01 00 00 00     MOV dword ptr [EDI + EBX*0x4],0x1
0046552c  03 d1                    ADD EDX,ECX
0046552e  89 04 97                 MOV dword ptr [EDI + EDX*0x4],EAX
00465531  c7 84 8f 00 12 7a 00 01 00 00 00 MOV dword ptr [EDI + ECX*0x4 + 0x7a1200],0x1
0046553c  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00465540  5f                       POP EDI
00465541  66 8b c6                 MOV AX,SI
00465544  5e                       POP ESI
00465545  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0046554c  5b                       POP EBX
0046554d  83 c4 0c                 ADD ESP,0xc
00465550  c2 14 00                 RET 0x14
