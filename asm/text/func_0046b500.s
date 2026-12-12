; FUN_0046b500 @ 0x0046b500, 111 bytes
0046b500  51                       PUSH ECX
0046b501  53                       PUSH EBX
0046b502  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0046b506  55                       PUSH EBP
0046b507  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0046b50b  56                       PUSH ESI
0046b50c  33 f6                    XOR ESI,ESI
0046b50e  57                       PUSH EDI
0046b50f  8b f9                    MOV EDI,ECX
0046b511  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0046b515  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b518  85 c0                    TEST EAX,EAX
0046b51a  74 41                    JZ 0x0046b55d
0046b51c  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0046b520  51                       PUSH ECX
0046b521  68 34 bc 4b 00           PUSH 0x4bbc34
0046b526  50                       PUSH EAX
0046b527  e8 e4 61 f9 ff           CALL 0x00401710
0046b52c  83 c4 0c                 ADD ESP,0xc
0046b52f  85 c0                    TEST EAX,EAX
0046b531  75 2a                    JNZ 0x0046b55d
0046b533  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b536  53                       PUSH EBX
0046b537  52                       PUSH EDX
0046b538  e8 13 67 f9 ff           CALL 0x00401c50
0046b53d  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b540  55                       PUSH EBP
0046b541  50                       PUSH EAX
0046b542  e8 09 67 f9 ff           CALL 0x00401c50
0046b547  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0046b54b  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b54e  51                       PUSH ECX
0046b54f  8d 54 24 24              LEA EDX,[ESP + 0x24]
0046b553  52                       PUSH EDX
0046b554  50                       PUSH EAX
0046b555  e8 36 67 f9 ff           CALL 0x00401c90
0046b55a  83 c4 1c                 ADD ESP,0x1c
0046b55d  46                       INC ESI
0046b55e  83 fe 10                 CMP ESI,0x10
0046b561  7c b2                    JL 0x0046b515
0046b563  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046b567  5f                       POP EDI
0046b568  5e                       POP ESI
0046b569  5d                       POP EBP
0046b56a  5b                       POP EBX
0046b56b  59                       POP ECX
0046b56c  c2 08 00                 RET 0x8
