; FUN_0046b5f0 @ 0x0046b5f0, 125 bytes
0046b5f0  51                       PUSH ECX
0046b5f1  53                       PUSH EBX
0046b5f2  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0046b5f6  55                       PUSH EBP
0046b5f7  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0046b5fb  56                       PUSH ESI
0046b5fc  33 f6                    XOR ESI,ESI
0046b5fe  57                       PUSH EDI
0046b5ff  8b f9                    MOV EDI,ECX
0046b601  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0046b605  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b608  85 c0                    TEST EAX,EAX
0046b60a  74 4f                    JZ 0x0046b65b
0046b60c  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0046b610  51                       PUSH ECX
0046b611  68 5c bc 4b 00           PUSH 0x4bbc5c
0046b616  50                       PUSH EAX
0046b617  e8 f4 60 f9 ff           CALL 0x00401710
0046b61c  83 c4 0c                 ADD ESP,0xc
0046b61f  85 c0                    TEST EAX,EAX
0046b621  75 38                    JNZ 0x0046b65b
0046b623  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b626  53                       PUSH EBX
0046b627  52                       PUSH EDX
0046b628  e8 23 66 f9 ff           CALL 0x00401c50
0046b62d  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b630  55                       PUSH EBP
0046b631  50                       PUSH EAX
0046b632  e8 19 66 f9 ff           CALL 0x00401c50
0046b637  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0046b63b  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b63e  51                       PUSH ECX
0046b63f  52                       PUSH EDX
0046b640  e8 0b 66 f9 ff           CALL 0x00401c50
0046b645  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0046b649  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b64c  50                       PUSH EAX
0046b64d  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
0046b651  51                       PUSH ECX
0046b652  52                       PUSH EDX
0046b653  e8 38 66 f9 ff           CALL 0x00401c90
0046b658  83 c4 24                 ADD ESP,0x24
0046b65b  46                       INC ESI
0046b65c  83 fe 10                 CMP ESI,0x10
0046b65f  7c a4                    JL 0x0046b605
0046b661  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046b665  5f                       POP EDI
0046b666  5e                       POP ESI
0046b667  5d                       POP EBP
0046b668  5b                       POP EBX
0046b669  59                       POP ECX
0046b66a  c2 0c 00                 RET 0xc
