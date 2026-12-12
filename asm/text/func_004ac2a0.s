; __lock_fhandle @ 0x004ac2a0, 148 bytes
004ac2a0  6a 08                    PUSH 0x8
004ac2a2  68 18 50 4c 00           PUSH 0x4c5018
004ac2a7  e8 f4 77 ff ff           CALL 0x004a3aa0
004ac2ac  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
004ac2af  8b cf                    MOV ECX,EDI
004ac2b1  c1 f9 05                 SAR ECX,0x5
004ac2b4  8b c7                    MOV EAX,EDI
004ac2b6  83 e0 1f                 AND EAX,0x1f
004ac2b9  8d 04 c0                 LEA EAX,[EAX + EAX*0x8]
004ac2bc  8b 0c 8d 40 c9 51 00     MOV ECX,dword ptr [ECX*0x4 + 0x51c940]
004ac2c3  8d 34 81                 LEA ESI,[ECX + EAX*0x4]
004ac2c6  33 db                    XOR EBX,EBX
004ac2c8  39 5e 08                 CMP dword ptr [ESI + 0x8],EBX
004ac2cb  75 41                    JNZ 0x004ac30e
004ac2cd  6a 0a                    PUSH 0xa
004ac2cf  e8 9b 77 ff ff           CALL 0x004a3a6f
004ac2d4  59                       POP ECX
004ac2d5  89 5d fc                 MOV dword ptr [EBP + -0x4],EBX
004ac2d8  39 5e 08                 CMP dword ptr [ESI + 0x8],EBX
004ac2db  75 28                    JNZ 0x004ac305
004ac2dd  68 a0 0f 00 00           PUSH 0xfa0
004ac2e2  8d 46 0c                 LEA EAX,[ESI + 0xc]
004ac2e5  50                       PUSH EAX
004ac2e6  e8 03 02 00 00           CALL 0x004ac4ee
004ac2eb  59                       POP ECX
004ac2ec  59                       POP ECX
004ac2ed  85 c0                    TEST EAX,EAX
004ac2ef  75 11                    JNZ 0x004ac302
004ac2f1  6a ff                    PUSH -0x1
004ac2f3  8d 45 f0                 LEA EAX,[EBP + -0x10]
004ac2f6  50                       PUSH EAX
004ac2f7  e8 8e 54 ff ff           CALL 0x004a178a
004ac2fc  59                       POP ECX
004ac2fd  59                       POP ECX
004ac2fe  33 c0                    XOR EAX,EAX
004ac300  eb 2c                    JMP 0x004ac32e
004ac302  ff 46 08                 INC dword ptr [ESI + 0x8]
004ac305  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004ac309  e8 29 00 00 00           CALL 0x004ac337
004ac30e  8b c7                    MOV EAX,EDI
004ac310  c1 f8 05                 SAR EAX,0x5
004ac313  83 e7 1f                 AND EDI,0x1f
004ac316  8d 0c ff                 LEA ECX,[EDI + EDI*0x8]
004ac319  8b 04 85 40 c9 51 00     MOV EAX,dword ptr [EAX*0x4 + 0x51c940]
004ac320  8d 44 88 0c              LEA EAX,[EAX + ECX*0x4 + 0xc]
004ac324  50                       PUSH EAX
004ac325  ff 15 48 20 4b 00        CALL dword ptr [0x004b2048]
004ac32b  33 c0                    XOR EAX,EAX
004ac32d  40                       INC EAX
004ac32e  e8 a8 77 ff ff           CALL 0x004a3adb
004ac333  c3                       RET
