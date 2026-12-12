; FUN_0040ed30 @ 0x0040ed30, 57 bytes
0040ed30  56                       PUSH ESI
0040ed31  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0040ed35  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
0040ed38  50                       PUSH EAX
0040ed39  e8 12 91 ff ff           CALL 0x00407e50
0040ed3e  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0040ed42  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0040ed46  8b c6                    MOV EAX,ESI
0040ed48  89 8e 00 01 00 00        MOV dword ptr [ESI + 0x100],ECX
0040ed4e  89 96 04 01 00 00        MOV dword ptr [ESI + 0x104],EDX
0040ed54  e8 77 ef ff ff           CALL 0x0040dcd0
0040ed59  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
0040ed5c  50                       PUSH EAX
0040ed5d  e8 2e 91 ff ff           CALL 0x00407e90
0040ed62  83 c4 08                 ADD ESP,0x8
0040ed65  33 c0                    XOR EAX,EAX
0040ed67  5e                       POP ESI
0040ed68  c3                       RET
