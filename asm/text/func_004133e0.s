; FUN_004133e0 @ 0x004133e0, 113 bytes
004133e0  53                       PUSH EBX
004133e1  8b 5c 24 08              MOV EBX,dword ptr [ESP + 0x8]
004133e5  56                       PUSH ESI
004133e6  8b 73 18                 MOV ESI,dword ptr [EBX + 0x18]
004133e9  85 f6                    TEST ESI,ESI
004133eb  74 5f                    JZ 0x0041344c
004133ed  57                       PUSH EDI
004133ee  8b 3e                    MOV EDI,dword ptr [ESI]
004133f0  8b 07                    MOV EAX,dword ptr [EDI]
004133f2  50                       PUSH EAX
004133f3  e8 58 4a ff ff           CALL 0x00407e50
004133f8  8b 47 3c                 MOV EAX,dword ptr [EDI + 0x3c]
004133fb  8d 4f 3c                 LEA ECX,[EDI + 0x3c]
004133fe  83 c4 04                 ADD ESP,0x4
00413401  3b c6                    CMP EAX,ESI
00413403  74 09                    JZ 0x0041340e
00413405  8d 48 04                 LEA ECX,[EAX + 0x4]
00413408  8b 01                    MOV EAX,dword ptr [ECX]
0041340a  3b c6                    CMP EAX,ESI
0041340c  75 f7                    JNZ 0x00413405
0041340e  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
00413411  56                       PUSH ESI
00413412  89 11                    MOV dword ptr [ECX],EDX
00413414  e8 b7 4c ff ff           CALL 0x004080d0
00413419  c7 43 18 00 00 00 00     MOV dword ptr [EBX + 0x18],0x0
00413420  8b 07                    MOV EAX,dword ptr [EDI]
00413422  50                       PUSH EAX
00413423  e8 68 4a ff ff           CALL 0x00407e90
00413428  83 c4 08                 ADD ESP,0x8
0041342b  e8 10 64 ff ff           CALL 0x00409840
00413430  ff 4f 38                 DEC dword ptr [EDI + 0x38]
00413433  5f                       POP EDI
00413434  75 11                    JNZ 0x00413447
00413436  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0041343a  8b 53 04                 MOV EDX,dword ptr [EBX + 0x4]
0041343d  51                       PUSH ECX
0041343e  52                       PUSH EDX
0041343f  e8 dc fe ff ff           CALL 0x00413320
00413444  83 c4 08                 ADD ESP,0x8
00413447  e8 14 64 ff ff           CALL 0x00409860
0041344c  5e                       POP ESI
0041344d  33 c0                    XOR EAX,EAX
0041344f  5b                       POP EBX
00413450  c3                       RET
