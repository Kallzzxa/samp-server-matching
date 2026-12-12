; FUN_00404910 @ 0x00404910, 231 bytes
00404910  51                       PUSH ECX
00404911  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
00404915  53                       PUSH EBX
00404916  55                       PUSH EBP
00404917  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0040491b  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
0040491e  56                       PUSH ESI
0040491f  57                       PUSH EDI
00404920  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
00404924  50                       PUSH EAX
00404925  51                       PUSH ECX
00404926  52                       PUSH EDX
00404927  c7 44 24 1c 00 00 00 00  MOV dword ptr [ESP + 0x1c],0x0
0040492f  e8 cc e7 ff ff           CALL 0x00403100
00404934  8b 7c 24 28              MOV EDI,dword ptr [ESP + 0x28]
00404938  e8 93 fe ff ff           CALL 0x004047d0
0040493d  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
00404940  8b f8                    MOV EDI,EAX
00404942  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00404945  6a 00                    PUSH 0x0
00404947  50                       PUSH EAX
00404948  51                       PUSH ECX
00404949  8b df                    MOV EBX,EDI
0040494b  b8 50 d0 4e 00           MOV EAX,0x4ed050
00404950  e8 db fb ff ff           CALL 0x00404530
00404955  8b d8                    MOV EBX,EAX
00404957  83 c4 18                 ADD ESP,0x18
0040495a  85 db                    TEST EBX,EBX
0040495c  75 34                    JNZ 0x00404992
0040495e  be 50 d0 4e 00           MOV ESI,0x4ed050
00404963  e8 18 fb ff ff           CALL 0x00404480
00404968  8b d8                    MOV EBX,EAX
0040496a  85 db                    TEST EBX,EBX
0040496c  75 24                    JNZ 0x00404992
0040496e  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00404972  6a 10                    PUSH 0x10
00404974  52                       PUSH EDX
00404975  e8 76 e7 ff ff           CALL 0x004030f0
0040497a  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
0040497e  83 c4 08                 ADD ESP,0x8
00404981  57                       PUSH EDI
00404982  e8 df ac 09 00           CALL 0x0049f666
00404987  83 c4 04                 ADD ESP,0x4
0040498a  5f                       POP EDI
0040498b  8b c6                    MOV EAX,ESI
0040498d  5e                       POP ESI
0040498e  5d                       POP EBP
0040498f  5b                       POP EBX
00404990  59                       POP ECX
00404991  c3                       RET
00404992  8b 73 0c                 MOV ESI,dword ptr [EBX + 0xc]
00404995  8b c7                    MOV EAX,EDI
00404997  8d 50 01                 LEA EDX,[EAX + 0x1]
0040499a  8d 9b 00 00 00 00        LEA EBX,[EBX]
004049a0  8a 08                    MOV CL,byte ptr [EAX]
004049a2  40                       INC EAX
004049a3  84 c9                    TEST CL,CL
004049a5  75 f9                    JNZ 0x004049a0
004049a7  2b c2                    SUB EAX,EDX
004049a9  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
004049ad  75 27                    JNZ 0x004049d6
004049af  57                       PUSH EDI
004049b0  e8 b1 ac 09 00           CALL 0x0049f666
004049b5  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
004049b8  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
004049bc  8d 44 24 20              LEA EAX,[ESP + 0x20]
004049c0  50                       PUSH EAX
004049c1  51                       PUSH ECX
004049c2  52                       PUSH EDX
004049c3  e8 38 e7 ff ff           CALL 0x00403100
004049c8  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
004049cc  83 c4 10                 ADD ESP,0x10
004049cf  e8 fc fd ff ff           CALL 0x004047d0
004049d4  8b f8                    MOV EDI,EAX
004049d6  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004049d9  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
004049dc  50                       PUSH EAX
004049dd  51                       PUSH ECX
004049de  e8 ed fa ff ff           CALL 0x004044d0
004049e3  83 c4 08                 ADD ESP,0x8
004049e6  57                       PUSH EDI
004049e7  e8 7a ac 09 00           CALL 0x0049f666
004049ec  83 c4 04                 ADD ESP,0x4
004049ef  5f                       POP EDI
004049f0  8b c6                    MOV EAX,ESI
004049f2  5e                       POP ESI
004049f3  5d                       POP EBP
004049f4  5b                       POP EBX
004049f5  59                       POP ECX
004049f6  c3                       RET
