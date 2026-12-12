; FUN_00410090 @ 0x00410090, 96 bytes
00410090  8b 00                    MOV EAX,dword ptr [EAX]
00410092  83 38 01                 CMP dword ptr [EAX],0x1
00410095  75 56                    JNZ 0x004100ed
00410097  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
0041009a  8b 01                    MOV EAX,dword ptr [ECX]
0041009c  80 38 99                 CMP byte ptr [EAX],0x99
0041009f  75 4c                    JNZ 0x004100ed
004100a1  f6 40 03 08              TEST byte ptr [EAX + 0x3],0x8
004100a5  75 46                    JNZ 0x004100ed
004100a7  8b 48 10                 MOV ECX,dword ptr [EAX + 0x10]
004100aa  85 c9                    TEST ECX,ECX
004100ac  74 3f                    JZ 0x004100ed
004100ae  83 39 01                 CMP dword ptr [ECX],0x1
004100b1  75 3a                    JNZ 0x004100ed
004100b3  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
004100b6  8b 0a                    MOV ECX,dword ptr [EDX]
004100b8  80 39 9a                 CMP byte ptr [ECX],0x9a
004100bb  75 30                    JNZ 0x004100ed
004100bd  56                       PUSH ESI
004100be  8b 70 04                 MOV ESI,dword ptr [EAX + 0x4]
004100c1  ba 84 24 4b 00           MOV EDX,0x4b2484
004100c6  8b ce                    MOV ECX,ESI
004100c8  e8 83 83 ff ff           CALL 0x00408450
004100cd  85 c0                    TEST EAX,EAX
004100cf  75 04                    JNZ 0x004100d5
004100d1  b0 01                    MOV AL,0x1
004100d3  5e                       POP ESI
004100d4  c3                       RET
004100d5  ba 80 24 4b 00           MOV EDX,0x4b2480
004100da  8b ce                    MOV ECX,ESI
004100dc  e8 6f 83 ff ff           CALL 0x00408450
004100e1  85 c0                    TEST EAX,EAX
004100e3  0f 95 c0                 SETNZ AL
004100e6  fe c8                    DEC AL
004100e8  5e                       POP ESI
004100e9  83 e0 02                 AND EAX,0x2
004100ec  c3                       RET
004100ed  32 c0                    XOR AL,AL
004100ef  c3                       RET
