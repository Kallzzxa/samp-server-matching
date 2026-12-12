; FUN_00492e40 @ 0x00492e40, 80 bytes
00492e40  53                       PUSH EBX
00492e41  8a 5c 24 08              MOV BL,byte ptr [ESP + 0x8]
00492e45  80 fb 02                 CMP BL,0x2
00492e48  56                       PUSH ESI
00492e49  8b f1                    MOV ESI,ECX
00492e4b  73 3e                    JNC 0x00492e8b
00492e4d  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00492e51  8b c2                    MOV EAX,EDX
00492e53  57                       PUSH EDI
00492e54  8d 78 01                 LEA EDI,[EAX + 0x1]
00492e57  8a 08                    MOV CL,byte ptr [EAX]
00492e59  40                       INC EAX
00492e5a  84 c9                    TEST CL,CL
00492e5c  75 f9                    JNZ 0x00492e57
00492e5e  2b c7                    SUB EAX,EDI
00492e60  83 f8 20                 CMP EAX,0x20
00492e63  5f                       POP EDI
00492e64  72 03                    JC 0x00492e69
00492e66  88 4a 1f                 MOV byte ptr [EDX + 0x1f],CL
00492e69  8b ce                    MOV ECX,ESI
00492e6b  e8 30 ff ff ff           CALL 0x00492da0
00492e70  0f b6 cb                 MOVZX ECX,BL
00492e73  c1 e1 05                 SHL ECX,0x5
00492e76  2b ca                    SUB ECX,EDX
00492e78  8b c2                    MOV EAX,EDX
00492e7a  8d 94 31 21 03 00 00     LEA EDX,[ECX + ESI*0x1 + 0x321]
00492e81  8a 08                    MOV CL,byte ptr [EAX]
00492e83  88 0c 02                 MOV byte ptr [EDX + EAX*0x1],CL
00492e86  40                       INC EAX
00492e87  84 c9                    TEST CL,CL
00492e89  75 f6                    JNZ 0x00492e81
00492e8b  5e                       POP ESI
00492e8c  5b                       POP EBX
00492e8d  c2 08 00                 RET 0x8
