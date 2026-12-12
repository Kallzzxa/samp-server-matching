; FUN_00403840 @ 0x00403840, 71 bytes
00403840  83 ec 18                 SUB ESP,0x18
00403843  68 38 be 4e 00           PUSH 0x4ebe38
00403848  e8 e7 ba 09 00           CALL 0x0049f334
0040384d  83 c4 04                 ADD ESP,0x4
00403850  8d 04 24                 LEA EAX,[ESP]
00403853  50                       PUSH EAX
00403854  6a f5                    PUSH -0xb
00403856  ff 15 08 20 4b 00        CALL dword ptr [0x004b2008]
0040385c  50                       PUSH EAX
0040385d  ff 15 18 20 4b 00        CALL dword ptr [0x004b2018]
00403863  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00403867  85 c0                    TEST EAX,EAX
00403869  74 08                    JZ 0x00403873
0040386b  0f bf 4c 24 04           MOVSX ECX,word ptr [ESP + 0x4]
00403870  41                       INC ECX
00403871  89 08                    MOV dword ptr [EAX],ECX
00403873  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00403877  85 c0                    TEST EAX,EAX
00403879  74 08                    JZ 0x00403883
0040387b  0f bf 54 24 06           MOVSX EDX,word ptr [ESP + 0x6]
00403880  42                       INC EDX
00403881  89 10                    MOV dword ptr [EAX],EDX
00403883  83 c4 18                 ADD ESP,0x18
00403886  c3                       RET
