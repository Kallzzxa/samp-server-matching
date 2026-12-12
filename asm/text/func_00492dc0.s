; FUN_00492dc0 @ 0x00492dc0, 121 bytes
00492dc0  8a 44 24 04              MOV AL,byte ptr [ESP + 0x4]
00492dc4  3c 02                    CMP AL,0x2
00492dc6  56                       PUSH ESI
00492dc7  8b f1                    MOV ESI,ECX
00492dc9  72 06                    JC 0x00492dd1
00492dcb  0c ff                    OR AL,0xff
00492dcd  5e                       POP ESI
00492dce  c2 08 00                 RET 0x8
00492dd1  53                       PUSH EBX
00492dd2  57                       PUSH EDI
00492dd3  0f b6 f8                 MOVZX EDI,AL
00492dd6  8a 9c 37 52 13 00 00     MOV BL,byte ptr [EDI + ESI*0x1 + 0x1352]
00492ddd  80 fb 20                 CMP BL,0x20
00492de0  72 08                    JC 0x00492dea
00492de2  5f                       POP EDI
00492de3  5b                       POP EBX
00492de4  0c ff                    OR AL,0xff
00492de6  5e                       POP ESI
00492de7  c2 08 00                 RET 0x8
00492dea  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00492dee  8b c2                    MOV EAX,EDX
00492df0  55                       PUSH EBP
00492df1  8d 68 01                 LEA EBP,[EAX + 0x1]
00492df4  8a 08                    MOV CL,byte ptr [EAX]
00492df6  40                       INC EAX
00492df7  84 c9                    TEST CL,CL
00492df9  75 f9                    JNZ 0x00492df4
00492dfb  2b c5                    SUB EAX,EBP
00492dfd  83 f8 20                 CMP EAX,0x20
00492e00  5d                       POP EBP
00492e01  72 03                    JC 0x00492e06
00492e03  88 4a 1f                 MOV byte ptr [EDX + 0x1f],CL
00492e06  8b ce                    MOV ECX,ESI
00492e08  e8 93 ff ff ff           CALL 0x00492da0
00492e0d  0f b6 cb                 MOVZX ECX,BL
00492e10  8d 0c 4f                 LEA ECX,[EDI + ECX*0x2]
00492e13  c1 e1 05                 SHL ECX,0x5
00492e16  2b ca                    SUB ECX,EDX
00492e18  8b c2                    MOV EAX,EDX
00492e1a  8d 54 31 21              LEA EDX,[ECX + ESI*0x1 + 0x21]
00492e1e  8b ff                    MOV EDI,EDI
00492e20  8a 08                    MOV CL,byte ptr [EAX]
00492e22  88 0c 02                 MOV byte ptr [EDX + EAX*0x1],CL
00492e25  40                       INC EAX
00492e26  84 c9                    TEST CL,CL
00492e28  75 f6                    JNZ 0x00492e20
00492e2a  fe 84 37 52 13 00 00     INC byte ptr [EDI + ESI*0x1 + 0x1352]
00492e31  5f                       POP EDI
00492e32  8a c3                    MOV AL,BL
00492e34  5b                       POP EBX
00492e35  5e                       POP ESI
00492e36  c2 08 00                 RET 0x8
