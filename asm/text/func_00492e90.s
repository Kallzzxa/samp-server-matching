; FUN_00492e90 @ 0x00492e90, 197 bytes
00492e90  53                       PUSH EBX
00492e91  56                       PUSH ESI
00492e92  8b d1                    MOV EDX,ECX
00492e94  e8 07 ff ff ff           CALL 0x00492da0
00492e99  8d 8a 05 13 00 00        LEA ECX,[EDX + 0x1305]
00492e9f  8d 42 41                 LEA EAX,[EDX + 0x41]
00492ea2  be 0c 00 00 00           MOV ESI,0xc
00492ea7  32 db                    XOR BL,BL
00492ea9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00492eb0  88 58 e0                 MOV byte ptr [EAX + -0x20],BL
00492eb3  88 18                    MOV byte ptr [EAX],BL
00492eb5  c7 01 01 00 00 00        MOV dword ptr [ECX],0x1
00492ebb  83 c0 40                 ADD EAX,0x40
00492ebe  83 c1 04                 ADD ECX,0x4
00492ec1  4e                       DEC ESI
00492ec2  75 ec                    JNZ 0x00492eb0
00492ec4  57                       PUSH EDI
00492ec5  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00492ec9  8b c7                    MOV EAX,EDI
00492ecb  c7 82 01 13 00 00 01 00 00 00 MOV dword ptr [EDX + 0x1301],0x1
00492ed5  88 9a 21 03 00 00        MOV byte ptr [EDX + 0x321],BL
00492edb  88 9a 41 03 00 00        MOV byte ptr [EDX + 0x341],BL
00492ee1  8d 70 01                 LEA ESI,[EAX + 0x1]
00492ee4  8a 08                    MOV CL,byte ptr [EAX]
00492ee6  40                       INC EAX
00492ee7  3a cb                    CMP CL,BL
00492ee9  75 f9                    JNZ 0x00492ee4
00492eeb  2b c6                    SUB EAX,ESI
00492eed  83 f8 20                 CMP EAX,0x20
00492ef0  72 03                    JC 0x00492ef5
00492ef2  88 5f 1f                 MOV byte ptr [EDI + 0x1f],BL
00492ef5  8d 72 01                 LEA ESI,[EDX + 0x1]
00492ef8  8b c7                    MOV EAX,EDI
00492efa  2b f7                    SUB ESI,EDI
00492efc  5f                       POP EDI
00492efd  8d 49 00                 LEA ECX,[ECX]
00492f00  8a 08                    MOV CL,byte ptr [EAX]
00492f02  88 0c 06                 MOV byte ptr [ESI + EAX*0x1],CL
00492f05  40                       INC EAX
00492f06  3a cb                    CMP CL,BL
00492f08  75 f6                    JNZ 0x00492f00
00492f0a  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00492f0e  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00492f12  89 82 41 13 00 00        MOV dword ptr [EDX + 0x1341],EAX
00492f18  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00492f1c  89 82 49 13 00 00        MOV dword ptr [EDX + 0x1349],EAX
00492f22  80 7c 24 18 02           CMP byte ptr [ESP + 0x18],0x2
00492f27  0f 94 c0                 SETZ AL
00492f2a  fe c0                    INC AL
00492f2c  89 8a 45 13 00 00        MOV dword ptr [EDX + 0x1345],ECX
00492f32  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00492f36  5e                       POP ESI
00492f37  88 82 51 13 00 00        MOV byte ptr [EDX + 0x1351],AL
00492f3d  88 9a 52 13 00 00        MOV byte ptr [EDX + 0x1352],BL
00492f43  88 9a 53 13 00 00        MOV byte ptr [EDX + 0x1353],BL
00492f49  89 8a 4d 13 00 00        MOV dword ptr [EDX + 0x134d],ECX
00492f4f  8b c2                    MOV EAX,EDX
00492f51  5b                       POP EBX
00492f52  c2 18 00                 RET 0x18
