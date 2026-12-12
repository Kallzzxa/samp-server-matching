; FUN_00407060 @ 0x00407060, 151 bytes
00407060  83 ec 2c                 SUB ESP,0x2c
00407063  56                       PUSH ESI
00407064  8d 44 24 08              LEA EAX,[ESP + 0x8]
00407068  57                       PUSH EDI
00407069  50                       PUSH EAX
0040706a  e8 68 86 09 00           CALL 0x0049f6d7
0040706f  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00407073  51                       PUSH ECX
00407074  e8 14 9b 09 00           CALL 0x004a0b8d
00407079  8b f0                    MOV ESI,EAX
0040707b  b9 09 00 00 00           MOV ECX,0x9
00407080  8d 7c 24 18              LEA EDI,[ESP + 0x18]
00407084  f3 a5                    MOVSD.REP ES:EDI,ESI
00407086  8b 74 24 44              MOV ESI,dword ptr [ESP + 0x44]
0040708a  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0040708d  8b 7c 24 40              MOV EDI,dword ptr [ESP + 0x40]
00407091  8d 54 24 10              LEA EDX,[ESP + 0x10]
00407095  52                       PUSH EDX
00407096  50                       PUSH EAX
00407097  57                       PUSH EDI
00407098  e8 63 c0 ff ff           CALL 0x00403100
0040709d  83 c4 14                 ADD ESP,0x14
004070a0  85 c0                    TEST EAX,EAX
004070a2  75 0a                    JNZ 0x004070ae
004070a4  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
004070a8  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
004070ac  89 0a                    MOV dword ptr [EDX],ECX
004070ae  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
004070b1  8d 44 24 08              LEA EAX,[ESP + 0x8]
004070b5  50                       PUSH EAX
004070b6  51                       PUSH ECX
004070b7  57                       PUSH EDI
004070b8  e8 43 c0 ff ff           CALL 0x00403100
004070bd  83 c4 0c                 ADD ESP,0xc
004070c0  85 c0                    TEST EAX,EAX
004070c2  75 0a                    JNZ 0x004070ce
004070c4  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004070c8  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004070cc  89 10                    MOV dword ptr [EAX],EDX
004070ce  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
004070d1  8d 4c 24 08              LEA ECX,[ESP + 0x8]
004070d5  51                       PUSH ECX
004070d6  52                       PUSH EDX
004070d7  57                       PUSH EDI
004070d8  e8 23 c0 ff ff           CALL 0x00403100
004070dd  83 c4 0c                 ADD ESP,0xc
004070e0  85 c0                    TEST EAX,EAX
004070e2  5f                       POP EDI
004070e3  5e                       POP ESI
004070e4  75 09                    JNZ 0x004070ef
004070e6  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004070ea  8b 0c 24                 MOV ECX,dword ptr [ESP]
004070ed  89 01                    MOV dword ptr [ECX],EAX
004070ef  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004070f3  83 c4 2c                 ADD ESP,0x2c
004070f6  c3                       RET
