; FUN_004a1c88 @ 0x004a1c88, 128 bytes
004a1c88  56                       PUSH ESI
004a1c89  ff 35 4c ca 51 00        PUSH dword ptr [0x0051ca4c]
004a1c8f  e8 1d 83 00 00           CALL 0x004a9fb1
004a1c94  59                       POP ECX
004a1c95  8b 0d 48 ca 51 00        MOV ECX,dword ptr [0x0051ca48]
004a1c9b  8b f0                    MOV ESI,EAX
004a1c9d  a1 4c ca 51 00           MOV EAX,[0x0051ca4c]
004a1ca2  8b d1                    MOV EDX,ECX
004a1ca4  2b d0                    SUB EDX,EAX
004a1ca6  83 c2 04                 ADD EDX,0x4
004a1ca9  3b f2                    CMP ESI,EDX
004a1cab  73 4e                    JNC 0x004a1cfb
004a1cad  b9 00 08 00 00           MOV ECX,0x800
004a1cb2  3b f1                    CMP ESI,ECX
004a1cb4  73 02                    JNC 0x004a1cb8
004a1cb6  8b ce                    MOV ECX,ESI
004a1cb8  03 ce                    ADD ECX,ESI
004a1cba  51                       PUSH ECX
004a1cbb  50                       PUSH EAX
004a1cbc  e8 74 f3 ff ff           CALL 0x004a1035
004a1cc1  85 c0                    TEST EAX,EAX
004a1cc3  59                       POP ECX
004a1cc4  59                       POP ECX
004a1cc5  75 17                    JNZ 0x004a1cde
004a1cc7  83 c6 10                 ADD ESI,0x10
004a1cca  56                       PUSH ESI
004a1ccb  ff 35 4c ca 51 00        PUSH dword ptr [0x0051ca4c]
004a1cd1  e8 5f f3 ff ff           CALL 0x004a1035
004a1cd6  85 c0                    TEST EAX,EAX
004a1cd8  59                       POP ECX
004a1cd9  59                       POP ECX
004a1cda  75 02                    JNZ 0x004a1cde
004a1cdc  5e                       POP ESI
004a1cdd  c3                       RET
004a1cde  8b 0d 48 ca 51 00        MOV ECX,dword ptr [0x0051ca48]
004a1ce4  2b 0d 4c ca 51 00        SUB ECX,dword ptr [0x0051ca4c]
004a1cea  a3 4c ca 51 00           MOV [0x0051ca4c],EAX
004a1cef  c1 f9 02                 SAR ECX,0x2
004a1cf2  8d 0c 88                 LEA ECX,[EAX + ECX*0x4]
004a1cf5  89 0d 48 ca 51 00        MOV dword ptr [0x0051ca48],ECX
004a1cfb  89 39                    MOV dword ptr [ECX],EDI
004a1cfd  83 05 48 ca 51 00 04     ADD dword ptr [0x0051ca48],0x4
004a1d04  8b c7                    MOV EAX,EDI
004a1d06  5e                       POP ESI
004a1d07  c3                       RET
