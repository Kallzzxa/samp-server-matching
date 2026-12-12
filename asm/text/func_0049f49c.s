; __unlock_file @ 0x0049f49c, 47 bytes
0049f49c  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0049f4a0  b9 18 be 4e 00           MOV ECX,0x4ebe18
0049f4a5  3b c1                    CMP EAX,ECX
0049f4a7  72 17                    JC 0x0049f4c0
0049f4a9  3d 78 c0 4e 00           CMP EAX,0x4ec078
0049f4ae  77 10                    JA 0x0049f4c0
0049f4b0  2b c1                    SUB EAX,ECX
0049f4b2  c1 f8 05                 SAR EAX,0x5
0049f4b5  83 c0 10                 ADD EAX,0x10
0049f4b8  50                       PUSH EAX
0049f4b9  e8 fc 44 00 00           CALL 0x004a39ba
0049f4be  59                       POP ECX
0049f4bf  c3                       RET
0049f4c0  83 c0 20                 ADD EAX,0x20
0049f4c3  50                       PUSH EAX
0049f4c4  ff 15 4c 20 4b 00        CALL dword ptr [0x004b204c]
0049f4ca  c3                       RET
