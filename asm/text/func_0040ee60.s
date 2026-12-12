; FUN_0040ee60 @ 0x0040ee60, 129 bytes
0040ee60  83 ec 0c                 SUB ESP,0xc
0040ee63  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0040ee67  53                       PUSH EBX
0040ee68  55                       PUSH EBP
0040ee69  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
0040ee6d  56                       PUSH ESI
0040ee6e  57                       PUSH EDI
0040ee6f  8b f0                    MOV ESI,EAX
0040ee71  33 ff                    XOR EDI,EDI
0040ee73  e8 08 95 ff ff           CALL 0x00408380
0040ee78  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0040ee7c  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0040ee7f  33 db                    XOR EBX,EBX
0040ee81  85 c0                    TEST EAX,EAX
0040ee83  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0040ee87  7e 4e                    JLE 0x0040eed7
0040ee89  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0040ee8c  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0040ee90  83 fb 02                 CMP EBX,0x2
0040ee93  8b c3                    MOV EAX,EBX
0040ee95  7d 03                    JGE 0x0040ee9a
0040ee97  83 f0 01                 XOR EAX,0x1
0040ee9a  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0040ee9e  c1 e0 04                 SHL EAX,0x4
0040eea1  8b 74 08 0c              MOV ESI,dword ptr [EAX + ECX*0x1 + 0xc]
0040eea5  03 c1                    ADD EAX,ECX
0040eea7  85 ed                    TEST EBP,EBP
0040eea9  74 0d                    JZ 0x0040eeb8
0040eeab  8b 10                    MOV EDX,dword ptr [EAX]
0040eead  8b cd                    MOV ECX,EBP
0040eeaf  e8 9c 95 ff ff           CALL 0x00408450
0040eeb4  85 c0                    TEST EAX,EAX
0040eeb6  75 16                    JNZ 0x0040eece
0040eeb8  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0040eebc  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
0040eec0  83 c6 14                 ADD ESI,0x14
0040eec3  e8 a8 a2 ff ff           CALL 0x00409170
0040eec8  8b f8                    MOV EDI,EAX
0040eeca  85 ff                    TEST EDI,EDI
0040eecc  75 09                    JNZ 0x0040eed7
0040eece  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0040eed2  43                       INC EBX
0040eed3  3b d8                    CMP EBX,EAX
0040eed5  7c b9                    JL 0x0040ee90
0040eed7  8b c7                    MOV EAX,EDI
0040eed9  5f                       POP EDI
0040eeda  5e                       POP ESI
0040eedb  5d                       POP EBP
0040eedc  5b                       POP EBX
0040eedd  83 c4 0c                 ADD ESP,0xc
0040eee0  c3                       RET
