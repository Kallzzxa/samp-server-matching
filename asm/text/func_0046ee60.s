; FUN_0046ee60 @ 0x0046ee60, 206 bytes
0046ee60  83 ec 08                 SUB ESP,0x8
0046ee63  56                       PUSH ESI
0046ee64  8b f1                    MOV ESI,ECX
0046ee66  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046ee69  84 c0                    TEST AL,AL
0046ee6b  75 09                    JNZ 0x0046ee76
0046ee6d  33 c0                    XOR EAX,EAX
0046ee6f  5e                       POP ESI
0046ee70  83 c4 08                 ADD ESP,0x8
0046ee73  c2 14 00                 RET 0x14
0046ee76  57                       PUSH EDI
0046ee77  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0046ee7b  66 81 ff e8 03           CMP DI,0x3e8
0046ee80  c7 44 24 08 00 00 00 00  MOV dword ptr [ESP + 0x8],0x0
0046ee88  73 17                    JNC 0x0046eea1
0046ee8a  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0046ee90  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
0046ee93  0f b7 c7                 MOVZX EAX,DI
0046ee96  8b 8c 82 e4 4d 02 00     MOV ECX,dword ptr [EDX + EAX*0x4 + 0x24de4]
0046ee9d  85 c9                    TEST ECX,ECX
0046ee9f  75 0a                    JNZ 0x0046eeab
0046eea1  5f                       POP EDI
0046eea2  33 c0                    XOR EAX,EAX
0046eea4  5e                       POP ESI
0046eea5  83 c4 08                 ADD ESP,0x8
0046eea8  c2 14 00                 RET 0x14
0046eeab  8d 44 24 14              LEA EAX,[ESP + 0x14]
0046eeaf  50                       PUSH EAX
0046eeb0  68 60 be 4b 00           PUSH 0x4bbe60
0046eeb5  56                       PUSH ESI
0046eeb6  e8 55 28 f9 ff           CALL 0x00401710
0046eebb  83 c4 0c                 ADD ESP,0xc
0046eebe  85 c0                    TEST EAX,EAX
0046eec0  75 60                    JNZ 0x0046ef22
0046eec2  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0046eec6  50                       PUSH EAX
0046eec7  50                       PUSH EAX
0046eec8  51                       PUSH ECX
0046eec9  8d 54 24 18              LEA EDX,[ESP + 0x18]
0046eecd  52                       PUSH EDX
0046eece  8d 44 24 34              LEA EAX,[ESP + 0x34]
0046eed2  50                       PUSH EAX
0046eed3  56                       PUSH ESI
0046eed4  e8 37 47 f9 ff           CALL 0x00403610
0046eed9  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
0046eedd  51                       PUSH ECX
0046eede  56                       PUSH ESI
0046eedf  e8 6c 2d f9 ff           CALL 0x00401c50
0046eee4  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
0046eee8  52                       PUSH EDX
0046eee9  56                       PUSH ESI
0046eeea  e8 61 2d f9 ff           CALL 0x00401c50
0046eeef  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0046eef3  50                       PUSH EAX
0046eef4  56                       PUSH ESI
0046eef5  e8 56 2d f9 ff           CALL 0x00401c50
0046eefa  57                       PUSH EDI
0046eefb  56                       PUSH ESI
0046eefc  e8 4f 2d f9 ff           CALL 0x00401c50
0046ef01  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
0046ef05  51                       PUSH ECX
0046ef06  8d 54 24 44              LEA EDX,[ESP + 0x44]
0046ef0a  52                       PUSH EDX
0046ef0b  56                       PUSH ESI
0046ef0c  e8 7f 2d f9 ff           CALL 0x00401c90
0046ef11  8b 44 24 68              MOV EAX,dword ptr [ESP + 0x68]
0046ef15  83 c4 44                 ADD ESP,0x44
0046ef18  50                       PUSH EAX
0046ef19  56                       PUSH ESI
0046ef1a  e8 91 42 f9 ff           CALL 0x004031b0
0046ef1f  83 c4 08                 ADD ESP,0x8
0046ef22  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0046ef26  5f                       POP EDI
0046ef27  5e                       POP ESI
0046ef28  83 c4 08                 ADD ESP,0x8
0046ef2b  c2 14 00                 RET 0x14
