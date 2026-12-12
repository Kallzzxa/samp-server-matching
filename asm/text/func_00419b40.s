; FUN_00419b40 @ 0x00419b40, 559 bytes
00419b40  83 ec 18                 SUB ESP,0x18
00419b43  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00419b47  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00419b4b  8b 06                    MOV EAX,dword ptr [ESI]
00419b4d  57                       PUSH EDI
00419b4e  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
00419b52  03 f9                    ADD EDI,ECX
00419b54  33 c9                    XOR ECX,ECX
00419b56  3b d1                    CMP EDX,ECX
00419b58  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00419b5c  c7 46 44 a3 0d f2 bd     MOV dword ptr [ESI + 0x44],0xbdf20da3
00419b63  89 7c 24 24              MOV dword ptr [ESP + 0x24],EDI
00419b67  0f 8c bc 01 00 00        JL 0x00419d29
00419b6d  8a 50 1e                 MOV DL,byte ptr [EAX + 0x1e]
00419b70  84 d2                    TEST DL,DL
00419b72  0f 85 b1 01 00 00        JNZ 0x00419d29
00419b78  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00419b7b  53                       PUSH EBX
00419b7c  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
00419b7f  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
00419b82  55                       PUSH EBP
00419b83  8b 6e 14                 MOV EBP,dword ptr [ESI + 0x14]
00419b86  8d 4c 24 34              LEA ECX,[ESP + 0x34]
00419b8a  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
00419b8d  8d 5c 95 00              LEA EBX,[EBP + EDX*0x4]
00419b91  51                       PUSH ECX
00419b92  8b fe                    MOV EDI,ESI
00419b94  8d 6c 85 00              LEA EBP,[EBP + EAX*0x4]
00419b98  e8 73 39 ff ff           CALL 0x0040d510
00419b9d  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
00419ba1  8a 54 24 40              MOV DL,byte ptr [ESP + 0x40]
00419ba5  83 c4 04                 ADD ESP,0x4
00419ba8  85 c0                    TEST EAX,EAX
00419baa  88 56 66                 MOV byte ptr [ESI + 0x66],DL
00419bad  74 11                    JZ 0x00419bc0
00419baf  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
00419bb3  b8 0a 00 00 00           MOV EAX,0xa
00419bb8  3b c8                    CMP ECX,EAX
00419bba  7d 04                    JGE 0x00419bc0
00419bbc  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
00419bc0  33 c0                    XOR EAX,EAX
00419bc2  8b cd                    MOV ECX,EBP
00419bc4  2b cb                    SUB ECX,EBX
00419bc6  8b d1                    MOV EDX,ECX
00419bc8  c1 e9 02                 SHR ECX,0x2
00419bcb  8b fb                    MOV EDI,EBX
00419bcd  f3 ab                    STOSD.REP ES:EDI
00419bcf  8b ca                    MOV ECX,EDX
00419bd1  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
00419bd5  83 e1 03                 AND ECX,0x3
00419bd8  f3 aa                    STOSB.REP ES:EDI
00419bda  8b c3                    MOV EAX,EBX
00419bdc  83 e0 07                 AND EAX,0x7
00419bdf  03 d8                    ADD EBX,EAX
00419be1  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00419be5  8d 0c 80                 LEA ECX,[EAX + EAX*0x4]
00419be8  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00419bec  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
00419bef  c1 e1 03                 SHL ECX,0x3
00419bf2  c1 e0 03                 SHL EAX,0x3
00419bf5  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00419bf9  8d 04 95 00 00 00 00     LEA EAX,[EDX*0x4 + 0x0]
00419c00  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00419c04  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00419c08  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00419c0c  eb 04                    JMP 0x00419c12
00419c0e  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00419c12  8b 46 4c                 MOV EAX,dword ptr [ESI + 0x4c]
00419c15  55                       PUSH EBP
00419c16  8d 5c 24 10              LEA EBX,[ESP + 0x10]
00419c1a  8d 7c 24 14              LEA EDI,[ESP + 0x14]
00419c1e  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
00419c26  e8 95 3b ff ff           CALL 0x0040d7c0
00419c2b  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00419c2f  89 46 4c                 MOV dword ptr [ESI + 0x4c],EAX
00419c32  8b 46 3c                 MOV EAX,dword ptr [ESI + 0x3c]
00419c35  55                       PUSH EBP
00419c36  e8 85 3b ff ff           CALL 0x0040d7c0
00419c3b  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
00419c3f  89 46 3c                 MOV dword ptr [ESI + 0x3c],EAX
00419c42  8b 46 24                 MOV EAX,dword ptr [ESI + 0x24]
00419c45  55                       PUSH EBP
00419c46  e8 75 3b ff ff           CALL 0x0040d7c0
00419c4b  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
00419c4f  89 46 24                 MOV dword ptr [ESI + 0x24],EAX
00419c52  8b 46 40                 MOV EAX,dword ptr [ESI + 0x40]
00419c55  55                       PUSH EBP
00419c56  c1 e1 02                 SHL ECX,0x2
00419c59  e8 62 3b ff ff           CALL 0x0040d7c0
00419c5e  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
00419c62  89 46 40                 MOV dword ptr [ESI + 0x40],EAX
00419c65  8b 46 34                 MOV EAX,dword ptr [ESI + 0x34]
00419c68  55                       PUSH EBP
00419c69  c1 e1 02                 SHL ECX,0x2
00419c6c  e8 4f 3b ff ff           CALL 0x0040d7c0
00419c71  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
00419c75  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
00419c79  83 c4 14                 ADD ESP,0x14
00419c7c  85 ff                    TEST EDI,EDI
00419c7e  89 46 34                 MOV dword ptr [ESI + 0x34],EAX
00419c81  74 0f                    JZ 0x00419c92
00419c83  8b c7                    MOV EAX,EDI
00419c85  8b d3                    MOV EDX,EBX
00419c87  e8 e4 de ff ff           CALL 0x00417b70
00419c8c  89 86 c0 00 00 00        MOV dword ptr [ESI + 0xc0],EAX
00419c92  85 ff                    TEST EDI,EDI
00419c94  8b 86 c0 00 00 00        MOV EAX,dword ptr [ESI + 0xc0]
00419c9a  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00419c9e  8d 2c 07                 LEA EBP,[EDI + EAX*0x1]
00419ca1  74 0f                    JZ 0x00419cb2
00419ca3  8a 43 1e                 MOV AL,byte ptr [EBX + 0x1e]
00419ca6  84 c0                    TEST AL,AL
00419ca8  0f 84 60 ff ff ff        JZ 0x00419c0e
00419cae  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
00419cb2  8b 46 3c                 MOV EAX,dword ptr [ESI + 0x3c]
00419cb5  85 c0                    TEST EAX,EAX
00419cb7  66 8b 4c 24 30           MOV CX,word ptr [ESP + 0x30]
00419cbc  66 89 4e 32              MOV word ptr [ESI + 0x32],CX
00419cc0  74 25                    JZ 0x00419ce7
00419cc2  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
00419cc6  85 c9                    TEST ECX,ECX
00419cc8  66 89 4e 3a              MOV word ptr [ESI + 0x3a],CX
00419ccc  7e 19                    JLE 0x00419ce7
00419cce  33 c0                    XOR EAX,EAX
00419cd0  8b 56 3c                 MOV EDX,dword ptr [ESI + 0x3c]
00419cd3  66 c7 44 02 1c 01 00     MOV word ptr [EDX + EAX*0x1 + 0x1c],0x1
00419cda  8b 56 3c                 MOV EDX,dword ptr [ESI + 0x3c]
00419cdd  89 5c 02 10              MOV dword ptr [EDX + EAX*0x1 + 0x10],EBX
00419ce1  83 c0 28                 ADD EAX,0x28
00419ce4  49                       DEC ECX
00419ce5  75 e9                    JNZ 0x00419cd0
00419ce7  8b 46 4c                 MOV EAX,dword ptr [ESI + 0x4c]
00419cea  85 c0                    TEST EAX,EAX
00419cec  74 37                    JZ 0x00419d25
00419cee  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
00419cf2  83 c0 d8                 ADD EAX,-0x28
00419cf5  ba 01 00 00 00           MOV EDX,0x1
00419cfa  3b ca                    CMP ECX,EDX
00419cfc  89 46 4c                 MOV dword ptr [ESI + 0x4c],EAX
00419cff  89 4e 48                 MOV dword ptr [ESI + 0x48],ECX
00419d02  7c 21                    JL 0x00419d25
00419d04  b8 28 00 00 00           MOV EAX,0x28
00419d09  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00419d10  8b 7e 4c                 MOV EDI,dword ptr [ESI + 0x4c]
00419d13  66 89 54 07 1c           MOV word ptr [EDI + EAX*0x1 + 0x1c],DX
00419d18  8b 7e 4c                 MOV EDI,dword ptr [ESI + 0x4c]
00419d1b  89 5c 07 10              MOV dword ptr [EDI + EAX*0x1 + 0x10],EBX
00419d1f  83 c0 28                 ADD EAX,0x28
00419d22  49                       DEC ECX
00419d23  75 eb                    JNZ 0x00419d10
00419d25  5d                       POP EBP
00419d26  33 c9                    XOR ECX,ECX
00419d28  5b                       POP EBX
00419d29  8a 56 60                 MOV DL,byte ptr [ESI + 0x60]
00419d2c  8a 44 24 30              MOV AL,byte ptr [ESP + 0x30]
00419d30  0a d0                    OR DL,AL
00419d32  c7 46 54 ff ff ff ff     MOV dword ptr [ESI + 0x54],0xffffffff
00419d39  89 4e 58                 MOV dword ptr [ESI + 0x58],ECX
00419d3c  c6 46 38 02              MOV byte ptr [ESI + 0x38],0x2
00419d40  88 56 60                 MOV byte ptr [ESI + 0x60],DL
00419d43  c7 46 44 a3 0d f2 bd     MOV dword ptr [ESI + 0x44],0xbdf20da3
00419d4a  89 4e 6c                 MOV dword ptr [ESI + 0x6c],ECX
00419d4d  c7 46 50 01 00 00 00     MOV dword ptr [ESI + 0x50],0x1
00419d54  c6 46 64 ff              MOV byte ptr [ESI + 0x64],0xff
00419d58  89 8e d8 00 00 00        MOV dword ptr [ESI + 0xd8],ECX
00419d5e  89 8e c8 00 00 00        MOV dword ptr [ESI + 0xc8],ECX
00419d64  89 8e cc 00 00 00        MOV dword ptr [ESI + 0xcc],ECX
00419d6a  5f                       POP EDI
00419d6b  83 c4 18                 ADD ESP,0x18
00419d6e  c3                       RET
