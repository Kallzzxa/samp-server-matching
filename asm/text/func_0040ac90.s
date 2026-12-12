; FUN_0040ac90 @ 0x0040ac90, 59 bytes
0040ac90  8b 07                    MOV EAX,dword ptr [EDI]
0040ac92  53                       PUSH EBX
0040ac93  33 db                    XOR EBX,EBX
0040ac95  3b c3                    CMP EAX,EBX
0040ac97  74 1d                    JZ 0x0040acb6
0040ac99  56                       PUSH ESI
0040ac9a  8d 9b 00 00 00 00        LEA EBX,[EBX]
0040aca0  8b 30                    MOV ESI,dword ptr [EAX]
0040aca2  50                       PUSH EAX
0040aca3  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0040aca6  50                       PUSH EAX
0040aca7  e8 84 d4 ff ff           CALL 0x00408130
0040acac  83 c4 08                 ADD ESP,0x8
0040acaf  3b f3                    CMP ESI,EBX
0040acb1  8b c6                    MOV EAX,ESI
0040acb3  75 eb                    JNZ 0x0040aca0
0040acb5  5e                       POP ESI
0040acb6  89 1f                    MOV dword ptr [EDI],EBX
0040acb8  66 89 5f 18              MOV word ptr [EDI + 0x18],BX
0040acbc  89 5f 08                 MOV dword ptr [EDI + 0x8],EBX
0040acbf  89 5f 0c                 MOV dword ptr [EDI + 0xc],EBX
0040acc2  89 5f 14                 MOV dword ptr [EDI + 0x14],EBX
0040acc5  c6 47 1a 01              MOV byte ptr [EDI + 0x1a],0x1
0040acc9  5b                       POP EBX
0040acca  c3                       RET
