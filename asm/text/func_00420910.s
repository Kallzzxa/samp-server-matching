; FUN_00420910 @ 0x00420910, 26 bytes
00420910  e8 0b be ff ff           CALL 0x0041c720
00420915  85 c0                    TEST EAX,EAX
00420917  74 10                    JZ 0x00420929
00420919  50                       PUSH EAX
0042091a  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0042091e  b9 64 00 00 00           MOV ECX,0x64
00420923  e8 28 45 ff ff           CALL 0x00414e50
00420928  59                       POP ECX
00420929  c3                       RET
