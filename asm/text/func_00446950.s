; FUN_00446950 @ 0x00446950, 331 bytes
00446950  83 ec 0c                 SUB ESP,0xc
00446953  55                       PUSH EBP
00446954  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
00446958  56                       PUSH ESI
00446959  57                       PUSH EDI
0044695a  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0044695e  8b 37                    MOV ESI,dword ptr [EDI]
00446960  55                       PUSH EBP
00446961  57                       PUSH EDI
00446962  c7 44 24 14 00 00 00 00  MOV dword ptr [ESP + 0x14],0x0
0044696a  e8 41 68 fd ff           CALL 0x0041d1b0
0044696f  83 c4 08                 ADD ESP,0x8
00446972  85 c0                    TEST EAX,EAX
00446974  75 29                    JNZ 0x0044699f
00446976  f6 45 22 10              TEST byte ptr [EBP + 0x22],0x10
0044697a  75 07                    JNZ 0x00446983
0044697c  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
0044697f  85 c0                    TEST EAX,EAX
00446981  7e 09                    JLE 0x0044698c
00446983  5f                       POP EDI
00446984  5e                       POP ESI
00446985  33 c0                    XOR EAX,EAX
00446987  5d                       POP EBP
00446988  83 c4 0c                 ADD ESP,0xc
0044698b  c3                       RET
0044698c  7d 1d                    JGE 0x004469ab
0044698e  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
00446991  50                       PUSH EAX
00446992  68 58 96 4b 00           PUSH 0x4b9658
00446997  e8 64 21 fd ff           CALL 0x00418b00
0044699c  83 c4 08                 ADD ESP,0x8
0044699f  5f                       POP EDI
004469a0  5e                       POP ESI
004469a1  b8 01 00 00 00           MOV EAX,0x1
004469a6  5d                       POP EBP
004469a7  83 c4 0c                 ADD ESP,0xc
004469aa  c3                       RET
004469ab  8b 4d 1c                 MOV ECX,dword ptr [EBP + 0x1c]
004469ae  53                       PUSH EBX
004469af  6a 00                    PUSH 0x0
004469b1  51                       PUSH ECX
004469b2  56                       PUSH ESI
004469b3  e8 b8 3a fd ff           CALL 0x0041a470
004469b8  8b d8                    MOV EBX,EAX
004469ba  83 c4 0c                 ADD ESP,0xc
004469bd  85 db                    TEST EBX,EBX
004469bf  0f 84 c2 00 00 00        JZ 0x00446a87
004469c5  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
004469c8  8a 96 ea 00 00 00        MOV DL,byte ptr [ESI + 0xea]
004469ce  8b 47 44                 MOV EAX,dword ptr [EDI + 0x44]
004469d1  51                       PUSH ECX
004469d2  57                       PUSH EDI
004469d3  88 54 24 28              MOV byte ptr [ESP + 0x28],DL
004469d7  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
004469db  e8 00 88 fc ff           CALL 0x0040f1e0
004469e0  c7 45 0c ff ff ff ff     MOV dword ptr [EBP + 0xc],0xffffffff
004469e7  8b 96 00 01 00 00        MOV EDX,dword ptr [ESI + 0x100]
004469ed  57                       PUSH EDI
004469ee  8b c3                    MOV EAX,EBX
004469f0  c6 86 ea 00 00 00 00     MOV byte ptr [ESI + 0xea],0x0
004469f7  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
004469fb  c7 86 00 01 00 00 00 00 00 00 MOV dword ptr [ESI + 0x100],0x0
00446a05  e8 66 f9 ff ff           CALL 0x00446370
00446a0a  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00446a0e  8a 54 24 2c              MOV DL,byte ptr [ESP + 0x2c]
00446a12  89 8e 00 01 00 00        MOV dword ptr [ESI + 0x100],ECX
00446a18  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00446a1c  88 96 ea 00 00 00        MOV byte ptr [ESI + 0xea],DL
00446a22  89 4f 44                 MOV dword ptr [EDI + 0x44],ECX
00446a25  33 c9                    XOR ECX,ECX
00446a27  83 c4 0c                 ADD ESP,0xc
00446a2a  3b c1                    CMP EAX,ECX
00446a2c  74 38                    JZ 0x00446a66
00446a2e  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
00446a31  89 55 0c                 MOV dword ptr [EBP + 0xc],EDX
00446a34  8b 50 10                 MOV EDX,dword ptr [EAX + 0x10]
00446a37  89 55 10                 MOV dword ptr [EBP + 0x10],EDX
00446a3a  50                       PUSH EAX
00446a3b  89 48 0c                 MOV dword ptr [EAX + 0xc],ECX
00446a3e  89 48 10                 MOV dword ptr [EAX + 0x10],ECX
00446a41  e8 5a 42 fd ff           CALL 0x0041aca0
00446a46  8b 6d 44                 MOV EBP,dword ptr [EBP + 0x44]
00446a49  80 4d 4a 02              OR byte ptr [EBP + 0x4a],0x2
00446a4d  83 c4 04                 ADD ESP,0x4
00446a50  53                       PUSH EBX
00446a51  56                       PUSH ESI
00446a52  e8 89 92 fc ff           CALL 0x0040fce0
00446a57  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00446a5b  83 c4 08                 ADD ESP,0x8
00446a5e  5b                       POP EBX
00446a5f  5f                       POP EDI
00446a60  5e                       POP ESI
00446a61  5d                       POP EBP
00446a62  83 c4 0c                 ADD ESP,0xc
00446a65  c3                       RET
00446a66  53                       PUSH EBX
00446a67  56                       PUSH ESI
00446a68  89 4d 0c                 MOV dword ptr [EBP + 0xc],ECX
00446a6b  c7 44 24 18 01 00 00 00  MOV dword ptr [ESP + 0x18],0x1
00446a73  e8 68 92 fc ff           CALL 0x0040fce0
00446a78  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00446a7c  83 c4 08                 ADD ESP,0x8
00446a7f  5b                       POP EBX
00446a80  5f                       POP EDI
00446a81  5e                       POP ESI
00446a82  5d                       POP EBP
00446a83  83 c4 0c                 ADD ESP,0xc
00446a86  c3                       RET
00446a87  5b                       POP EBX
00446a88  5f                       POP EDI
00446a89  c7 44 24 08 01 00 00 00  MOV dword ptr [ESP + 0x8],0x1
00446a91  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00446a95  5e                       POP ESI
00446a96  5d                       POP EBP
00446a97  83 c4 0c                 ADD ESP,0xc
00446a9a  c3                       RET
