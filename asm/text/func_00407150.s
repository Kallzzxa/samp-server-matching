; FUN_00407150 @ 0x00407150, 159 bytes
00407150  83 ec 2c                 SUB ESP,0x2c
00407153  56                       PUSH ESI
00407154  8d 44 24 08              LEA EAX,[ESP + 0x8]
00407158  57                       PUSH EDI
00407159  50                       PUSH EAX
0040715a  e8 78 85 09 00           CALL 0x0049f6d7
0040715f  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00407163  51                       PUSH ECX
00407164  e8 24 9a 09 00           CALL 0x004a0b8d
00407169  8b f0                    MOV ESI,EAX
0040716b  b9 09 00 00 00           MOV ECX,0x9
00407170  8d 7c 24 18              LEA EDI,[ESP + 0x18]
00407174  f3 a5                    MOVSD.REP ES:EDI,ESI
00407176  8b 74 24 44              MOV ESI,dword ptr [ESP + 0x44]
0040717a  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0040717d  8b 7c 24 40              MOV EDI,dword ptr [ESP + 0x40]
00407181  8d 54 24 10              LEA EDX,[ESP + 0x10]
00407185  52                       PUSH EDX
00407186  50                       PUSH EAX
00407187  57                       PUSH EDI
00407188  e8 73 bf ff ff           CALL 0x00403100
0040718d  83 c4 14                 ADD ESP,0x14
00407190  85 c0                    TEST EAX,EAX
00407192  75 10                    JNZ 0x004071a4
00407194  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00407198  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
0040719c  81 c1 6c 07 00 00        ADD ECX,0x76c
004071a2  89 0a                    MOV dword ptr [EDX],ECX
004071a4  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
004071a7  8d 44 24 08              LEA EAX,[ESP + 0x8]
004071ab  50                       PUSH EAX
004071ac  51                       PUSH ECX
004071ad  57                       PUSH EDI
004071ae  e8 4d bf ff ff           CALL 0x00403100
004071b3  83 c4 0c                 ADD ESP,0xc
004071b6  85 c0                    TEST EAX,EAX
004071b8  75 0b                    JNZ 0x004071c5
004071ba  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
004071be  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004071c2  42                       INC EDX
004071c3  89 10                    MOV dword ptr [EAX],EDX
004071c5  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
004071c8  8d 4c 24 08              LEA ECX,[ESP + 0x8]
004071cc  51                       PUSH ECX
004071cd  52                       PUSH EDX
004071ce  57                       PUSH EDI
004071cf  e8 2c bf ff ff           CALL 0x00403100
004071d4  83 c4 0c                 ADD ESP,0xc
004071d7  85 c0                    TEST EAX,EAX
004071d9  5f                       POP EDI
004071da  5e                       POP ESI
004071db  75 09                    JNZ 0x004071e6
004071dd  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004071e1  8b 0c 24                 MOV ECX,dword ptr [ESP]
004071e4  89 01                    MOV dword ptr [ECX],EAX
004071e6  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
004071ea  40                       INC EAX
004071eb  83 c4 2c                 ADD ESP,0x2c
004071ee  c3                       RET
