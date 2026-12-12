; FUN_0043a950 @ 0x0043a950, 156 bytes
0043a950  55                       PUSH EBP
0043a951  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0043a955  c7 45 00 00 00 00 00     MOV dword ptr [EBP],0x0
0043a95c  e8 af fa ff ff           CALL 0x0043a410
0043a961  85 c0                    TEST EAX,EAX
0043a963  0f 85 81 00 00 00        JNZ 0x0043a9ea
0043a969  53                       PUSH EBX
0043a96a  56                       PUSH ESI
0043a96b  57                       PUSH EDI
0043a96c  33 f6                    XOR ESI,ESI
0043a96e  e8 ed ed fd ff           CALL 0x00419760
0043a973  8b f0                    MOV ESI,EAX
0043a975  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043a979  6a 00                    PUSH 0x0
0043a97b  50                       PUSH EAX
0043a97c  b0 02                    MOV AL,0x2
0043a97e  83 c9 ff                 OR ECX,0xffffffff
0043a981  8b d6                    MOV EDX,ESI
0043a983  e8 58 3c ff ff           CALL 0x0042e5e0
0043a988  83 c4 08                 ADD ESP,0x8
0043a98b  b3 01                    MOV BL,0x1
0043a98d  8b c6                    MOV EAX,ESI
0043a98f  e8 cc 54 fe ff           CALL 0x0041fe60
0043a994  85 c0                    TEST EAX,EAX
0043a996  74 3c                    JZ 0x0043a9d4
0043a998  6a 00                    PUSH 0x0
0043a99a  55                       PUSH EBP
0043a99b  50                       PUSH EAX
0043a99c  b8 06 00 00 00           MOV EAX,0x6
0043a9a1  e8 4a fc ff ff           CALL 0x0043a5f0
0043a9a6  8b f8                    MOV EDI,EAX
0043a9a8  83 c4 0c                 ADD ESP,0xc
0043a9ab  85 ff                    TEST EDI,EDI
0043a9ad  75 2a                    JNZ 0x0043a9d9
0043a9af  8b 4d 00                 MOV ECX,dword ptr [EBP]
0043a9b2  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
0043a9b5  8b 42 0c                 MOV EAX,dword ptr [EDX + 0xc]
0043a9b8  84 58 4a                 TEST byte ptr [EAX + 0x4a],BL
0043a9bb  75 1c                    JNZ 0x0043a9d9
0043a9bd  c6 40 49 02              MOV byte ptr [EAX + 0x49],0x2
0043a9c1  e8 6a 2a fd ff           CALL 0x0040d430
0043a9c6  8b cf                    MOV ECX,EDI
0043a9c8  33 f6                    XOR ESI,ESI
0043a9ca  e8 f1 96 ff ff           CALL 0x004340c0
0043a9cf  5f                       POP EDI
0043a9d0  5e                       POP ESI
0043a9d1  5b                       POP EBX
0043a9d2  5d                       POP EBP
0043a9d3  c3                       RET
0043a9d4  bf 07 00 00 00           MOV EDI,0x7
0043a9d9  e8 52 2a fd ff           CALL 0x0040d430
0043a9de  8b cf                    MOV ECX,EDI
0043a9e0  33 f6                    XOR ESI,ESI
0043a9e2  e8 d9 96 ff ff           CALL 0x004340c0
0043a9e7  5f                       POP EDI
0043a9e8  5e                       POP ESI
0043a9e9  5b                       POP EBX
0043a9ea  5d                       POP EBP
0043a9eb  c3                       RET
