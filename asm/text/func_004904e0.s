; FUN_004904e0 @ 0x004904e0, 55 bytes
004904e0  6a 30                    PUSH 0x30
004904e2  e8 0a 0e 01 00           CALL 0x004a12f1
004904e7  83 c4 04                 ADD ESP,0x4
004904ea  85 c0                    TEST EAX,EAX
004904ec  74 06                    JZ 0x004904f4
004904ee  c7 00 00 00 00 00        MOV dword ptr [EAX],0x0
004904f4  8d 48 04                 LEA ECX,[EAX + 0x4]
004904f7  85 c9                    TEST ECX,ECX
004904f9  74 06                    JZ 0x00490501
004904fb  c7 01 00 00 00 00        MOV dword ptr [ECX],0x0
00490501  8d 48 08                 LEA ECX,[EAX + 0x8]
00490504  85 c9                    TEST ECX,ECX
00490506  74 06                    JZ 0x0049050e
00490508  c7 01 00 00 00 00        MOV dword ptr [ECX],0x0
0049050e  c6 40 2c 01              MOV byte ptr [EAX + 0x2c],0x1
00490512  c6 40 2d 00              MOV byte ptr [EAX + 0x2d],0x0
00490516  c3                       RET
