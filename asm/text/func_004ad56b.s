; __CopyMan @ 0x004ad56b, 27 bytes
004ad56b  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004ad56f  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
004ad573  6a 03                    PUSH 0x3
004ad575  5a                       POP EDX
004ad576  2b c8                    SUB ECX,EAX
004ad578  56                       PUSH ESI
004ad579  8b 30                    MOV ESI,dword ptr [EAX]
004ad57b  89 34 01                 MOV dword ptr [ECX + EAX*0x1],ESI
004ad57e  83 c0 04                 ADD EAX,0x4
004ad581  4a                       DEC EDX
004ad582  75 f5                    JNZ 0x004ad579
004ad584  5e                       POP ESI
004ad585  c3                       RET
