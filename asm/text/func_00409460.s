; FUN_00409460 @ 0x00409460, 167 bytes
00409460  51                       PUSH ECX
00409461  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00409465  55                       PUSH EBP
00409466  56                       PUSH ESI
00409467  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0040946b  8b c8                    MOV ECX,EAX
0040946d  25 ff ff ff 7f           AND EAX,0x7fffffff
00409472  6a 00                    PUSH 0x0
00409474  8d 54 24 0c              LEA EDX,[ESP + 0xc]
00409478  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
0040947c  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00409480  52                       PUSH EDX
00409481  c1 f9 1f                 SAR ECX,0x1f
00409484  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00409487  50                       PUSH EAX
00409488  51                       PUSH ECX
00409489  ff 15 6c 20 4b 00        CALL dword ptr [0x004b206c]
0040948f  83 f8 ff                 CMP EAX,-0x1
00409492  8b 2d 68 20 4b 00        MOV EBP,dword ptr [0x004b2068]
00409498  75 12                    JNZ 0x004094ac
0040949a  ff d5                    CALL EBP
0040949c  85 c0                    TEST EAX,EAX
0040949e  74 0c                    JZ 0x004094ac
004094a0  89 46 10                 MOV dword ptr [ESI + 0x10],EAX
004094a3  5e                       POP ESI
004094a4  b8 0d 00 00 00           MOV EAX,0xd
004094a9  5d                       POP EBP
004094aa  59                       POP ECX
004094ab  c3                       RET
004094ac  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
004094af  53                       PUSH EBX
004094b0  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
004094b4  57                       PUSH EDI
004094b5  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
004094b9  6a 00                    PUSH 0x0
004094bb  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
004094bf  52                       PUSH EDX
004094c0  57                       PUSH EDI
004094c1  53                       PUSH EBX
004094c2  50                       PUSH EAX
004094c3  ff 15 64 20 4b 00        CALL dword ptr [0x004b2064]
004094c9  85 c0                    TEST EAX,EAX
004094cb  75 10                    JNZ 0x004094dd
004094cd  ff d5                    CALL EBP
004094cf  5f                       POP EDI
004094d0  5b                       POP EBX
004094d1  89 46 10                 MOV dword ptr [ESI + 0x10],EAX
004094d4  5e                       POP ESI
004094d5  b8 0a 01 00 00           MOV EAX,0x10a
004094da  5d                       POP EBP
004094db  59                       POP ECX
004094dc  c3                       RET
004094dd  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
004094e1  33 c0                    XOR EAX,EAX
004094e3  3b d7                    CMP EDX,EDI
004094e5  74 1a                    JZ 0x00409501
004094e7  8b cf                    MOV ECX,EDI
004094e9  2b ca                    SUB ECX,EDX
004094eb  8d 3c 1a                 LEA EDI,[EDX + EBX*0x1]
004094ee  8b d1                    MOV EDX,ECX
004094f0  c1 e9 02                 SHR ECX,0x2
004094f3  f3 ab                    STOSD.REP ES:EDI
004094f5  8b ca                    MOV ECX,EDX
004094f7  83 e1 03                 AND ECX,0x3
004094fa  f3 aa                    STOSB.REP ES:EDI
004094fc  b8 0a 02 00 00           MOV EAX,0x20a
00409501  5f                       POP EDI
00409502  5b                       POP EBX
00409503  5e                       POP ESI
00409504  5d                       POP EBP
00409505  59                       POP ECX
00409506  c3                       RET
