; FUN_004501f0 @ 0x004501f0, 29 bytes
004501f0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004501f4  81 c1 34 02 00 00        ADD ECX,0x234
004501fa  56                       PUSH ESI
004501fb  8b 31                    MOV ESI,dword ptr [ECX]
004501fd  8b d0                    MOV EDX,EAX
004501ff  89 32                    MOV dword ptr [EDX],ESI
00450201  66 8b 49 04              MOV CX,word ptr [ECX + 0x4]
00450205  66 89 4a 04              MOV word ptr [EDX + 0x4],CX
00450209  5e                       POP ESI
0045020a  c2 04 00                 RET 0x4
