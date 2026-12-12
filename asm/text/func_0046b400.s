; FUN_0046b400 @ 0x0046b400, 116 bytes
0046b400  51                       PUSH ECX
0046b401  53                       PUSH EBX
0046b402  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
0046b406  56                       PUSH ESI
0046b407  57                       PUSH EDI
0046b408  8b f9                    MOV EDI,ECX
0046b40a  c7 44 24 0c 01 00 00 00  MOV dword ptr [ESP + 0xc],0x1
0046b412  33 f6                    XOR ESI,ESI
0046b414  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b417  85 c0                    TEST EAX,EAX
0046b419  74 3f                    JZ 0x0046b45a
0046b41b  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0046b41f  51                       PUSH ECX
0046b420  68 04 bc 4b 00           PUSH 0x4bbc04
0046b425  50                       PUSH EAX
0046b426  e8 e5 62 f9 ff           CALL 0x00401710
0046b42b  83 c4 0c                 ADD ESP,0xc
0046b42e  85 c0                    TEST EAX,EAX
0046b430  75 28                    JNZ 0x0046b45a
0046b432  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b435  53                       PUSH EBX
0046b436  52                       PUSH EDX
0046b437  e8 14 68 f9 ff           CALL 0x00401c50
0046b43c  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0046b440  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b443  50                       PUSH EAX
0046b444  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0046b448  51                       PUSH ECX
0046b449  52                       PUSH EDX
0046b44a  e8 41 68 f9 ff           CALL 0x00401c90
0046b44f  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0046b453  83 c4 14                 ADD ESP,0x14
0046b456  85 c0                    TEST EAX,EAX
0046b458  74 11                    JZ 0x0046b46b
0046b45a  46                       INC ESI
0046b45b  83 fe 10                 CMP ESI,0x10
0046b45e  7c b4                    JL 0x0046b414
0046b460  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0046b464  5f                       POP EDI
0046b465  5e                       POP ESI
0046b466  5b                       POP EBX
0046b467  59                       POP ECX
0046b468  c2 04 00                 RET 0x4
0046b46b  5f                       POP EDI
0046b46c  5e                       POP ESI
0046b46d  33 c0                    XOR EAX,EAX
0046b46f  5b                       POP EBX
0046b470  59                       POP ECX
0046b471  c2 04 00                 RET 0x4
