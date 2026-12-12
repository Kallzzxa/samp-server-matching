; FUN_004196b0 @ 0x004196b0, 88 bytes
004196b0  56                       PUSH ESI
004196b1  8b f0                    MOV ESI,EAX
004196b3  f6 46 1d 40              TEST byte ptr [ESI + 0x1d],0x40
004196b7  74 05                    JZ 0x004196be
004196b9  e8 92 b5 ff ff           CALL 0x00414c50
004196be  f6 46 1c 12              TEST byte ptr [ESI + 0x1c],0x12
004196c2  74 40                    JZ 0x00419704
004196c4  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
004196c7  3b 46 24                 CMP EAX,dword ptr [ESI + 0x24]
004196ca  74 38                    JZ 0x00419704
004196cc  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
004196cf  83 c1 02                 ADD ECX,0x2
004196d2  56                       PUSH ESI
004196d3  b8 01 00 00 00           MOV EAX,0x1
004196d8  e8 a3 b4 ff ff           CALL 0x00414b80
004196dd  83 c4 04                 ADD ESP,0x4
004196e0  85 c0                    TEST EAX,EAX
004196e2  74 07                    JZ 0x004196eb
004196e4  b8 07 00 00 00           MOV EAX,0x7
004196e9  5e                       POP ESI
004196ea  c3                       RET
004196eb  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
004196ee  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
004196f1  c6 04 11 00              MOV byte ptr [ECX + EDX*0x1],0x0
004196f5  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
004196f8  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
004196fb  c6 44 08 01 00           MOV byte ptr [EAX + ECX*0x1 + 0x1],0x0
00419700  80 4e 1d 02              OR byte ptr [ESI + 0x1d],0x2
00419704  33 c0                    XOR EAX,EAX
00419706  5e                       POP ESI
00419707  c3                       RET
