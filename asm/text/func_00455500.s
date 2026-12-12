; FUN_00455500 @ 0x00455500, 70 bytes
00455500  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
00455504  6a 00                    PUSH 0x0
00455506  6a 00                    PUSH 0x0
00455508  83 ec 08                 SUB ESP,0x8
0045550b  8b c4                    MOV EAX,ESP
0045550d  89 10                    MOV dword ptr [EAX],EDX
0045550f  66 8b 54 24 18           MOV DX,word ptr [ESP + 0x18]
00455514  66 89 50 04              MOV word ptr [EAX + 0x4],DX
00455518  e8 33 e4 ff ff           CALL 0x00453950
0045551d  85 c0                    TEST EAX,EAX
0045551f  75 06                    JNZ 0x00455527
00455521  83 c8 ff                 OR EAX,0xffffffff
00455524  c2 08 00                 RET 0x8
00455527  8b 88 74 07 00 00        MOV ECX,dword ptr [EAX + 0x774]
0045552d  85 c9                    TEST ECX,ECX
0045552f  75 0a                    JNZ 0x0045553b
00455531  0f b7 80 6c 07 00 00     MOVZX EAX,word ptr [EAX + 0x76c]
00455538  c2 08 00                 RET 0x8
0045553b  0f b7 84 c8 44 07 00 00  MOVZX EAX,word ptr [EAX + ECX*0x8 + 0x744]
00455543  c2 08 00                 RET 0x8
