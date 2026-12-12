; FUN_0046b830 @ 0x0046b830, 125 bytes
0046b830  51                       PUSH ECX
0046b831  53                       PUSH EBX
0046b832  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0046b836  55                       PUSH EBP
0046b837  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0046b83b  56                       PUSH ESI
0046b83c  33 f6                    XOR ESI,ESI
0046b83e  57                       PUSH EDI
0046b83f  8b f9                    MOV EDI,ECX
0046b841  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0046b845  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b848  85 c0                    TEST EAX,EAX
0046b84a  74 4f                    JZ 0x0046b89b
0046b84c  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0046b850  51                       PUSH ECX
0046b851  68 dc bc 4b 00           PUSH 0x4bbcdc
0046b856  50                       PUSH EAX
0046b857  e8 b4 5e f9 ff           CALL 0x00401710
0046b85c  83 c4 0c                 ADD ESP,0xc
0046b85f  85 c0                    TEST EAX,EAX
0046b861  75 38                    JNZ 0x0046b89b
0046b863  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b866  53                       PUSH EBX
0046b867  52                       PUSH EDX
0046b868  e8 e3 63 f9 ff           CALL 0x00401c50
0046b86d  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b870  55                       PUSH EBP
0046b871  50                       PUSH EAX
0046b872  e8 d9 63 f9 ff           CALL 0x00401c50
0046b877  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0046b87b  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b87e  51                       PUSH ECX
0046b87f  52                       PUSH EDX
0046b880  e8 cb 63 f9 ff           CALL 0x00401c50
0046b885  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0046b889  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b88c  50                       PUSH EAX
0046b88d  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
0046b891  51                       PUSH ECX
0046b892  52                       PUSH EDX
0046b893  e8 f8 63 f9 ff           CALL 0x00401c90
0046b898  83 c4 24                 ADD ESP,0x24
0046b89b  46                       INC ESI
0046b89c  83 fe 10                 CMP ESI,0x10
0046b89f  7c a4                    JL 0x0046b845
0046b8a1  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046b8a5  5f                       POP EDI
0046b8a6  5e                       POP ESI
0046b8a7  5d                       POP EBP
0046b8a8  5b                       POP EBX
0046b8a9  59                       POP ECX
0046b8aa  c2 0c 00                 RET 0xc
