; FUN_0049f0a0 @ 0x0049f0a0, 92 bytes
0049f0a0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0049f0a4  53                       PUSH EBX
0049f0a5  56                       PUSH ESI
0049f0a6  50                       PUSH EAX
0049f0a7  8b f1                    MOV ESI,ECX
0049f0a9  e8 92 fc ff ff           CALL 0x0049ed40
0049f0ae  8b d8                    MOV EBX,EAX
0049f0b0  85 db                    TEST EBX,EBX
0049f0b2  7d 07                    JGE 0x0049f0bb
0049f0b4  5e                       POP ESI
0049f0b5  33 c0                    XOR EAX,EAX
0049f0b7  5b                       POP EBX
0049f0b8  c2 04 00                 RET 0x4
0049f0bb  8b cb                    MOV ECX,EBX
0049f0bd  6b c9 3d                 IMUL ECX,ECX,0x3d
0049f0c0  8b 44 31 39              MOV EAX,dword ptr [ECX + ESI*0x1 + 0x39]
0049f0c4  85 c0                    TEST EAX,EAX
0049f0c6  57                       PUSH EDI
0049f0c7  8d 3c 31                 LEA EDI,[ECX + ESI*0x1]
0049f0ca  74 09                    JZ 0x0049f0d5
0049f0cc  50                       PUSH EAX
0049f0cd  e8 94 05 00 00           CALL 0x0049f666
0049f0d2  83 c4 04                 ADD ESP,0x4
0049f0d5  33 c0                    XOR EAX,EAX
0049f0d7  b9 0f 00 00 00           MOV ECX,0xf
0049f0dc  f3 ab                    STOSD.REP ES:EDI
0049f0de  aa                       STOSB ES:EDI
0049f0df  8b ce                    MOV ECX,ESI
0049f0e1  c7 84 9e 90 dc 01 00 00 00 00 00 MOV dword ptr [ESI + EBX*0x4 + 0x1dc90],0x0
0049f0ec  e8 ef fb ff ff           CALL 0x0049ece0
0049f0f1  5f                       POP EDI
0049f0f2  5e                       POP ESI
0049f0f3  b8 01 00 00 00           MOV EAX,0x1
0049f0f8  5b                       POP EBX
0049f0f9  c2 04 00                 RET 0x4
