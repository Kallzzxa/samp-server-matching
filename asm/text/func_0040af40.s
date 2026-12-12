; FUN_0040af40 @ 0x0040af40, 61 bytes
0040af40  56                       PUSH ESI
0040af41  57                       PUSH EDI
0040af42  8b f1                    MOV ESI,ECX
0040af44  8b f8                    MOV EDI,EAX
0040af46  e8 a5 ff ff ff           CALL 0x0040aef0
0040af4b  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0040af4e  85 c0                    TEST EAX,EAX
0040af50  74 26                    JZ 0x0040af78
0040af52  8b 08                    MOV ECX,dword ptr [EAX]
0040af54  89 0f                    MOV dword ptr [EDI],ECX
0040af56  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
0040af59  89 57 04                 MOV dword ptr [EDI + 0x4],EDX
0040af5c  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0040af5f  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0040af62  85 c0                    TEST EAX,EAX
0040af64  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
0040af67  75 07                    JNZ 0x0040af70
0040af69  8b fe                    MOV EDI,ESI
0040af6b  e8 20 fd ff ff           CALL 0x0040ac90
0040af70  5f                       POP EDI
0040af71  b8 01 00 00 00           MOV EAX,0x1
0040af76  5e                       POP ESI
0040af77  c3                       RET
0040af78  5f                       POP EDI
0040af79  33 c0                    XOR EAX,EAX
0040af7b  5e                       POP ESI
0040af7c  c3                       RET
