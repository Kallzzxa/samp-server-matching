; FUN_0041ffe0 @ 0x0041ffe0, 27 bytes
0041ffe0  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0041ffe4  53                       PUSH EBX
0041ffe5  8b 5c 24 08              MOV EBX,dword ptr [ESP + 0x8]
0041ffe9  6a 00                    PUSH 0x0
0041ffeb  68 b0 ff 41 00           PUSH 0x41ffb0
0041fff0  50                       PUSH EAX
0041fff1  e8 9a de fe ff           CALL 0x0040de90
0041fff6  83 c4 0c                 ADD ESP,0xc
0041fff9  5b                       POP EBX
0041fffa  c3                       RET
