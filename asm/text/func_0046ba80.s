; FUN_0046ba80 @ 0x0046ba80, 99 bytes
0046ba80  51                       PUSH ECX
0046ba81  53                       PUSH EBX
0046ba82  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
0046ba86  56                       PUSH ESI
0046ba87  57                       PUSH EDI
0046ba88  8b f9                    MOV EDI,ECX
0046ba8a  c7 44 24 0c 00 00 00 00  MOV dword ptr [ESP + 0xc],0x0
0046ba92  33 f6                    XOR ESI,ESI
0046ba94  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046ba97  85 c0                    TEST EAX,EAX
0046ba99  74 37                    JZ 0x0046bad2
0046ba9b  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0046ba9f  51                       PUSH ECX
0046baa0  68 40 bd 4b 00           PUSH 0x4bbd40
0046baa5  50                       PUSH EAX
0046baa6  e8 65 5c f9 ff           CALL 0x00401710
0046baab  83 c4 0c                 ADD ESP,0xc
0046baae  85 c0                    TEST EAX,EAX
0046bab0  75 20                    JNZ 0x0046bad2
0046bab2  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046bab5  53                       PUSH EBX
0046bab6  52                       PUSH EDX
0046bab7  e8 94 61 f9 ff           CALL 0x00401c50
0046babc  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0046bac0  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046bac3  50                       PUSH EAX
0046bac4  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0046bac8  51                       PUSH ECX
0046bac9  52                       PUSH EDX
0046baca  e8 c1 61 f9 ff           CALL 0x00401c90
0046bacf  83 c4 14                 ADD ESP,0x14
0046bad2  46                       INC ESI
0046bad3  83 fe 10                 CMP ESI,0x10
0046bad6  7c bc                    JL 0x0046ba94
0046bad8  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0046badc  5f                       POP EDI
0046badd  5e                       POP ESI
0046bade  5b                       POP EBX
0046badf  59                       POP ECX
0046bae0  c2 04 00                 RET 0x4
