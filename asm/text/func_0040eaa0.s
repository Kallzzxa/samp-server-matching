; FUN_0040eaa0 @ 0x0040eaa0, 52 bytes
0040eaa0  8b 50 54                 MOV EDX,dword ptr [EAX + 0x54]
0040eaa3  2b d1                    SUB EDX,ECX
0040eaa5  56                       PUSH ESI
0040eaa6  89 50 54                 MOV dword ptr [EAX + 0x54],EDX
0040eaa9  8d 50 60                 LEA EDX,[EAX + 0x60]
0040eaac  be 0a 00 00 00           MOV ESI,0xa
0040eab1  8b 4a 10                 MOV ECX,dword ptr [EDX + 0x10]
0040eab4  85 c9                    TEST ECX,ECX
0040eab6  74 14                    JZ 0x0040eacc
0040eab8  8b 4a 0c                 MOV ECX,dword ptr [EDX + 0xc]
0040eabb  3b 48 54                 CMP ECX,dword ptr [EAX + 0x54]
0040eabe  7e 0c                    JLE 0x0040eacc
0040eac0  e8 5b fe ff ff           CALL 0x0040e920
0040eac5  c7 42 10 00 00 00 00     MOV dword ptr [EDX + 0x10],0x0
0040eacc  83 c2 18                 ADD EDX,0x18
0040eacf  4e                       DEC ESI
0040ead0  75 df                    JNZ 0x0040eab1
0040ead2  5e                       POP ESI
0040ead3  c3                       RET
