; FUN_0046ae90 @ 0x0046ae90, 133 bytes
0046ae90  51                       PUSH ECX
0046ae91  53                       PUSH EBX
0046ae92  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0046ae96  55                       PUSH EBP
0046ae97  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0046ae9b  56                       PUSH ESI
0046ae9c  33 f6                    XOR ESI,ESI
0046ae9e  57                       PUSH EDI
0046ae9f  8b f9                    MOV EDI,ECX
0046aea1  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0046aea5  85 ff                    TEST EDI,EDI
0046aea7  74 50                    JZ 0x0046aef9
0046aea9  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046aeac  85 c0                    TEST EAX,EAX
0046aeae  74 49                    JZ 0x0046aef9
0046aeb0  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0046aeb4  51                       PUSH ECX
0046aeb5  68 54 bb 4b 00           PUSH 0x4bbb54
0046aeba  50                       PUSH EAX
0046aebb  e8 50 68 f9 ff           CALL 0x00401710
0046aec0  83 c4 0c                 ADD ESP,0xc
0046aec3  85 c0                    TEST EAX,EAX
0046aec5  75 32                    JNZ 0x0046aef9
0046aec7  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046aeca  53                       PUSH EBX
0046aecb  52                       PUSH EDX
0046aecc  e8 7f 6d f9 ff           CALL 0x00401c50
0046aed1  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046aed4  55                       PUSH EBP
0046aed5  50                       PUSH EAX
0046aed6  e8 75 6d f9 ff           CALL 0x00401c50
0046aedb  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0046aedf  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046aee2  51                       PUSH ECX
0046aee3  8d 54 24 24              LEA EDX,[ESP + 0x24]
0046aee7  52                       PUSH EDX
0046aee8  50                       PUSH EAX
0046aee9  e8 a2 6d f9 ff           CALL 0x00401c90
0046aeee  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0046aef2  83 c4 1c                 ADD ESP,0x1c
0046aef5  85 c0                    TEST EAX,EAX
0046aef7  74 12                    JZ 0x0046af0b
0046aef9  46                       INC ESI
0046aefa  83 fe 10                 CMP ESI,0x10
0046aefd  7c a6                    JL 0x0046aea5
0046aeff  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046af03  5f                       POP EDI
0046af04  5e                       POP ESI
0046af05  5d                       POP EBP
0046af06  5b                       POP EBX
0046af07  59                       POP ECX
0046af08  c2 08 00                 RET 0x8
0046af0b  5f                       POP EDI
0046af0c  5e                       POP ESI
0046af0d  5d                       POP EBP
0046af0e  33 c0                    XOR EAX,EAX
0046af10  5b                       POP EBX
0046af11  59                       POP ECX
0046af12  c2 08 00                 RET 0x8
