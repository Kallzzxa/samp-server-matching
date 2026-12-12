; exception @ 0x004a23d1, 74 bytes
004a23d1  56                       PUSH ESI
004a23d2  8b f1                    MOV ESI,ECX
004a23d4  57                       PUSH EDI
004a23d5  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
004a23d9  c7 06 b8 05 4c 00        MOV dword ptr [ESI],0x4c05b8
004a23df  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
004a23e2  85 c0                    TEST EAX,EAX
004a23e4  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
004a23e7  74 25                    JZ 0x004a240e
004a23e9  ff 77 04                 PUSH dword ptr [EDI + 0x4]
004a23ec  e8 9f 3e 00 00           CALL 0x004a6290
004a23f1  40                       INC EAX
004a23f2  50                       PUSH EAX
004a23f3  e8 5c d2 ff ff           CALL 0x0049f654
004a23f8  85 c0                    TEST EAX,EAX
004a23fa  59                       POP ECX
004a23fb  59                       POP ECX
004a23fc  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
004a23ff  74 13                    JZ 0x004a2414
004a2401  ff 77 04                 PUSH dword ptr [EDI + 0x4]
004a2404  50                       PUSH EAX
004a2405  e8 e6 44 00 00           CALL 0x004a68f0
004a240a  59                       POP ECX
004a240b  59                       POP ECX
004a240c  eb 06                    JMP 0x004a2414
004a240e  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
004a2411  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
004a2414  5f                       POP EDI
004a2415  8b c6                    MOV EAX,ESI
004a2417  5e                       POP ESI
004a2418  c2 04 00                 RET 0x4
