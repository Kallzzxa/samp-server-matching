; FUN_00418ae0 @ 0x00418ae0, 22 bytes
00418ae0  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
00418ae4  8d 44 24 08              LEA EAX,[ESP + 0x8]
00418ae8  50                       PUSH EAX
00418ae9  51                       PUSH ECX
00418aea  6a 01                    PUSH 0x1
00418aec  52                       PUSH EDX
00418aed  e8 fe f0 ff ff           CALL 0x00417bf0
00418af2  83 c4 10                 ADD ESP,0x10
00418af5  c3                       RET
