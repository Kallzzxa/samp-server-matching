; __unlock_file2 @ 0x0049f4cb, 35 bytes
0049f4cb  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0049f4cf  83 f8 14                 CMP EAX,0x14
0049f4d2  7d 0b                    JGE 0x0049f4df
0049f4d4  83 c0 10                 ADD EAX,0x10
0049f4d7  50                       PUSH EAX
0049f4d8  e8 dd 44 00 00           CALL 0x004a39ba
0049f4dd  59                       POP ECX
0049f4de  c3                       RET
0049f4df  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0049f4e3  83 c0 20                 ADD EAX,0x20
0049f4e6  50                       PUSH EAX
0049f4e7  ff 15 4c 20 4b 00        CALL dword ptr [0x004b204c]
0049f4ed  c3                       RET
