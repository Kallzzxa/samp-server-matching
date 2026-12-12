; __flsbuf @ 0x004a53e8, 281 bytes
004a53e8  55                       PUSH EBP
004a53e9  8b ec                    MOV EBP,ESP
004a53eb  53                       PUSH EBX
004a53ec  56                       PUSH ESI
004a53ed  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
004a53f0  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004a53f3  a8 82                    TEST AL,0x82
004a53f5  8b 5e 10                 MOV EBX,dword ptr [ESI + 0x10]
004a53f8  0f 84 f6 00 00 00        JZ 0x004a54f4
004a53fe  a8 40                    TEST AL,0x40
004a5400  0f 85 ee 00 00 00        JNZ 0x004a54f4
004a5406  a8 01                    TEST AL,0x1
004a5408  74 17                    JZ 0x004a5421
004a540a  83 66 04 00              AND dword ptr [ESI + 0x4],0x0
004a540e  a8 10                    TEST AL,0x10
004a5410  0f 84 de 00 00 00        JZ 0x004a54f4
004a5416  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
004a5419  83 e0 fe                 AND EAX,0xfffffffe
004a541c  89 0e                    MOV dword ptr [ESI],ECX
004a541e  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
004a5421  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004a5424  83 66 04 00              AND dword ptr [ESI + 0x4],0x0
004a5428  83 65 0c 00              AND dword ptr [EBP + 0xc],0x0
004a542c  83 e0 ef                 AND EAX,0xffffffef
004a542f  83 c8 02                 OR EAX,0x2
004a5432  66 a9 0c 01              TEST AX,0x10c
004a5436  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
004a5439  75 22                    JNZ 0x004a545d
004a543b  81 fe 38 be 4e 00        CMP ESI,0x4ebe38
004a5441  74 08                    JZ 0x004a544b
004a5443  81 fe 58 be 4e 00        CMP ESI,0x4ebe58
004a5449  75 0b                    JNZ 0x004a5456
004a544b  53                       PUSH EBX
004a544c  e8 51 73 00 00           CALL 0x004ac7a2
004a5451  85 c0                    TEST EAX,EAX
004a5453  59                       POP ECX
004a5454  75 07                    JNZ 0x004a545d
004a5456  56                       PUSH ESI
004a5457  e8 f7 05 00 00           CALL 0x004a5a53
004a545c  59                       POP ECX
004a545d  66 f7 46 0c 08 01        TEST word ptr [ESI + 0xc],0x108
004a5463  57                       PUSH EDI
004a5464  74 64                    JZ 0x004a54ca
004a5466  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
004a5469  8b 3e                    MOV EDI,dword ptr [ESI]
004a546b  8d 48 01                 LEA ECX,[EAX + 0x1]
004a546e  89 0e                    MOV dword ptr [ESI],ECX
004a5470  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
004a5473  2b f8                    SUB EDI,EAX
004a5475  49                       DEC ECX
004a5476  85 ff                    TEST EDI,EDI
004a5478  89 4e 04                 MOV dword ptr [ESI + 0x4],ECX
004a547b  7e 0d                    JLE 0x004a548a
004a547d  57                       PUSH EDI
004a547e  50                       PUSH EAX
004a547f  53                       PUSH EBX
004a5480  e8 30 e3 ff ff           CALL 0x004a37b5
004a5485  89 45 0c                 MOV dword ptr [EBP + 0xc],EAX
004a5488  eb 33                    JMP 0x004a54bd
004a548a  83 fb ff                 CMP EBX,-0x1
004a548d  74 19                    JZ 0x004a54a8
004a548f  8b cb                    MOV ECX,EBX
004a5491  c1 f9 05                 SAR ECX,0x5
004a5494  8b 0c 8d 40 c9 51 00     MOV ECX,dword ptr [ECX*0x4 + 0x51c940]
004a549b  8b c3                    MOV EAX,EBX
004a549d  83 e0 1f                 AND EAX,0x1f
004a54a0  8d 04 c0                 LEA EAX,[EAX + EAX*0x8]
004a54a3  8d 04 81                 LEA EAX,[ECX + EAX*0x4]
004a54a6  eb 05                    JMP 0x004a54ad
004a54a8  b8 08 c3 4e 00           MOV EAX,0x4ec308
004a54ad  f6 40 04 20              TEST byte ptr [EAX + 0x4],0x20
004a54b1  74 0d                    JZ 0x004a54c0
004a54b3  6a 02                    PUSH 0x2
004a54b5  6a 00                    PUSH 0x0
004a54b7  53                       PUSH EBX
004a54b8  e8 5f 1a 00 00           CALL 0x004a6f1c
004a54bd  83 c4 0c                 ADD ESP,0xc
004a54c0  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
004a54c3  8a 4d 08                 MOV CL,byte ptr [EBP + 0x8]
004a54c6  88 08                    MOV byte ptr [EAX],CL
004a54c8  eb 14                    JMP 0x004a54de
004a54ca  33 ff                    XOR EDI,EDI
004a54cc  47                       INC EDI
004a54cd  57                       PUSH EDI
004a54ce  8d 45 08                 LEA EAX,[EBP + 0x8]
004a54d1  50                       PUSH EAX
004a54d2  53                       PUSH EBX
004a54d3  e8 dd e2 ff ff           CALL 0x004a37b5
004a54d8  83 c4 0c                 ADD ESP,0xc
004a54db  89 45 0c                 MOV dword ptr [EBP + 0xc],EAX
004a54de  39 7d 0c                 CMP dword ptr [EBP + 0xc],EDI
004a54e1  5f                       POP EDI
004a54e2  74 06                    JZ 0x004a54ea
004a54e4  83 4e 0c 20              OR dword ptr [ESI + 0xc],0x20
004a54e8  eb 10                    JMP 0x004a54fa
004a54ea  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a54ed  25 ff 00 00 00           AND EAX,0xff
004a54f2  eb 09                    JMP 0x004a54fd
004a54f4  83 c8 20                 OR EAX,0x20
004a54f7  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
004a54fa  83 c8 ff                 OR EAX,0xffffffff
004a54fd  5e                       POP ESI
004a54fe  5b                       POP EBX
004a54ff  5d                       POP EBP
004a5500  c3                       RET
