; FUN_00418940 @ 0x00418940, 40 bytes
00418940  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
00418944  56                       PUSH ESI
00418945  8b f0                    MOV ESI,EAX
00418947  57                       PUSH EDI
00418948  8d 44 24 14              LEA EAX,[ESP + 0x14]
0041894c  50                       PUSH EAX
0041894d  51                       PUSH ECX
0041894e  e8 6d ff ff ff           CALL 0x004188c0
00418953  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00418957  52                       PUSH EDX
00418958  56                       PUSH ESI
00418959  8b f8                    MOV EDI,EAX
0041895b  e8 d0 f7 fe ff           CALL 0x00408130
00418960  83 c4 10                 ADD ESP,0x10
00418963  8b c7                    MOV EAX,EDI
00418965  5f                       POP EDI
00418966  5e                       POP ESI
00418967  c3                       RET
