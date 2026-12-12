; FUN_00419650 @ 0x00419650, 92 bytes
00419650  85 c0                    TEST EAX,EAX
00419652  56                       PUSH ESI
00419653  57                       PUSH EDI
00419654  8b f9                    MOV EDI,ECX
00419656  8b f2                    MOV ESI,EDX
00419658  74 32                    JZ 0x0041968c
0041965a  3b 46 08                 CMP EAX,dword ptr [ESI + 0x8]
0041965d  76 16                    JBE 0x00419675
0041965f  50                       PUSH EAX
00419660  68 5c 6d 4b 00           PUSH 0x4b6d5c
00419665  e8 76 ff ff ff           CALL 0x004195e0
0041966a  83 c4 08                 ADD ESP,0x8
0041966d  5f                       POP EDI
0041966e  b8 01 00 00 00           MOV EAX,0x1
00419673  5e                       POP ESI
00419674  c3                       RET
00419675  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
00419678  83 3c 81 01              CMP dword ptr [ECX + EAX*0x4],0x1
0041967c  75 16                    JNZ 0x00419694
0041967e  50                       PUSH EAX
0041967f  68 40 6d 4b 00           PUSH 0x4b6d40
00419684  e8 57 ff ff ff           CALL 0x004195e0
00419689  83 c4 08                 ADD ESP,0x8
0041968c  5f                       POP EDI
0041968d  b8 01 00 00 00           MOV EAX,0x1
00419692  5e                       POP ESI
00419693  c3                       RET
00419694  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
00419697  8b 0c 82                 MOV ECX,dword ptr [EDX + EAX*0x4]
0041969a  83 f9 01                 CMP ECX,0x1
0041969d  8d 04 82                 LEA EAX,[EDX + EAX*0x4]
004196a0  8d 51 01                 LEA EDX,[ECX + 0x1]
004196a3  89 10                    MOV dword ptr [EAX],EDX
004196a5  7f e5                    JG 0x0041968c
004196a7  5f                       POP EDI
004196a8  33 c0                    XOR EAX,EAX
004196aa  5e                       POP ESI
004196ab  c3                       RET
