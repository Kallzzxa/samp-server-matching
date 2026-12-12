; FUN_0041a910 @ 0x0041a910, 104 bytes
0041a910  53                       PUSH EBX
0041a911  56                       PUSH ESI
0041a912  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0041a916  85 f6                    TEST ESI,ESI
0041a918  57                       PUSH EDI
0041a919  74 4e                    JZ 0x0041a969
0041a91b  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0041a91f  90                       NOP
0041a920  8b 3e                    MOV EDI,dword ptr [ESI]
0041a922  53                       PUSH EBX
0041a923  e8 b8 43 ff ff           CALL 0x0040ece0
0041a928  83 c4 04                 ADD ESP,0x4
0041a92b  85 c0                    TEST EAX,EAX
0041a92d  75 40                    JNZ 0x0041a96f
0041a92f  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0041a932  50                       PUSH EAX
0041a933  53                       PUSH EBX
0041a934  e8 f7 5f 00 00           CALL 0x00420930
0041a939  83 c4 08                 ADD ESP,0x8
0041a93c  85 c0                    TEST EAX,EAX
0041a93e  75 2f                    JNZ 0x0041a96f
0041a940  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0041a943  51                       PUSH ECX
0041a944  53                       PUSH EBX
0041a945  e8 76 b8 ff ff           CALL 0x004161c0
0041a94a  83 c4 08                 ADD ESP,0x8
0041a94d  85 c0                    TEST EAX,EAX
0041a94f  75 1e                    JNZ 0x0041a96f
0041a951  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
0041a954  52                       PUSH EDX
0041a955  53                       PUSH EBX
0041a956  e8 65 b8 ff ff           CALL 0x004161c0
0041a95b  83 c4 08                 ADD ESP,0x8
0041a95e  85 c0                    TEST EAX,EAX
0041a960  75 0d                    JNZ 0x0041a96f
0041a962  8b 76 1c                 MOV ESI,dword ptr [ESI + 0x1c]
0041a965  85 f6                    TEST ESI,ESI
0041a967  75 b7                    JNZ 0x0041a920
0041a969  5f                       POP EDI
0041a96a  5e                       POP ESI
0041a96b  33 c0                    XOR EAX,EAX
0041a96d  5b                       POP EBX
0041a96e  c3                       RET
0041a96f  5f                       POP EDI
0041a970  5e                       POP ESI
0041a971  b8 01 00 00 00           MOV EAX,0x1
0041a976  5b                       POP EBX
0041a977  c3                       RET
