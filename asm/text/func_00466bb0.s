; FUN_00466bb0 @ 0x00466bb0, 75 bytes
00466bb0  53                       PUSH EBX
00466bb1  56                       PUSH ESI
00466bb2  8d b1 00 40 00 00        LEA ESI,[ECX + 0x4000]
00466bb8  bb 00 08 00 00           MOV EBX,0x800
00466bbd  8d 49 00                 LEA ECX,[ECX]
00466bc0  8b 86 00 e0 ff ff        MOV EAX,dword ptr [ESI + 0xffffe000]
00466bc6  85 c0                    TEST EAX,EAX
00466bc8  74 13                    JZ 0x00466bdd
00466bca  50                       PUSH EAX
00466bcb  e8 96 8a 03 00           CALL 0x0049f666
00466bd0  83 c4 04                 ADD ESP,0x4
00466bd3  c7 86 00 e0 ff ff 00 00 00 00 MOV dword ptr [ESI + 0xffffe000],0x0
00466bdd  8b 06                    MOV EAX,dword ptr [ESI]
00466bdf  85 c0                    TEST EAX,EAX
00466be1  74 0f                    JZ 0x00466bf2
00466be3  50                       PUSH EAX
00466be4  e8 7d 8a 03 00           CALL 0x0049f666
00466be9  83 c4 04                 ADD ESP,0x4
00466bec  c7 06 00 00 00 00        MOV dword ptr [ESI],0x0
00466bf2  83 c6 04                 ADD ESI,0x4
00466bf5  4b                       DEC EBX
00466bf6  75 c8                    JNZ 0x00466bc0
00466bf8  5e                       POP ESI
00466bf9  5b                       POP EBX
00466bfa  c3                       RET
