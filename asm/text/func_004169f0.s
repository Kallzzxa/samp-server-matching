; FUN_004169f0 @ 0x004169f0, 115 bytes
004169f0  8b 46 1c                 MOV EAX,dword ptr [ESI + 0x1c]
004169f3  85 c0                    TEST EAX,EAX
004169f5  53                       PUSH EBX
004169f6  57                       PUSH EDI
004169f7  75 64                    JNZ 0x00416a5d
004169f9  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
004169fd  8b 7e 10                 MOV EDI,dword ptr [ESI + 0x10]
00416a00  e8 9b 4f ff ff           CALL 0x0040b9a0
00416a05  8b d8                    MOV EBX,EAX
00416a07  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00416a0a  83 c0 02                 ADD EAX,0x2
00416a0d  50                       PUSH EAX
00416a0e  e8 9d bb ff ff           CALL 0x004125b0
00416a13  83 c4 04                 ADD ESP,0x4
00416a16  85 c0                    TEST EAX,EAX
00416a18  89 46 1c                 MOV dword ptr [ESI + 0x1c],EAX
00416a1b  75 07                    JNZ 0x00416a24
00416a1d  5f                       POP EDI
00416a1e  c6 43 1e 01              MOV byte ptr [EBX + 0x1e],0x1
00416a22  5b                       POP EBX
00416a23  c3                       RET
00416a24  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
00416a27  33 c0                    XOR EAX,EAX
00416a29  85 c9                    TEST ECX,ECX
00416a2b  7e 21                    JLE 0x00416a4e
00416a2d  8d 49 00                 LEA ECX,[ECX]
00416a30  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00416a33  8b 0c 81                 MOV ECX,dword ptr [ECX + EAX*0x4]
00416a36  8b 5e 1c                 MOV EBX,dword ptr [ESI + 0x1c]
00416a39  8d 14 49                 LEA EDX,[ECX + ECX*0x2]
00416a3c  8b 4f 10                 MOV ECX,dword ptr [EDI + 0x10]
00416a3f  8a 54 d1 16              MOV DL,byte ptr [ECX + EDX*0x8 + 0x16]
00416a43  88 14 18                 MOV byte ptr [EAX + EBX*0x1],DL
00416a46  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
00416a49  40                       INC EAX
00416a4a  3b c1                    CMP EAX,ECX
00416a4c  7c e2                    JL 0x00416a30
00416a4e  8b 4e 1c                 MOV ECX,dword ptr [ESI + 0x1c]
00416a51  c6 04 08 62              MOV byte ptr [EAX + ECX*0x1],0x62
00416a55  8b 56 1c                 MOV EDX,dword ptr [ESI + 0x1c]
00416a58  c6 44 10 01 00           MOV byte ptr [EAX + EDX*0x1 + 0x1],0x0
00416a5d  8b 46 1c                 MOV EAX,dword ptr [ESI + 0x1c]
00416a60  5f                       POP EDI
00416a61  5b                       POP EBX
00416a62  c3                       RET
