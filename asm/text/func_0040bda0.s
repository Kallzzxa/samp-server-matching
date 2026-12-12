; FUN_0040bda0 @ 0x0040bda0, 43 bytes
0040bda0  8b c1                    MOV EAX,ECX
0040bda2  e8 e9 ff ff ff           CALL 0x0040bd90
0040bda7  85 c0                    TEST EAX,EAX
0040bda9  75 0d                    JNZ 0x0040bdb8
0040bdab  8b 42 14                 MOV EAX,dword ptr [EDX + 0x14]
0040bdae  8b 10                    MOV EDX,dword ptr [EAX]
0040bdb0  8b 84 8a 84 00 00 00     MOV EAX,dword ptr [EDX + ECX*0x4 + 0x84]
0040bdb7  c3                       RET
0040bdb8  8b 52 14                 MOV EDX,dword ptr [EDX + 0x14]
0040bdbb  8b 04 82                 MOV EAX,dword ptr [EDX + EAX*0x4]
0040bdbe  83 c1 21                 ADD ECX,0x21
0040bdc1  81 e1 ff 0f 00 00        AND ECX,0xfff
0040bdc7  8b 04 88                 MOV EAX,dword ptr [EAX + ECX*0x4]
0040bdca  c3                       RET
