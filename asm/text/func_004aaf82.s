; FUN_004aaf82 @ 0x004aaf82, 78 bytes
004aaf82  56                       PUSH ESI
004aaf83  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004aaf87  8b 06                    MOV EAX,dword ptr [ESI]
004aaf89  81 38 63 73 6d e0        CMP dword ptr [EAX],0xe06d7363
004aaf8f  75 1c                    JNZ 0x004aafad
004aaf91  83 78 10 03              CMP dword ptr [EAX + 0x10],0x3
004aaf95  75 16                    JNZ 0x004aafad
004aaf97  8b 40 14                 MOV EAX,dword ptr [EAX + 0x14]
004aaf9a  3d 20 05 93 19           CMP EAX,0x19930520
004aaf9f  74 07                    JZ 0x004aafa8
004aafa1  3d 21 05 93 19           CMP EAX,0x19930521
004aafa6  75 05                    JNZ 0x004aafad
004aafa8  e8 ab ee ff ff           CALL 0x004a9e58
004aafad  a1 a4 c4 51 00           MOV EAX,[0x0051c4a4]
004aafb2  85 c0                    TEST EAX,EAX
004aafb4  74 14                    JZ 0x004aafca
004aafb6  50                       PUSH EAX
004aafb7  e8 ac 42 00 00           CALL 0x004af268
004aafbc  85 c0                    TEST EAX,EAX
004aafbe  59                       POP ECX
004aafbf  74 09                    JZ 0x004aafca
004aafc1  56                       PUSH ESI
004aafc2  ff 15 a4 c4 51 00        CALL dword ptr [0x0051c4a4]
004aafc8  eb 02                    JMP 0x004aafcc
004aafca  33 c0                    XOR EAX,EAX
004aafcc  5e                       POP ESI
004aafcd  c2 04 00                 RET 0x4
