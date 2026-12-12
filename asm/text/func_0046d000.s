; FUN_0046d000 @ 0x0046d000, 125 bytes
0046d000  51                       PUSH ECX
0046d001  53                       PUSH EBX
0046d002  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0046d006  55                       PUSH EBP
0046d007  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0046d00b  56                       PUSH ESI
0046d00c  33 f6                    XOR ESI,ESI
0046d00e  57                       PUSH EDI
0046d00f  8b f9                    MOV EDI,ECX
0046d011  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0046d015  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046d018  85 c0                    TEST EAX,EAX
0046d01a  74 4f                    JZ 0x0046d06b
0046d01c  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0046d020  51                       PUSH ECX
0046d021  68 e4 bf 4b 00           PUSH 0x4bbfe4
0046d026  50                       PUSH EAX
0046d027  e8 e4 46 f9 ff           CALL 0x00401710
0046d02c  83 c4 0c                 ADD ESP,0xc
0046d02f  85 c0                    TEST EAX,EAX
0046d031  75 38                    JNZ 0x0046d06b
0046d033  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046d036  53                       PUSH EBX
0046d037  52                       PUSH EDX
0046d038  e8 13 4c f9 ff           CALL 0x00401c50
0046d03d  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046d040  55                       PUSH EBP
0046d041  50                       PUSH EAX
0046d042  e8 09 4c f9 ff           CALL 0x00401c50
0046d047  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0046d04b  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046d04e  51                       PUSH ECX
0046d04f  52                       PUSH EDX
0046d050  e8 fb 4b f9 ff           CALL 0x00401c50
0046d055  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0046d059  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046d05c  50                       PUSH EAX
0046d05d  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
0046d061  51                       PUSH ECX
0046d062  52                       PUSH EDX
0046d063  e8 28 4c f9 ff           CALL 0x00401c90
0046d068  83 c4 24                 ADD ESP,0x24
0046d06b  46                       INC ESI
0046d06c  83 fe 10                 CMP ESI,0x10
0046d06f  7c a4                    JL 0x0046d015
0046d071  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046d075  5f                       POP EDI
0046d076  5e                       POP ESI
0046d077  5d                       POP EBP
0046d078  5b                       POP EBX
0046d079  59                       POP ECX
0046d07a  c2 0c 00                 RET 0xc
