; FUN_00415e40 @ 0x00415e40, 89 bytes
00415e40  56                       PUSH ESI
00415e41  8b f0                    MOV ESI,EAX
00415e43  8b ce                    MOV ECX,ESI
00415e45  e8 66 fd ff ff           CALL 0x00415bb0
00415e4a  85 c0                    TEST EAX,EAX
00415e4c  74 33                    JZ 0x00415e81
00415e4e  f6 46 03 02              TEST byte ptr [ESI + 0x3],0x2
00415e52  74 3e                    JZ 0x00415e92
00415e54  80 3e 9d                 CMP byte ptr [ESI],0x9d
00415e57  75 0f                    JNZ 0x00415e68
00415e59  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00415e60  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
00415e63  80 3e 9d                 CMP byte ptr [ESI],0x9d
00415e66  74 f8                    JZ 0x00415e60
00415e68  0f b6 06                 MOVZX EAX,byte ptr [ESI]
00415e6b  83 c0 a2                 ADD EAX,-0x5e
00415e6e  83 f8 3e                 CMP EAX,0x3e
00415e71  77 1f                    JA 0x00415e92
00415e73  0f b6 80 a8 5e 41 00     MOVZX EAX,byte ptr [EAX + 0x415ea8]
00415e7a  ff 24 85 9c 5e 41 00     JMP dword ptr [EAX*0x4 + 0x415e9c]
00415e81  33 c0                    XOR EAX,EAX
00415e83  5e                       POP ESI
00415e84  c3                       RET
00415e85  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00415e88  8a 01                    MOV AL,byte ptr [ECX]
00415e8a  3c 82                    CMP AL,0x82
00415e8c  74 f3                    JZ 0x00415e81
00415e8e  3c 81                    CMP AL,0x81
00415e90  74 ef                    JZ 0x00415e81
00415e92  b8 01 00 00 00           MOV EAX,0x1
00415e97  5e                       POP ESI
00415e98  c3                       RET
; COMDAT tail: 78 bytes (jump table / EH funclet) from original .text
; immediately after the inventory range; verified byte-identical batch 14.
00415e99  8d 49 00 81 5e 41 00 85 5e 41 00 92 5e 41 00 00 
00415ea9  02 02 02 00 02 02 02 02 02 02 02 02 02 02 02 02 
00415eb9  02 02 02 02 02 02 02 02 02 02 02 02 02 02 02 02 
00415ec9  02 02 00 00 00 02 00 02 02 02 02 02 02 02 02 02 
00415ed9  02 02 02 02 02 02 02 02 02 02 02 02 02 01 
