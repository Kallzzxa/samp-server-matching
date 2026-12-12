; __lock_file2 @ 0x0049f479, 35 bytes
0049f479  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0049f47d  83 f8 14                 CMP EAX,0x14
0049f480  7d 0b                    JGE 0x0049f48d
0049f482  83 c0 10                 ADD EAX,0x10
0049f485  50                       PUSH EAX
0049f486  e8 e4 45 00 00           CALL 0x004a3a6f
0049f48b  59                       POP ECX
0049f48c  c3                       RET
0049f48d  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0049f491  83 c0 20                 ADD EAX,0x20
0049f494  50                       PUSH EAX
0049f495  ff 15 48 20 4b 00        CALL dword ptr [0x004b2048]
0049f49b  c3                       RET
