; FUN_00418ab0 @ 0x00418ab0, 33 bytes
00418ab0  a1 fc a1 4c 00           MOV EAX,[0x004ca1fc]
00418ab5  85 c0                    TEST EAX,EAX
00418ab7  74 17                    JZ 0x00418ad0
00418ab9  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
00418abd  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
00418ac1  8d 44 24 0c              LEA EAX,[ESP + 0xc]
00418ac5  50                       PUSH EAX
00418ac6  51                       PUSH ECX
00418ac7  52                       PUSH EDX
00418ac8  e8 73 ff ff ff           CALL 0x00418a40
00418acd  83 c4 0c                 ADD ESP,0xc
00418ad0  c3                       RET
