; FUN_0040ae30 @ 0x0040ae30, 91 bytes
0040ae30  57                       PUSH EDI
0040ae31  8b 7c 24 08              MOV EDI,dword ptr [ESP + 0x8]
0040ae35  8b 07                    MOV EAX,dword ptr [EDI]
0040ae37  85 c0                    TEST EAX,EAX
0040ae39  75 02                    JNZ 0x0040ae3d
0040ae3b  5f                       POP EDI
0040ae3c  c3                       RET
0040ae3d  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0040ae41  83 f9 01                 CMP ECX,0x1
0040ae44  75 15                    JNZ 0x0040ae5b
0040ae46  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0040ae49  89 0f                    MOV dword ptr [EDI],ECX
0040ae4b  c7 40 08 00 00 00 00     MOV dword ptr [EAX + 0x8],0x0
0040ae52  c7 40 0c 00 00 00 00     MOV dword ptr [EAX + 0xc],0x0
0040ae59  5f                       POP EDI
0040ae5a  c3                       RET
0040ae5b  53                       PUSH EBX
0040ae5c  56                       PUSH ESI
0040ae5d  8d 59 ff                 LEA EBX,[ECX + -0x1]
0040ae60  53                       PUSH EBX
0040ae61  57                       PUSH EDI
0040ae62  e8 c9 ff ff ff           CALL 0x0040ae30
0040ae67  8b 37                    MOV ESI,dword ptr [EDI]
0040ae69  83 c4 08                 ADD ESP,0x8
0040ae6c  85 f6                    TEST ESI,ESI
0040ae6e  74 17                    JZ 0x0040ae87
0040ae70  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0040ae73  53                       PUSH EBX
0040ae74  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
0040ae77  57                       PUSH EDI
0040ae78  89 17                    MOV dword ptr [EDI],EDX
0040ae7a  e8 b1 ff ff ff           CALL 0x0040ae30
0040ae7f  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
0040ae82  83 c4 08                 ADD ESP,0x8
0040ae85  8b c6                    MOV EAX,ESI
0040ae87  5e                       POP ESI
0040ae88  5b                       POP EBX
0040ae89  5f                       POP EDI
0040ae8a  c3                       RET
