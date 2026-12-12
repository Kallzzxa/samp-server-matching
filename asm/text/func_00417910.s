; FUN_00417910 @ 0x00417910, 41 bytes
00417910  8b 06                    MOV EAX,dword ptr [ESI]
00417912  8b c8                    MOV ECX,EAX
00417914  c1 e1 04                 SHL ECX,0x4
00417917  85 c0                    TEST EAX,EAX
00417919  8d 4c 31 0c              LEA ECX,[ECX + ESI*0x1 + 0xc]
0041791d  7d 03                    JGE 0x00417922
0041791f  33 c0                    XOR EAX,EAX
00417921  c3                       RET
00417922  53                       PUSH EBX
00417923  8a 59 02                 MOV BL,byte ptr [ECX + 0x2]
00417926  83 c1 04                 ADD ECX,0x4
00417929  8a d3                    MOV DL,BL
0041792b  8b c6                    MOV EAX,ESI
0041792d  e8 be fe ff ff           CALL 0x004177f0
00417932  ff 0e                    DEC dword ptr [ESI]
00417934  0f b6 c3                 MOVZX EAX,BL
00417937  5b                       POP EBX
00417938  c3                       RET
