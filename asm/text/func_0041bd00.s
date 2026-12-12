; FUN_0041bd00 @ 0x0041bd00, 195 bytes
0041bd00  51                       PUSH ECX
0041bd01  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0041bd05  8b 08                    MOV ECX,dword ptr [EAX]
0041bd07  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
0041bd0a  53                       PUSH EBX
0041bd0b  33 db                    XOR EBX,EBX
0041bd0d  a9 00 00 00 04           TEST EAX,0x4000000
0041bd12  55                       PUSH EBP
0041bd13  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0041bd17  0f 84 a0 00 00 00        JZ 0x0041bdbd
0041bd1d  56                       PUSH ESI
0041bd1e  57                       PUSH EDI
0041bd1f  8b 7d 24                 MOV EDI,dword ptr [EBP + 0x24]
0041bd22  85 ff                    TEST EDI,EDI
0041bd24  74 2e                    JZ 0x0041bd54
0041bd26  8b 47 14                 MOV EAX,dword ptr [EDI + 0x14]
0041bd29  85 c0                    TEST EAX,EAX
0041bd2b  7e 20                    JLE 0x0041bd4d
0041bd2d  8d 57 24                 LEA EDX,[EDI + 0x24]
0041bd30  8b f0                    MOV ESI,EAX
0041bd32  8b 0a                    MOV ECX,dword ptr [EDX]
0041bd34  83 f9 1f                 CMP ECX,0x1f
0041bd37  7e 05                    JLE 0x0041bd3e
0041bd39  83 c8 ff                 OR EAX,0xffffffff
0041bd3c  eb 07                    JMP 0x0041bd45
0041bd3e  b8 01 00 00 00           MOV EAX,0x1
0041bd43  d3 e0                    SHL EAX,CL
0041bd45  0b d8                    OR EBX,EAX
0041bd47  83 c2 08                 ADD EDX,0x8
0041bd4a  4e                       DEC ESI
0041bd4b  75 e5                    JNZ 0x0041bd32
0041bd4d  8b 7f 04                 MOV EDI,dword ptr [EDI + 0x4]
0041bd50  85 ff                    TEST EDI,EDI
0041bd52  75 d2                    JNZ 0x0041bd26
0041bd54  8b c5                    MOV EAX,EBP
0041bd56  e8 e5 3a ff ff           CALL 0x0040f840
0041bd5b  8b f8                    MOV EDI,EAX
0041bd5d  85 ff                    TEST EDI,EDI
0041bd5f  74 54                    JZ 0x0041bdb5
0041bd61  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0041bd65  6a 00                    PUSH 0x0
0041bd67  8d 54 24 14              LEA EDX,[ESP + 0x14]
0041bd6b  52                       PUSH EDX
0041bd6c  57                       PUSH EDI
0041bd6d  55                       PUSH EBP
0041bd6e  50                       PUSH EAX
0041bd6f  c7 44 24 24 00 00 00 00  MOV dword ptr [ESP + 0x24],0x0
0041bd77  e8 b4 fd ff ff           CALL 0x0041bb30
0041bd7c  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0041bd80  83 c4 14                 ADD ESP,0x14
0041bd83  85 c0                    TEST EAX,EAX
0041bd85  74 27                    JZ 0x0041bdae
0041bd87  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0041bd8a  85 c9                    TEST ECX,ECX
0041bd8c  7e 20                    JLE 0x0041bdae
0041bd8e  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
0041bd91  8b f1                    MOV ESI,ECX
0041bd93  8b 0a                    MOV ECX,dword ptr [EDX]
0041bd95  83 f9 1f                 CMP ECX,0x1f
0041bd98  7e 05                    JLE 0x0041bd9f
0041bd9a  83 c8 ff                 OR EAX,0xffffffff
0041bd9d  eb 07                    JMP 0x0041bda6
0041bd9f  b8 01 00 00 00           MOV EAX,0x1
0041bda4  d3 e0                    SHL EAX,CL
0041bda6  0b d8                    OR EBX,EAX
0041bda8  83 c2 04                 ADD EDX,0x4
0041bdab  4e                       DEC ESI
0041bdac  75 e5                    JNZ 0x0041bd93
0041bdae  8b 7f 0c                 MOV EDI,dword ptr [EDI + 0xc]
0041bdb1  85 ff                    TEST EDI,EDI
0041bdb3  75 ac                    JNZ 0x0041bd61
0041bdb5  5f                       POP EDI
0041bdb6  5e                       POP ESI
0041bdb7  5d                       POP EBP
0041bdb8  8b c3                    MOV EAX,EBX
0041bdba  5b                       POP EBX
0041bdbb  59                       POP ECX
0041bdbc  c3                       RET
0041bdbd  5d                       POP EBP
0041bdbe  8b c3                    MOV EAX,EBX
0041bdc0  5b                       POP EBX
0041bdc1  59                       POP ECX
0041bdc2  c3                       RET
