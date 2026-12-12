; FUN_00493340 @ 0x00493340, 54 bytes
00493340  66 8b 54 24 04           MOV DX,word ptr [ESP + 0x4]
00493345  53                       PUSH EBX
00493346  56                       PUSH ESI
00493347  be 80 00 00 00           MOV ESI,0x80
0049334c  8d 64 24 00              LEA ESP,[ESP]
00493350  8b 01                    MOV EAX,dword ptr [ECX]
00493352  85 c0                    TEST EAX,EAX
00493354  74 15                    JZ 0x0049336b
00493356  66 81 fa e8 03           CMP DX,0x3e8
0049335b  73 0e                    JNC 0x0049336b
0049335d  0f b7 da                 MOVZX EBX,DX
00493360  c7 84 98 61 03 00 00 00 00 00 00 MOV dword ptr [EAX + EBX*0x4 + 0x361],0x0
0049336b  83 c1 04                 ADD ECX,0x4
0049336e  4e                       DEC ESI
0049336f  75 df                    JNZ 0x00493350
00493371  5e                       POP ESI
00493372  5b                       POP EBX
00493373  c2 04 00                 RET 0x4
