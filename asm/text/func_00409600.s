; FUN_00409600 @ 0x00409600, 102 bytes
00409600  51                       PUSH ECX
00409601  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00409605  53                       PUSH EBX
00409606  56                       PUSH ESI
00409607  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0040960b  57                       PUSH EDI
0040960c  8b c8                    MOV ECX,EAX
0040960e  25 ff ff ff 7f           AND EAX,0x7fffffff
00409613  33 db                    XOR EBX,EBX
00409615  53                       PUSH EBX
00409616  8d 54 24 10              LEA EDX,[ESP + 0x10]
0040961a  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0040961e  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00409622  52                       PUSH EDX
00409623  c1 f9 1f                 SAR ECX,0x1f
00409626  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00409629  50                       PUSH EAX
0040962a  51                       PUSH ECX
0040962b  ff 15 6c 20 4b 00        CALL dword ptr [0x004b206c]
00409631  83 f8 ff                 CMP EAX,-0x1
00409634  8b 3d 68 20 4b 00        MOV EDI,dword ptr [0x004b2068]
0040963a  75 06                    JNZ 0x00409642
0040963c  ff d7                    CALL EDI
0040963e  85 c0                    TEST EAX,EAX
00409640  75 10                    JNZ 0x00409652
00409642  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
00409645  52                       PUSH EDX
00409646  ff 15 74 20 4b 00        CALL dword ptr [0x004b2074]
0040964c  85 c0                    TEST EAX,EAX
0040964e  75 0f                    JNZ 0x0040965f
00409650  ff d7                    CALL EDI
00409652  5f                       POP EDI
00409653  89 46 10                 MOV dword ptr [ESI + 0x10],EAX
00409656  5e                       POP ESI
00409657  b8 0a 06 00 00           MOV EAX,0x60a
0040965c  5b                       POP EBX
0040965d  59                       POP ECX
0040965e  c3                       RET
0040965f  5f                       POP EDI
00409660  5e                       POP ESI
00409661  8b c3                    MOV EAX,EBX
00409663  5b                       POP EBX
00409664  59                       POP ECX
00409665  c3                       RET
