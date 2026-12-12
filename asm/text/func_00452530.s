; FUN_00452530 @ 0x00452530, 187 bytes
00452530  83 ec 20                 SUB ESP,0x20
00452533  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00452537  8b 08                    MOV ECX,dword ptr [EAX]
00452539  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
0045253c  89 0c 24                 MOV dword ptr [ESP],ECX
0045253f  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00452542  89 54 24 04              MOV dword ptr [ESP + 0x4],EDX
00452546  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
00452549  89 4c 24 08              MOV dword ptr [ESP + 0x8],ECX
0045254d  89 54 24 0c              MOV dword ptr [ESP + 0xc],EDX
00452551  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
00452555  33 c9                    XOR ECX,ECX
00452557  89 0a                    MOV dword ptr [EDX],ECX
00452559  89 4a 04                 MOV dword ptr [EDX + 0x4],ECX
0045255c  89 4a 08                 MOV dword ptr [EDX + 0x8],ECX
0045255f  33 c0                    XOR EAX,EAX
00452561  89 4a 0c                 MOV dword ptr [EDX + 0xc],ECX
00452564  53                       PUSH EBX
00452565  89 4a 10                 MOV dword ptr [EDX + 0x10],ECX
00452568  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0045256c  55                       PUSH EBP
0045256d  89 4a 14                 MOV dword ptr [EDX + 0x14],ECX
00452570  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00452574  56                       PUSH ESI
00452575  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00452579  89 4a 18                 MOV dword ptr [EDX + 0x18],ECX
0045257c  33 f6                    XOR ESI,ESI
0045257e  57                       PUSH EDI
0045257f  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
00452583  89 4a 1c                 MOV dword ptr [EDX + 0x1c],ECX
00452586  33 ed                    XOR EBP,EBP
00452588  eb 06                    JMP 0x00452590
0045258a  8d 9b 00 00 00 00        ; alignment pad
00452590  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00452594  8b 1c a8                 MOV EBX,dword ptr [EAX + EBP*0x4]
00452597  85 db                    TEST EBX,EBX
00452599  bf 20 00 00 00           MOV EDI,0x20
0045259e  74 38                    JZ 0x004525d8
004525a0  f6 c3 01                 TEST BL,0x1
004525a3  74 26                    JZ 0x004525cb
004525a5  85 f6                    TEST ESI,ESI
004525a7  74 10                    JZ 0x004525b9
004525a9  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004525ad  56                       PUSH ESI
004525ae  51                       PUSH ECX
004525af  e8 2c ec ff ff           CALL 0x004511e0
004525b4  83 c4 08                 ADD ESP,0x8
004525b7  33 f6                    XOR ESI,ESI
004525b9  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
004525bd  8d 54 24 10              LEA EDX,[ESP + 0x10]
004525c1  52                       PUSH EDX
004525c2  50                       PUSH EAX
004525c3  e8 b8 eb ff ff           CALL 0x00451180
004525c8  83 c4 08                 ADD ESP,0x8
004525cb  d1 eb                    SHR EBX,0x1
004525cd  46                       INC ESI
004525ce  81 c7 ff ff 00 00        ADD EDI,0xffff
004525d4  85 db                    TEST EBX,EBX
004525d6  75 c8                    JNZ 0x004525a0
004525d8  0f b7 cf                 MOVZX ECX,DI
004525db  03 f1                    ADD ESI,ECX
004525dd  45                       INC EBP
004525de  83 fd 04                 CMP EBP,0x4
004525e1  72 ad                    JC 0x00452590
004525e3  5f                       POP EDI
004525e4  5e                       POP ESI
004525e5  5d                       POP EBP
004525e6  5b                       POP EBX
004525e7  83 c4 20                 ADD ESP,0x20
004525ea  c3                       RET
