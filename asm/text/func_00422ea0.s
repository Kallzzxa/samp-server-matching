; FUN_00422ea0 @ 0x00422ea0, 415 bytes
00422ea0  a1 e0 a1 4c 00           MOV EAX,[0x004ca1e0]
00422ea5  53                       PUSH EBX
00422ea6  33 db                    XOR EBX,EBX
00422ea8  3b c3                    CMP EAX,EBX
00422eaa  74 0e                    JZ 0x00422eba
00422eac  5b                       POP EBX
00422ead  c7 44 24 04 f5 90 01 00  MOV dword ptr [ESP + 0x4],0x190f5
00422eb5  e9 06 a9 ff ff           JMP 0x0041d7c0
00422eba  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00422ebe  48                       DEC EAX
00422ebf  83 f8 0f                 CMP EAX,0xf
00422ec2  56                       PUSH ESI
00422ec3  57                       PUSH EDI
00422ec4  0f 87 6a 01 00 00        JA 0x00423034
00422eca  ff 24 85 40 30 42 00     JMP dword ptr [EAX*0x4 + 0x423040]
00422ed1  5f                       POP EDI
00422ed2  5e                       POP ESI
00422ed3  89 1d 2c a1 4c 00        MOV dword ptr [0x004ca12c],EBX
00422ed9  89 1d 30 a1 4c 00        MOV dword ptr [0x004ca130],EBX
00422edf  8b c3                    MOV EAX,EBX
00422ee1  5b                       POP EBX
00422ee2  c3                       RET
00422ee3  5f                       POP EDI
00422ee4  5e                       POP ESI
00422ee5  89 1d 30 a1 4c 00        MOV dword ptr [0x004ca130],EBX
00422eeb  8b c3                    MOV EAX,EBX
00422eed  c7 05 2c a1 4c 00 01 00 00 00 MOV dword ptr [0x004ca12c],0x1
00422ef7  5b                       POP EBX
00422ef8  c3                       RET
00422ef9  b8 01 00 00 00           MOV EAX,0x1
00422efe  5f                       POP EDI
00422eff  a3 2c a1 4c 00           MOV [0x004ca12c],EAX
00422f04  a3 30 a1 4c 00           MOV [0x004ca130],EAX
00422f09  5e                       POP ESI
00422f0a  8b c3                    MOV EAX,EBX
00422f0c  5b                       POP EBX
00422f0d  c3                       RET
00422f0e  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00422f12  b9 09 00 00 00           MOV ECX,0x9
00422f17  bf 60 a1 4c 00           MOV EDI,0x4ca160
00422f1c  f3 a5                    MOVSD.REP ES:EDI,ESI
00422f1e  5f                       POP EDI
00422f1f  5e                       POP ESI
00422f20  8b c3                    MOV EAX,EBX
00422f22  5b                       POP EBX
00422f23  c3                       RET
00422f24  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00422f28  b9 09 00 00 00           MOV ECX,0x9
00422f2d  be 60 a1 4c 00           MOV ESI,0x4ca160
00422f32  f3 a5                    MOVSD.REP ES:EDI,ESI
00422f34  5f                       POP EDI
00422f35  5e                       POP ESI
00422f36  8b c3                    MOV EAX,EBX
00422f38  5b                       POP EBX
00422f39  c3                       RET
00422f3a  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00422f3e  b9 08 00 00 00           MOV ECX,0x8
00422f43  bf 40 a1 4c 00           MOV EDI,0x4ca140
00422f48  f3 a5                    MOVSD.REP ES:EDI,ESI
00422f4a  5f                       POP EDI
00422f4b  5e                       POP ESI
00422f4c  8b c3                    MOV EAX,EBX
00422f4e  5b                       POP EBX
00422f4f  c3                       RET
00422f50  39 1d 40 a1 4c 00        CMP dword ptr [0x004ca140],EBX
00422f56  75 05                    JNZ 0x00422f5d
00422f58  e8 c3 a9 ff ff           CALL 0x0041d920
00422f5d  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00422f61  b9 08 00 00 00           MOV ECX,0x8
00422f66  be 40 a1 4c 00           MOV ESI,0x4ca140
00422f6b  f3 a5                    MOVSD.REP ES:EDI,ESI
00422f6d  5f                       POP EDI
00422f6e  5e                       POP ESI
00422f6f  8b c3                    MOV EAX,EBX
00422f71  5b                       POP EBX
00422f72  c3                       RET
00422f73  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00422f77  5f                       POP EDI
00422f78  a3 28 a1 4c 00           MOV [0x004ca128],EAX
00422f7d  5e                       POP ESI
00422f7e  8b c3                    MOV EAX,EBX
00422f80  5b                       POP EBX
00422f81  c3                       RET
00422f82  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00422f86  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00422f8a  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00422f8e  5f                       POP EDI
00422f8f  a3 c8 a1 4c 00           MOV [0x004ca1c8],EAX
00422f94  5e                       POP ESI
00422f95  8b c3                    MOV EAX,EBX
00422f97  89 0d c0 a1 4c 00        MOV dword ptr [0x004ca1c0],ECX
00422f9d  89 15 c4 a1 4c 00        MOV dword ptr [0x004ca1c4],EDX
00422fa3  5b                       POP EBX
00422fa4  c3                       RET
00422fa5  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00422fa9  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00422fad  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00422fb1  5f                       POP EDI
00422fb2  a3 d4 a1 4c 00           MOV [0x004ca1d4],EAX
00422fb7  5e                       POP ESI
00422fb8  8b c3                    MOV EAX,EBX
00422fba  89 0d cc a1 4c 00        MOV dword ptr [0x004ca1cc],ECX
00422fc0  89 15 d0 a1 4c 00        MOV dword ptr [0x004ca1d0],EDX
00422fc6  5b                       POP EBX
00422fc7  c3                       RET
00422fc8  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00422fcc  b9 0b 00 00 00           MOV ECX,0xb
00422fd1  bf 84 a1 4c 00           MOV EDI,0x4ca184
00422fd6  f3 a5                    MOVSD.REP ES:EDI,ESI
00422fd8  5f                       POP EDI
00422fd9  5e                       POP ESI
00422fda  8b c3                    MOV EAX,EBX
00422fdc  5b                       POP EBX
00422fdd  c3                       RET
00422fde  39 1d 88 a1 4c 00        CMP dword ptr [0x004ca188],EBX
00422fe4  75 05                    JNZ 0x00422feb
00422fe6  e8 55 02 00 00           CALL 0x00423240
00422feb  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00422fef  b9 0b 00 00 00           MOV ECX,0xb
00422ff4  be 84 a1 4c 00           MOV ESI,0x4ca184
00422ff9  f3 a5                    MOVSD.REP ES:EDI,ESI
00422ffb  5f                       POP EDI
00422ffc  5e                       POP ESI
00422ffd  8b c3                    MOV EAX,EBX
00422fff  5b                       POP EBX
00423000  c3                       RET
00423001  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00423005  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00423009  5f                       POP EDI
0042300a  5e                       POP ESI
0042300b  8b c3                    MOV EAX,EBX
0042300d  89 0d 38 a1 4c 00        MOV dword ptr [0x004ca138],ECX
00423013  89 15 3c a1 4c 00        MOV dword ptr [0x004ca13c],EDX
00423019  5b                       POP EBX
0042301a  c3                       RET
0042301b  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0042301f  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00423023  5f                       POP EDI
00423024  a3 fc a1 4c 00           MOV [0x004ca1fc],EAX
00423029  5e                       POP ESI
0042302a  8b c3                    MOV EAX,EBX
0042302c  89 0d 00 a2 4c 00        MOV dword ptr [0x004ca200],ECX
00423032  5b                       POP EBX
00423033  c3                       RET
00423034  5f                       POP EDI
00423035  bb 01 00 00 00           MOV EBX,0x1
0042303a  5e                       POP ESI
0042303b  8b c3                    MOV EAX,EBX
0042303d  5b                       POP EBX
0042303e  c3                       RET
; COMDAT tail: 65 bytes (jump table / EH funclet) from original .text
; immediately after the inventory range; verified byte-identical batch 14.
0042303f  90 d1 2e 42 00 e3 2e 42 00 f9 2e 42 00 3a 2f 42 
0042304f  00 50 2f 42 00 82 2f 42 00 a5 2f 42 00 34 30 42 
0042305f  00 73 2f 42 00 0e 2f 42 00 24 2f 42 00 34 30 42 
0042306f  00 01 30 42 00 c8 2f 42 00 de 2f 42 00 1b 30 42 
0042307f  00 
