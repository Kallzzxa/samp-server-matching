; FUN_00452be0 @ 0x00452be0, 185 bytes
00452be0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00452be4  83 ec 20                 SUB ESP,0x20
00452be7  56                       PUSH ESI
00452be8  8b 74 24 2c              MOV ESI,dword ptr [ESP + 0x2c]
00452bec  57                       PUSH EDI
00452bed  8b 7c 24 34              MOV EDI,dword ptr [ESP + 0x34]
00452bf1  57                       PUSH EDI
00452bf2  56                       PUSH ESI
00452bf3  50                       PUSH EAX
00452bf4  e8 c7 fc ff ff           CALL 0x004528c0
00452bf9  83 c4 0c                 ADD ESP,0xc
00452bfc  33 c0                    XOR EAX,EAX
00452bfe  8b ff                    MOV EDI,EDI
00452c00  83 3c 87 00              CMP dword ptr [EDI + EAX*0x4],0x0
00452c04  75 13                    JNZ 0x00452c19
00452c06  40                       INC EAX
00452c07  83 f8 08                 CMP EAX,0x8
00452c0a  72 f4                    JC 0x00452c00
00452c0c  b9 08 00 00 00           MOV ECX,0x8
00452c11  f3 a5                    MOVSD.REP ES:EDI,ESI
00452c13  5f                       POP EDI
00452c14  5e                       POP ESI
00452c15  83 c4 20                 ADD ESP,0x20
00452c18  c3                       RET
00452c19  8d 4c 24 08              LEA ECX,[ESP + 0x8]
00452c1d  51                       PUSH ECX
00452c1e  57                       PUSH EDI
00452c1f  56                       PUSH ESI
00452c20  e8 9b fc ff ff           CALL 0x004528c0
00452c25  83 c4 0c                 ADD ESP,0xc
00452c28  33 c0                    XOR EAX,EAX
00452c2a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00452c30  8b 4c 84 08              MOV ECX,dword ptr [ESP + EAX*0x4 + 0x8]
00452c34  85 c9                    TEST ECX,ECX
00452c36  75 0c                    JNZ 0x00452c44
00452c38  40                       INC EAX
00452c39  83 f8 08                 CMP EAX,0x8
00452c3c  72 f2                    JC 0x00452c30
00452c3e  5f                       POP EDI
00452c3f  5e                       POP ESI
00452c40  83 c4 20                 ADD ESP,0x20
00452c43  c3                       RET
00452c44  57                       PUSH EDI
00452c45  8d 54 24 0c              LEA EDX,[ESP + 0xc]
00452c49  52                       PUSH EDX
00452c4a  57                       PUSH EDI
00452c4b  e8 70 fc ff ff           CALL 0x004528c0
00452c50  83 c4 0c                 ADD ESP,0xc
00452c53  33 c0                    XOR EAX,EAX
00452c55  83 3c 87 00              CMP dword ptr [EDI + EAX*0x4],0x0
00452c59  75 17                    JNZ 0x00452c72
00452c5b  40                       INC EAX
00452c5c  83 f8 08                 CMP EAX,0x8
00452c5f  72 f4                    JC 0x00452c55
00452c61  8d 74 24 08              LEA ESI,[ESP + 0x8]
00452c65  b9 08 00 00 00           MOV ECX,0x8
00452c6a  f3 a5                    MOVSD.REP ES:EDI,ESI
00452c6c  5f                       POP EDI
00452c6d  5e                       POP ESI
00452c6e  83 c4 20                 ADD ESP,0x20
00452c71  c3                       RET
00452c72  8d 44 24 08              LEA EAX,[ESP + 0x8]
00452c76  50                       PUSH EAX
00452c77  8b c8                    MOV ECX,EAX
00452c79  57                       PUSH EDI
00452c7a  51                       PUSH ECX
00452c7b  e8 40 fc ff ff           CALL 0x004528c0
00452c80  83 c4 0c                 ADD ESP,0xc
00452c83  33 c0                    XOR EAX,EAX
00452c85  8b 4c 84 08              MOV ECX,dword ptr [ESP + EAX*0x4 + 0x8]
00452c89  85 c9                    TEST ECX,ECX
00452c8b  75 b7                    JNZ 0x00452c44
00452c8d  40                       INC EAX
00452c8e  83 f8 08                 CMP EAX,0x8
00452c91  72 f2                    JC 0x00452c85
00452c93  5f                       POP EDI
00452c94  5e                       POP ESI
00452c95  83 c4 20                 ADD ESP,0x20
00452c98  c3                       RET
