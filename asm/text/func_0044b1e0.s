; FUN_0044b1e0 @ 0x0044b1e0, 222 bytes
0044b1e0  51                       PUSH ECX
0044b1e1  53                       PUSH EBX
0044b1e2  56                       PUSH ESI
0044b1e3  57                       PUSH EDI
0044b1e4  8b f9                    MOV EDI,ECX
0044b1e6  8b 1f                    MOV EBX,dword ptr [EDI]
0044b1e8  8b f0                    MOV ESI,EAX
0044b1ea  f7 43 0c 00 00 00 04     TEST dword ptr [EBX + 0xc],0x4000000
0044b1f1  74 3e                    JZ 0x0044b231
0044b1f3  f6 46 22 10              TEST byte ptr [ESI + 0x22],0x10
0044b1f7  75 38                    JNZ 0x0044b231
0044b1f9  8b 46 1c                 MOV EAX,dword ptr [ESI + 0x1c]
0044b1fc  85 c0                    TEST EAX,EAX
0044b1fe  75 31                    JNZ 0x0044b231
0044b200  55                       PUSH EBP
0044b201  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0044b209  e8 12 15 fd ff           CALL 0x0041c720
0044b20e  8b e8                    MOV EBP,EAX
0044b210  8b c6                    MOV EAX,ESI
0044b212  e8 29 46 fc ff           CALL 0x0040f840
0044b217  85 c0                    TEST EAX,EAX
0044b219  75 39                    JNZ 0x0044b254
0044b21b  8b 46 24                 MOV EAX,dword ptr [ESI + 0x24]
0044b21e  85 c0                    TEST EAX,EAX
0044b220  74 0e                    JZ 0x0044b230
0044b222  8a 48 18                 MOV CL,byte ptr [EAX + 0x18]
0044b225  84 c9                    TEST CL,CL
0044b227  75 0d                    JNZ 0x0044b236
0044b229  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
0044b22c  85 c0                    TEST EAX,EAX
0044b22e  75 f2                    JNZ 0x0044b222
0044b230  5d                       POP EBP
0044b231  5f                       POP EDI
0044b232  5e                       POP ESI
0044b233  5b                       POP EBX
0044b234  59                       POP ECX
0044b235  c3                       RET
0044b236  8b c5                    MOV EAX,EBP
0044b238  e8 53 9c fc ff           CALL 0x00414e90
0044b23d  55                       PUSH EBP
0044b23e  b9 01 00 00 00           MOV ECX,0x1
0044b243  ba 6f 00 00 00           MOV EDX,0x6f
0044b248  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0044b24c  e8 1f 9c fc ff           CALL 0x00414e70
0044b251  83 c4 04                 ADD ESP,0x4
0044b254  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0044b258  6a 00                    PUSH 0x0
0044b25a  6a 00                    PUSH 0x0
0044b25c  50                       PUSH EAX
0044b25d  53                       PUSH EBX
0044b25e  c6 87 ba 01 00 00 01     MOV byte ptr [EDI + 0x1ba],0x1
0044b265  e8 c6 f0 fc ff           CALL 0x0041a330
0044b26a  83 c4 0c                 ADD ESP,0xc
0044b26d  50                       PUSH EAX
0044b26e  57                       PUSH EDI
0044b26f  e8 cc fa ff ff           CALL 0x0044ad40
0044b274  8b c5                    MOV EAX,EBP
0044b276  c6 87 ba 01 00 00 00     MOV byte ptr [EDI + 0x1ba],0x0
0044b27d  e8 3e 23 fc ff           CALL 0x0040d5c0
0044b282  83 c0 02                 ADD EAX,0x2
0044b285  55                       PUSH EBP
0044b286  33 c9                    XOR ECX,ECX
0044b288  ba 6f 00 00 00           MOV EDX,0x6f
0044b28d  e8 de 9b fc ff           CALL 0x00414e70
0044b292  6a fe                    PUSH -0x2
0044b294  68 54 75 4b 00           PUSH 0x4b7554
0044b299  be 02 00 00 00           MOV ESI,0x2
0044b29e  8b df                    MOV EBX,EDI
0044b2a0  e8 3b 5c fd ff           CALL 0x00420ee0
0044b2a5  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0044b2a9  83 c4 18                 ADD ESP,0x18
0044b2ac  85 d2                    TEST EDX,EDX
0044b2ae  74 80                    JZ 0x0044b230
0044b2b0  8b cd                    MOV ECX,EBP
0044b2b2  5d                       POP EBP
0044b2b3  5f                       POP EDI
0044b2b4  5e                       POP ESI
0044b2b5  5b                       POP EBX
0044b2b6  83 c4 04                 ADD ESP,0x4
0044b2b9  e9 22 22 fc ff           JMP 0x0040d4e0
