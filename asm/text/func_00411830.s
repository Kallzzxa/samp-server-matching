; FUN_00411830 @ 0x00411830, 58 bytes
00411830  56                       PUSH ESI
00411831  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
00411835  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
00411838  57                       PUSH EDI
00411839  50                       PUSH EAX
0041183a  e8 11 66 ff ff           CALL 0x00407e50
0041183f  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
00411842  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00411846  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0041184a  8b be c0 00 00 00        MOV EDI,dword ptr [ESI + 0xc0]
00411850  50                       PUSH EAX
00411851  89 8e bc 00 00 00        MOV dword ptr [ESI + 0xbc],ECX
00411857  89 96 c0 00 00 00        MOV dword ptr [ESI + 0xc0],EDX
0041185d  e8 2e 66 ff ff           CALL 0x00407e90
00411862  83 c4 08                 ADD ESP,0x8
00411865  8b c7                    MOV EAX,EDI
00411867  5f                       POP EDI
00411868  5e                       POP ESI
00411869  c3                       RET
