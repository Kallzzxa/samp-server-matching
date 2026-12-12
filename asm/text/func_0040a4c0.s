; FUN_0040a4c0 @ 0x0040a4c0, 98 bytes
0040a4c0  83 ec 24                 SUB ESP,0x24
0040a4c3  85 c0                    TEST EAX,EAX
0040a4c5  56                       PUSH ESI
0040a4c6  8d 54 24 04              LEA EDX,[ESP + 0x4]
0040a4ca  74 26                    JZ 0x0040a4f2
0040a4cc  8d 64 24 00              LEA ESP,[ESP]
0040a4d0  85 c9                    TEST ECX,ECX
0040a4d2  74 2e                    JZ 0x0040a502
0040a4d4  8b 70 0c                 MOV ESI,dword ptr [EAX + 0xc]
0040a4d7  3b 71 0c                 CMP ESI,dword ptr [ECX + 0xc]
0040a4da  73 0a                    JNC 0x0040a4e6
0040a4dc  89 42 08                 MOV dword ptr [EDX + 0x8],EAX
0040a4df  8b d0                    MOV EDX,EAX
0040a4e1  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0040a4e4  eb 08                    JMP 0x0040a4ee
0040a4e6  89 4a 08                 MOV dword ptr [EDX + 0x8],ECX
0040a4e9  8b d1                    MOV EDX,ECX
0040a4eb  8b 49 08                 MOV ECX,dword ptr [ECX + 0x8]
0040a4ee  85 c0                    TEST EAX,EAX
0040a4f0  75 de                    JNZ 0x0040a4d0
0040a4f2  85 c9                    TEST ECX,ECX
0040a4f4  74 1c                    JZ 0x0040a512
0040a4f6  89 4a 08                 MOV dword ptr [EDX + 0x8],ECX
0040a4f9  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0040a4fd  5e                       POP ESI
0040a4fe  83 c4 24                 ADD ESP,0x24
0040a501  c3                       RET
0040a502  85 c0                    TEST EAX,EAX
0040a504  74 0c                    JZ 0x0040a512
0040a506  89 42 08                 MOV dword ptr [EDX + 0x8],EAX
0040a509  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0040a50d  5e                       POP ESI
0040a50e  83 c4 24                 ADD ESP,0x24
0040a511  c3                       RET
0040a512  c7 42 08 00 00 00 00     MOV dword ptr [EDX + 0x8],0x0
0040a519  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0040a51d  5e                       POP ESI
0040a51e  83 c4 24                 ADD ESP,0x24
0040a521  c3                       RET
