; FUN_0046b6e0 @ 0x0046b6e0, 99 bytes
0046b6e0  51                       PUSH ECX
0046b6e1  53                       PUSH EBX
0046b6e2  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
0046b6e6  56                       PUSH ESI
0046b6e7  57                       PUSH EDI
0046b6e8  8b f9                    MOV EDI,ECX
0046b6ea  c7 44 24 0c 00 00 00 00  MOV dword ptr [ESP + 0xc],0x0
0046b6f2  33 f6                    XOR ESI,ESI
0046b6f4  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b6f7  85 c0                    TEST EAX,EAX
0046b6f9  74 37                    JZ 0x0046b732
0046b6fb  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0046b6ff  51                       PUSH ECX
0046b700  68 8c bc 4b 00           PUSH 0x4bbc8c
0046b705  50                       PUSH EAX
0046b706  e8 05 60 f9 ff           CALL 0x00401710
0046b70b  83 c4 0c                 ADD ESP,0xc
0046b70e  85 c0                    TEST EAX,EAX
0046b710  75 20                    JNZ 0x0046b732
0046b712  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b715  53                       PUSH EBX
0046b716  52                       PUSH EDX
0046b717  e8 34 65 f9 ff           CALL 0x00401c50
0046b71c  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0046b720  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b723  50                       PUSH EAX
0046b724  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0046b728  51                       PUSH ECX
0046b729  52                       PUSH EDX
0046b72a  e8 61 65 f9 ff           CALL 0x00401c90
0046b72f  83 c4 14                 ADD ESP,0x14
0046b732  46                       INC ESI
0046b733  83 fe 10                 CMP ESI,0x10
0046b736  7c bc                    JL 0x0046b6f4
0046b738  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0046b73c  5f                       POP EDI
0046b73d  5e                       POP ESI
0046b73e  5b                       POP EBX
0046b73f  59                       POP ECX
0046b740  c2 04 00                 RET 0x4
