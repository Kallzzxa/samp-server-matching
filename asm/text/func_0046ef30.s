; FUN_0046ef30 @ 0x0046ef30, 150 bytes
0046ef30  51                       PUSH ECX
0046ef31  56                       PUSH ESI
0046ef32  8b f1                    MOV ESI,ECX
0046ef34  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046ef37  84 c0                    TEST AL,AL
0046ef39  75 07                    JNZ 0x0046ef42
0046ef3b  33 c0                    XOR EAX,EAX
0046ef3d  5e                       POP ESI
0046ef3e  59                       POP ECX
0046ef3f  c2 0c 00                 RET 0xc
0046ef42  57                       PUSH EDI
0046ef43  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0046ef47  66 81 ff e8 03           CMP DI,0x3e8
0046ef4c  c7 44 24 08 00 00 00 00  MOV dword ptr [ESP + 0x8],0x0
0046ef54  73 17                    JNC 0x0046ef6d
0046ef56  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0046ef5c  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
0046ef5f  0f b7 c7                 MOVZX EAX,DI
0046ef62  8b 8c 82 e4 4d 02 00     MOV ECX,dword ptr [EDX + EAX*0x4 + 0x24de4]
0046ef69  85 c9                    TEST ECX,ECX
0046ef6b  75 08                    JNZ 0x0046ef75
0046ef6d  5f                       POP EDI
0046ef6e  33 c0                    XOR EAX,EAX
0046ef70  5e                       POP ESI
0046ef71  59                       POP ECX
0046ef72  c2 0c 00                 RET 0xc
0046ef75  8d 44 24 10              LEA EAX,[ESP + 0x10]
0046ef79  50                       PUSH EAX
0046ef7a  68 74 be 4b 00           PUSH 0x4bbe74
0046ef7f  56                       PUSH ESI
0046ef80  e8 8b 27 f9 ff           CALL 0x00401710
0046ef85  83 c4 0c                 ADD ESP,0xc
0046ef88  85 c0                    TEST EAX,EAX
0046ef8a  75 30                    JNZ 0x0046efbc
0046ef8c  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0046ef90  51                       PUSH ECX
0046ef91  56                       PUSH ESI
0046ef92  e8 b9 2c f9 ff           CALL 0x00401c50
0046ef97  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0046ef9b  52                       PUSH EDX
0046ef9c  56                       PUSH ESI
0046ef9d  e8 ae 2c f9 ff           CALL 0x00401c50
0046efa2  57                       PUSH EDI
0046efa3  56                       PUSH ESI
0046efa4  e8 a7 2c f9 ff           CALL 0x00401c50
0046efa9  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0046efad  50                       PUSH EAX
0046efae  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0046efb2  51                       PUSH ECX
0046efb3  56                       PUSH ESI
0046efb4  e8 d7 2c f9 ff           CALL 0x00401c90
0046efb9  83 c4 24                 ADD ESP,0x24
0046efbc  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0046efc0  5f                       POP EDI
0046efc1  5e                       POP ESI
0046efc2  59                       POP ECX
0046efc3  c2 0c 00                 RET 0xc
