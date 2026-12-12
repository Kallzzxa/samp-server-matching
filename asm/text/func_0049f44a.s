; __lock_file @ 0x0049f44a, 47 bytes
0049f44a  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0049f44e  b9 18 be 4e 00           MOV ECX,0x4ebe18
0049f453  3b c1                    CMP EAX,ECX
0049f455  72 17                    JC 0x0049f46e
0049f457  3d 78 c0 4e 00           CMP EAX,0x4ec078
0049f45c  77 10                    JA 0x0049f46e
0049f45e  2b c1                    SUB EAX,ECX
0049f460  c1 f8 05                 SAR EAX,0x5
0049f463  83 c0 10                 ADD EAX,0x10
0049f466  50                       PUSH EAX
0049f467  e8 03 46 00 00           CALL 0x004a3a6f
0049f46c  59                       POP ECX
0049f46d  c3                       RET
0049f46e  83 c0 20                 ADD EAX,0x20
0049f471  50                       PUSH EAX
0049f472  ff 15 48 20 4b 00        CALL dword ptr [0x004b2048]
0049f478  c3                       RET
