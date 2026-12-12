; FUN_00404a00 @ 0x00404a00, 102 bytes
00404a00  51                       PUSH ECX
00404a01  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
00404a05  53                       PUSH EBX
00404a06  55                       PUSH EBP
00404a07  56                       PUSH ESI
00404a08  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
00404a0c  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00404a0f  57                       PUSH EDI
00404a10  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
00404a14  50                       PUSH EAX
00404a15  51                       PUSH ECX
00404a16  52                       PUSH EDX
00404a17  33 ed                    XOR EBP,EBP
00404a19  e8 e2 e6 ff ff           CALL 0x00403100
00404a1e  8b 7c 24 28              MOV EDI,dword ptr [ESP + 0x28]
00404a22  e8 a9 fd ff ff           CALL 0x004047d0
00404a27  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
00404a2a  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
00404a2d  8b d8                    MOV EBX,EAX
00404a2f  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
00404a33  50                       PUSH EAX
00404a34  51                       PUSH ECX
00404a35  52                       PUSH EDX
00404a36  b8 50 d0 4e 00           MOV EAX,0x4ed050
00404a3b  e8 f0 fa ff ff           CALL 0x00404530
00404a40  83 c4 18                 ADD ESP,0x18
00404a43  85 c0                    TEST EAX,EAX
00404a45  74 0e                    JZ 0x00404a55
00404a47  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00404a4b  8b 68 0c                 MOV EBP,dword ptr [EAX + 0xc]
00404a4e  8b f0                    MOV ESI,EAX
00404a50  e8 5b fa ff ff           CALL 0x004044b0
00404a55  53                       PUSH EBX
00404a56  e8 0b ac 09 00           CALL 0x0049f666
00404a5b  83 c4 04                 ADD ESP,0x4
00404a5e  5f                       POP EDI
00404a5f  5e                       POP ESI
00404a60  8b c5                    MOV EAX,EBP
00404a62  5d                       POP EBP
00404a63  5b                       POP EBX
00404a64  59                       POP ECX
00404a65  c3                       RET
