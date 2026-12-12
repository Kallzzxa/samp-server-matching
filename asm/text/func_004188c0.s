; FUN_004188c0 @ 0x004188c0, 89 bytes
004188c0  81 ec 7c 01 00 00        SUB ESP,0x17c
004188c6  8b 46 48                 MOV EAX,dword ptr [ESI + 0x48]
004188c9  53                       PUSH EBX
004188ca  50                       PUSH EAX
004188cb  ba 5e 01 00 00           MOV EDX,0x15e
004188d0  8d 4c 24 24              LEA ECX,[ESP + 0x24]
004188d4  8d 44 24 08              LEA EAX,[ESP + 0x8]
004188d8  e8 e3 f8 fe ff           CALL 0x004081c0
004188dd  8b 8c 24 8c 01 00 00     MOV ECX,dword ptr [ESP + 0x18c]
004188e4  8b 94 24 88 01 00 00     MOV EDX,dword ptr [ESP + 0x188]
004188eb  51                       PUSH ECX
004188ec  52                       PUSH EDX
004188ed  6a 01                    PUSH 0x1
004188ef  50                       PUSH EAX
004188f0  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
004188f4  e8 f7 f2 ff ff           CALL 0x00417bf0
004188f9  83 c4 14                 ADD ESP,0x14
004188fc  8d 5c 24 04              LEA EBX,[ESP + 0x4]
00418900  e8 db a2 ff ff           CALL 0x00412be0
00418905  8a 4c 24 1c              MOV CL,byte ptr [ESP + 0x1c]
00418909  84 c9                    TEST CL,CL
0041890b  5b                       POP EBX
0041890c  74 04                    JZ 0x00418912
0041890e  c6 46 1e 01              MOV byte ptr [ESI + 0x1e],0x1
00418912  81 c4 7c 01 00 00        ADD ESP,0x17c
00418918  c3                       RET
