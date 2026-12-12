; FUN_00423460 @ 0x00423460, 139 bytes
00423460  83 ec 08                 SUB ESP,0x8
00423463  53                       PUSH EBX
00423464  56                       PUSH ESI
00423465  8b f0                    MOV ESI,EAX
00423467  8a 4e 0b                 MOV CL,byte ptr [ESI + 0xb]
0042346a  33 db                    XOR EBX,EBX
0042346c  33 c0                    XOR EAX,EAX
0042346e  3a cb                    CMP CL,BL
00423470  75 73                    JNZ 0x004234e5
00423472  8d 44 24 0c              LEA EAX,[ESP + 0xc]
00423476  50                       PUSH EAX
00423477  e8 94 0b ff ff           CALL 0x00414010
0042347c  83 c4 04                 ADD ESP,0x4
0042347f  3b c3                    CMP EAX,EBX
00423481  75 62                    JNZ 0x004234e5
00423483  39 5c 24 0c              CMP dword ptr [ESP + 0xc],EBX
00423487  8b 06                    MOV EAX,dword ptr [ESI]
00423489  75 13                    JNZ 0x0042349e
0042348b  8b 96 b0 00 00 00        MOV EDX,dword ptr [ESI + 0xb0]
00423491  33 c9                    XOR ECX,ECX
00423493  e8 a8 47 fe ff           CALL 0x00407c40
00423498  89 5c 24 08              MOV dword ptr [ESP + 0x8],EBX
0042349c  eb 15                    JMP 0x004234b3
0042349e  8b 8e b0 00 00 00        MOV ECX,dword ptr [ESI + 0xb0]
004234a4  51                       PUSH ECX
004234a5  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
004234a9  33 d2                    XOR EDX,EDX
004234ab  e8 a0 47 fe ff           CALL 0x00407c50
004234b0  83 c4 04                 ADD ESP,0x4
004234b3  3b c3                    CMP EAX,EBX
004234b5  75 2e                    JNZ 0x004234e5
004234b7  39 5c 24 08              CMP dword ptr [ESP + 0x8],EBX
004234bb  74 1f                    JZ 0x004234dc
004234bd  e8 6e 05 ff ff           CALL 0x00413a30
004234c2  53                       PUSH EBX
004234c3  e8 88 60 ff ff           CALL 0x00419550
004234c8  83 c4 04                 ADD ESP,0x4
004234cb  3b c3                    CMP EAX,EBX
004234cd  75 16                    JNZ 0x004234e5
004234cf  8b de                    MOV EBX,ESI
004234d1  e8 3a ff ff ff           CALL 0x00423410
004234d6  5e                       POP ESI
004234d7  5b                       POP EBX
004234d8  83 c4 08                 ADD ESP,0x8
004234db  c3                       RET
004234dc  80 7e 05 05              CMP byte ptr [ESI + 0x5],0x5
004234e0  75 03                    JNZ 0x004234e5
004234e2  88 5e 05                 MOV byte ptr [ESI + 0x5],BL
004234e5  5e                       POP ESI
004234e6  5b                       POP EBX
004234e7  83 c4 08                 ADD ESP,0x8
004234ea  c3                       RET
