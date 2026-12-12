; FUN_00426f90 @ 0x00426f90, 175 bytes
00426f90  53                       PUSH EBX
00426f91  55                       PUSH EBP
00426f92  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00426f96  8b 9d a0 00 00 00        MOV EBX,dword ptr [EBP + 0xa0]
00426f9c  56                       PUSH ESI
00426f9d  e8 ee 0d fe ff           CALL 0x00407d90
00426fa2  8a 45 08                 MOV AL,byte ptr [EBP + 0x8]
00426fa5  33 f6                    XOR ESI,ESI
00426fa7  84 c0                    TEST AL,AL
00426fa9  89 75 24                 MOV dword ptr [EBP + 0x24],ESI
00426fac  c6 45 04 00              MOV byte ptr [EBP + 0x4],0x0
00426fb0  74 04                    JZ 0x00426fb6
00426fb2  33 c0                    XOR EAX,EAX
00426fb4  eb 04                    JMP 0x00426fba
00426fb6  0f b6 45 0a              MOVZX EAX,byte ptr [EBP + 0xa]
00426fba  8b 8d 84 00 00 00        MOV ECX,dword ptr [EBP + 0x84]
00426fc0  57                       PUSH EDI
00426fc1  8b bd ac 00 00 00        MOV EDI,dword ptr [EBP + 0xac]
00426fc7  53                       PUSH EBX
00426fc8  51                       PUSH ECX
00426fc9  50                       PUSH EAX
00426fca  e8 81 c8 ff ff           CALL 0x00423850
00426fcf  89 b5 ac 00 00 00        MOV dword ptr [EBP + 0xac],ESI
00426fd5  83 c4 0c                 ADD ESP,0xc
00426fd8  8b f5                    MOV ESI,EBP
00426fda  e8 51 ca fe ff           CALL 0x00413a30
00426fdf  8a 45 0d                 MOV AL,byte ptr [EBP + 0xd]
00426fe2  84 c0                    TEST AL,AL
00426fe4  5f                       POP EDI
00426fe5  74 09                    JZ 0x00426ff0
00426fe7  8b c5                    MOV EAX,EBP
00426fe9  e8 42 cb fe ff           CALL 0x00413b30
00426fee  eb 19                    JMP 0x00427009
00426ff0  8b 55 3c                 MOV EDX,dword ptr [EBP + 0x3c]
00426ff3  83 3a 00                 CMP dword ptr [EDX],0x0
00426ff6  74 0a                    JZ 0x00427002
00426ff8  8b f5                    MOV ESI,EBP
00426ffa  e8 21 47 fe ff           CALL 0x0040b720
00426fff  89 45 24                 MOV dword ptr [EBP + 0x24],EAX
00427002  8b f5                    MOV ESI,EBP
00427004  e8 57 ff ff ff           CALL 0x00426f60
00427009  e8 92 0d fe ff           CALL 0x00407da0
0042700e  8b 75 3c                 MOV ESI,dword ptr [EBP + 0x3c]
00427011  e8 9a 0a fe ff           CALL 0x00407ab0
00427016  8b 75 38                 MOV ESI,dword ptr [EBP + 0x38]
00427019  e8 92 0a fe ff           CALL 0x00407ab0
0042701e  8b f3                    MOV ESI,EBX
00427020  e8 db 36 fe ff           CALL 0x0040a700
00427025  8b 85 a4 00 00 00        MOV EAX,dword ptr [EBP + 0xa4]
0042702b  e8 70 34 fe ff           CALL 0x0040a4a0
00427030  55                       PUSH EBP
00427031  e8 9a 10 fe ff           CALL 0x004080d0
00427036  83 c4 04                 ADD ESP,0x4
00427039  5e                       POP ESI
0042703a  5d                       POP EBP
0042703b  33 c0                    XOR EAX,EAX
0042703d  5b                       POP EBX
0042703e  c3                       RET
