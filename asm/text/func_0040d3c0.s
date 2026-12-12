; FUN_0040d3c0 @ 0x0040d3c0, 63 bytes
0040d3c0  55                       PUSH EBP
0040d3c1  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
0040d3c5  56                       PUSH ESI
0040d3c6  57                       PUSH EDI
0040d3c7  8b c3                    MOV EAX,EBX
0040d3c9  e8 12 fe ff ff           CALL 0x0040d1e0
0040d3ce  8b f5                    MOV ESI,EBP
0040d3d0  b9 09 00 00 00           MOV ECX,0x9
0040d3d5  8b fb                    MOV EDI,EBX
0040d3d7  f3 a5                    MOVSD.REP ES:EDI,ESI
0040d3d9  5f                       POP EDI
0040d3da  c7 43 20 00 00 00 00     MOV dword ptr [EBX + 0x20],0x0
0040d3e1  f6 45 1d 08              TEST byte ptr [EBP + 0x1d],0x8
0040d3e5  5e                       POP ESI
0040d3e6  5d                       POP EBP
0040d3e7  75 15                    JNZ 0x0040d3fe
0040d3e9  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0040d3ed  33 c0                    XOR EAX,EAX
0040d3ef  66 8b 43 1c              MOV AX,word ptr [EBX + 0x1c]
0040d3f3  25 ff e3 00 00           AND EAX,0xe3ff
0040d3f8  0b c1                    OR EAX,ECX
0040d3fa  66 89 43 1c              MOV word ptr [EBX + 0x1c],AX
0040d3fe  c3                       RET
