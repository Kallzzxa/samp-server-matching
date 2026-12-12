; FUN_004157b0 @ 0x004157b0, 96 bytes
004157b0  0f b6 08                 MOVZX ECX,byte ptr [EAX]
004157b3  83 f9 74                 CMP ECX,0x74
004157b6  75 12                    JNZ 0x004157ca
004157b8  8b 40 10                 MOV EAX,dword ptr [EAX + 0x10]
004157bb  8b 08                    MOV ECX,dword ptr [EAX]
004157bd  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
004157c0  8b 02                    MOV EAX,dword ptr [EDX]
004157c2  0f b6 08                 MOVZX ECX,byte ptr [EAX]
004157c5  83 f9 74                 CMP ECX,0x74
004157c8  74 ee                    JZ 0x004157b8
004157ca  83 f9 25                 CMP ECX,0x25
004157cd  75 08                    JNZ 0x004157d7
004157cf  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
004157d2  e9 d9 97 ff ff           JMP 0x0040efb0
004157d7  81 f9 9a 00 00 00        CMP ECX,0x9a
004157dd  74 10                    JZ 0x004157ef
004157df  81 f9 98 00 00 00        CMP ECX,0x98
004157e5  74 08                    JZ 0x004157ef
004157e7  81 f9 84 00 00 00        CMP ECX,0x84
004157ed  75 1d                    JNZ 0x0041580c
004157ef  8b 48 28                 MOV ECX,dword ptr [EAX + 0x28]
004157f2  85 c9                    TEST ECX,ECX
004157f4  74 16                    JZ 0x0041580c
004157f6  0f bf 40 1c              MOVSX EAX,word ptr [EAX + 0x1c]
004157fa  85 c0                    TEST EAX,EAX
004157fc  7d 03                    JGE 0x00415801
004157fe  b0 64                    MOV AL,0x64
00415800  c3                       RET
00415801  8b 49 10                 MOV ECX,dword ptr [ECX + 0x10]
00415804  8d 04 40                 LEA EAX,[EAX + EAX*0x2]
00415807  8a 44 c1 16              MOV AL,byte ptr [ECX + EAX*0x8 + 0x16]
0041580b  c3                       RET
0041580c  8a 40 01                 MOV AL,byte ptr [EAX + 0x1]
0041580f  c3                       RET
