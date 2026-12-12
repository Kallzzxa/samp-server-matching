; FUN_004891e0 @ 0x004891e0, 92 bytes
004891e0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004891e4  53                       PUSH EBX
004891e5  56                       PUSH ESI
004891e6  50                       PUSH EAX
004891e7  8b f1                    MOV ESI,ECX
004891e9  e8 92 fc ff ff           CALL 0x00488e80
004891ee  8b d8                    MOV EBX,EAX
004891f0  85 db                    TEST EBX,EBX
004891f2  7d 07                    JGE 0x004891fb
004891f4  5e                       POP ESI
004891f5  33 c0                    XOR EAX,EAX
004891f7  5b                       POP EBX
004891f8  c2 04 00                 RET 0x4
004891fb  8b cb                    MOV ECX,EBX
004891fd  6b c9 3d                 IMUL ECX,ECX,0x3d
00489200  8b 44 31 39              MOV EAX,dword ptr [ECX + ESI*0x1 + 0x39]
00489204  85 c0                    TEST EAX,EAX
00489206  57                       PUSH EDI
00489207  8d 3c 31                 LEA EDI,[ECX + ESI*0x1]
0048920a  74 09                    JZ 0x00489215
0048920c  50                       PUSH EAX
0048920d  e8 54 64 01 00           CALL 0x0049f666
00489212  83 c4 04                 ADD ESP,0x4
00489215  33 c0                    XOR EAX,EAX
00489217  b9 0f 00 00 00           MOV ECX,0xf
0048921c  f3 ab                    STOSD.REP ES:EDI
0048921e  aa                       STOSB ES:EDI
0048921f  8b ce                    MOV ECX,ESI
00489221  c7 84 9e a0 be 00 00 00 00 00 00 MOV dword ptr [ESI + EBX*0x4 + 0xbea0],0x0
0048922c  e8 ef fb ff ff           CALL 0x00488e20
00489231  5f                       POP EDI
00489232  5e                       POP ESI
00489233  b8 01 00 00 00           MOV EAX,0x1
00489238  5b                       POP EBX
00489239  c2 04 00                 RET 0x4
