; FUN_0046baf0 @ 0x0046baf0, 111 bytes
0046baf0  51                       PUSH ECX
0046baf1  53                       PUSH EBX
0046baf2  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0046baf6  55                       PUSH EBP
0046baf7  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0046bafb  56                       PUSH ESI
0046bafc  33 f6                    XOR ESI,ESI
0046bafe  57                       PUSH EDI
0046baff  8b f9                    MOV EDI,ECX
0046bb01  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0046bb05  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046bb08  85 c0                    TEST EAX,EAX
0046bb0a  74 41                    JZ 0x0046bb4d
0046bb0c  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0046bb10  51                       PUSH ECX
0046bb11  68 54 bd 4b 00           PUSH 0x4bbd54
0046bb16  50                       PUSH EAX
0046bb17  e8 f4 5b f9 ff           CALL 0x00401710
0046bb1c  83 c4 0c                 ADD ESP,0xc
0046bb1f  85 c0                    TEST EAX,EAX
0046bb21  75 2a                    JNZ 0x0046bb4d
0046bb23  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046bb26  53                       PUSH EBX
0046bb27  52                       PUSH EDX
0046bb28  e8 23 61 f9 ff           CALL 0x00401c50
0046bb2d  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046bb30  55                       PUSH EBP
0046bb31  50                       PUSH EAX
0046bb32  e8 19 61 f9 ff           CALL 0x00401c50
0046bb37  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0046bb3b  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046bb3e  51                       PUSH ECX
0046bb3f  8d 54 24 24              LEA EDX,[ESP + 0x24]
0046bb43  52                       PUSH EDX
0046bb44  50                       PUSH EAX
0046bb45  e8 46 61 f9 ff           CALL 0x00401c90
0046bb4a  83 c4 1c                 ADD ESP,0x1c
0046bb4d  46                       INC ESI
0046bb4e  83 fe 10                 CMP ESI,0x10
0046bb51  7c b2                    JL 0x0046bb05
0046bb53  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046bb57  5f                       POP EDI
0046bb58  5e                       POP ESI
0046bb59  5d                       POP EBP
0046bb5a  5b                       POP EBX
0046bb5b  59                       POP ECX
0046bb5c  c2 08 00                 RET 0x8
