; FUN_00441d50 @ 0x00441d50, 793 bytes
00441d50  83 ec 38                 SUB ESP,0x38
00441d53  53                       PUSH EBX
00441d54  8b 5c 24 40              MOV EBX,dword ptr [ESP + 0x40]
00441d58  55                       PUSH EBP
00441d59  56                       PUSH ESI
00441d5a  33 ed                    XOR EBP,EBP
00441d5c  83 fb 01                 CMP EBX,0x1
00441d5f  57                       PUSH EDI
00441d60  8b f0                    MOV ESI,EAX
00441d62  89 6c 24 18              MOV dword ptr [ESP + 0x18],EBP
00441d66  75 10                    JNZ 0x00441d78
00441d68  bf 80 73 4b 00           MOV EDI,0x4b7380
00441d6d  b8 00 36 4b 00           MOV EAX,0x4b3600
00441d72  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
00441d76  eb 11                    JMP 0x00441d89
00441d78  c7 44 24 14 70 73 4b 00  MOV dword ptr [ESP + 0x14],0x4b7370
00441d80  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00441d84  b8 98 35 4b 00           MOV EAX,0x4b3598
00441d89  55                       PUSH EBP
00441d8a  8d 4c 24 38              LEA ECX,[ESP + 0x38]
00441d8e  51                       PUSH ECX
00441d8f  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
00441d93  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
00441d97  8d 54 24 2c              LEA EDX,[ESP + 0x2c]
00441d9b  6a 03                    PUSH 0x3
00441d9d  52                       PUSH EDX
00441d9e  89 7c 24 44              MOV dword ptr [ESP + 0x44],EDI
00441da2  c7 44 24 48 f8 69 4b 00  MOV dword ptr [ESP + 0x48],0x4b69f8
00441daa  89 6c 24 50              MOV dword ptr [ESP + 0x50],EBP
00441dae  89 74 24 34              MOV dword ptr [ESP + 0x34],ESI
00441db2  89 5c 24 38              MOV dword ptr [ESP + 0x38],EBX
00441db6  89 6c 24 40              MOV dword ptr [ESP + 0x40],EBP
00441dba  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
00441dbe  e8 7d 68 ff ff           CALL 0x00438640
00441dc3  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
00441dc7  83 c4 10                 ADD ESP,0x10
00441dca  3b c5                    CMP EAX,EBP
00441dcc  74 07                    JZ 0x00441dd5
00441dce  8b e8                    MOV EBP,EAX
00441dd0  e9 79 02 00 00           JMP 0x0044204e
00441dd5  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00441dd8  c1 e3 04                 SHL EBX,0x4
00441ddb  8b 0c 18                 MOV ECX,dword ptr [EAX + EBX*0x1]
00441dde  51                       PUSH ECX
00441ddf  57                       PUSH EDI
00441de0  56                       PUSH ESI
00441de1  89 5c 24 2c              MOV dword ptr [ESP + 0x2c],EBX
00441de5  e8 e6 cf fc ff           CALL 0x0040edd0
00441dea  83 c4 0c                 ADD ESP,0xc
00441ded  3b c5                    CMP EAX,EBP
00441def  74 04                    JZ 0x00441df5
00441df1  80 48 22 01              OR byte ptr [EAX + 0x22],0x1
00441df5  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00441df8  8b 7c 18 04              MOV EDI,dword ptr [EAX + EBX*0x1 + 0x4]
00441dfc  85 ff                    TEST EDI,EDI
00441dfe  8d 6c 18 04              LEA EBP,[EAX + EBX*0x1 + 0x4]
00441e02  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00441e06  89 6c 24 10              MOV dword ptr [ESP + 0x10],EBP
00441e0a  75 1e                    JNZ 0x00441e2a
00441e0c  8b 54 24 4c              MOV EDX,dword ptr [ESP + 0x4c]
00441e10  b9 01 00 00 00           MOV ECX,0x1
00441e15  3b d1                    CMP EDX,ECX
00441e17  75 07                    JNZ 0x00441e20
00441e19  8b 40 1c                 MOV EAX,dword ptr [EAX + 0x1c]
00441e1c  66 09 48 4a              OR word ptr [EAX + 0x4a],CX
00441e20  5f                       POP EDI
00441e21  5e                       POP ESI
00441e22  5d                       POP EBP
00441e23  33 c0                    XOR EAX,EAX
00441e25  5b                       POP EBX
00441e26  83 c4 38                 ADD ESP,0x38
00441e29  c3                       RET
00441e2a  e8 91 a4 fc ff           CALL 0x0040c2c0
00441e2f  8b 4d 00                 MOV ECX,dword ptr [EBP]
00441e32  e8 39 b2 fc ff           CALL 0x0040d070
00441e37  85 c0                    TEST EAX,EAX
00441e39  75 36                    JNZ 0x00441e71
00441e3b  50                       PUSH EAX
00441e3c  51                       PUSH ECX
00441e3d  e8 3e 5f fe ff           CALL 0x00427d80
00441e42  8b e8                    MOV EBP,EAX
00441e44  83 c4 08                 ADD ESP,0x8
00441e47  85 ed                    TEST EBP,EBP
00441e49  74 1e                    JZ 0x00441e69
00441e4b  e8 f0 f6 fc ff           CALL 0x00411540
00441e50  8b 7c 24 50              MOV EDI,dword ptr [ESP + 0x50]
00441e54  50                       PUSH EAX
00441e55  68 ac 23 4b 00           PUSH 0x4b23ac
00441e5a  8b c6                    MOV EAX,ESI
00441e5c  e8 ef bc fd ff           CALL 0x0041db50
00441e61  83 c4 08                 ADD ESP,0x8
00441e64  e9 da 01 00 00           JMP 0x00442043
00441e69  c7 44 24 18 01 00 00 00  MOV dword ptr [ESP + 0x18],0x1
00441e71  33 c0                    XOR EAX,EAX
00441e73  8d 6c 24 34              LEA EBP,[ESP + 0x34]
00441e77  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00441e7b  8d 78 01                 LEA EDI,[EAX + 0x1]
00441e7e  8b 02                    MOV EAX,dword ptr [EDX]
00441e80  55                       PUSH EBP
00441e81  57                       PUSH EDI
00441e82  e8 69 b1 fc ff           CALL 0x0040cff0
00441e87  8b c7                    MOV EAX,EDI
00441e89  83 c4 08                 ADD ESP,0x8
00441e8c  83 c5 04                 ADD EBP,0x4
00441e8f  83 f8 05                 CMP EAX,0x5
00441e92  7c e3                    JL 0x00441e77
00441e94  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00441e98  8b 4c 18 0c              MOV ECX,dword ptr [EAX + EBX*0x1 + 0xc]
00441e9c  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
00441ea0  8d 7c 18 0c              LEA EDI,[EAX + EBX*0x1 + 0xc]
00441ea4  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
00441ea8  85 c0                    TEST EAX,EAX
00441eaa  89 11                    MOV dword ptr [ECX],EDX
00441eac  74 44                    JZ 0x00441ef2
00441eae  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
00441eb2  85 c9                    TEST ECX,ECX
00441eb4  75 27                    JNZ 0x00441edd
00441eb6  24 03                    AND AL,0x3
00441eb8  75 02                    JNZ 0x00441ebc
00441eba  b0 01                    MOV AL,0x1
00441ebc  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00441ebf  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
00441ec2  88 42 49                 MOV byte ptr [EDX + 0x49],AL
00441ec5  6a 01                    PUSH 0x1
00441ec7  33 d2                    XOR EDX,EDX
00441ec9  b8 a0 71 4b 00           MOV EAX,0x4b71a0
00441ece  8b ce                    MOV ECX,ESI
00441ed0  e8 0b 98 fd ff           CALL 0x0041b6e0
00441ed5  83 c4 04                 ADD ESP,0x4
00441ed8  89 46 2c                 MOV dword ptr [ESI + 0x2c],EAX
00441edb  eb 20                    JMP 0x00441efd
00441edd  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00441ee0  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
00441ee3  0f b6 4a 49              MOVZX ECX,byte ptr [EDX + 0x49]
00441ee7  3b c1                    CMP EAX,ECX
00441ee9  74 12                    JZ 0x00441efd
00441eeb  68 b0 8e 4b 00           PUSH 0x4b8eb0
00441ef0  eb 73                    JMP 0x00441f65
00441ef2  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
00441ef5  8b 44 1a 0c              MOV EAX,dword ptr [EDX + EBX*0x1 + 0xc]
00441ef9  80 48 4a 04              OR byte ptr [EAX + 0x4a],0x4
00441efd  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00441f00  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
00441f03  8a 41 49                 MOV AL,byte ptr [ECX + 0x49]
00441f06  8b 17                    MOV EDX,dword ptr [EDI]
00441f08  88 42 49                 MOV byte ptr [EDX + 0x49],AL
00441f0b  8b 0f                    MOV ECX,dword ptr [EDI]
00441f0d  8b 41 4c                 MOV EAX,dword ptr [ECX + 0x4c]
00441f10  85 c0                    TEST EAX,EAX
00441f12  75 2c                    JNZ 0x00441f40
00441f14  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
00441f18  85 c0                    TEST EAX,EAX
00441f1a  75 07                    JNZ 0x00441f23
00441f1c  b8 d0 07 00 00           MOV EAX,0x7d0
00441f21  eb 04                    JMP 0x00441f27
00441f23  7d 02                    JGE 0x00441f27
00441f25  f7 d8                    NEG EAX
00441f27  8b 17                    MOV EDX,dword ptr [EDI]
00441f29  89 42 4c                 MOV dword ptr [EDX + 0x4c],EAX
00441f2c  8b 07                    MOV EAX,dword ptr [EDI]
00441f2e  8b 48 4c                 MOV ECX,dword ptr [EAX + 0x4c]
00441f31  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00441f35  8b 02                    MOV EAX,dword ptr [EDX]
00441f37  51                       PUSH ECX
00441f38  e8 13 ac fc ff           CALL 0x0040cb50
00441f3d  83 c4 04                 ADD ESP,0x4
00441f40  8b 0f                    MOV ECX,dword ptr [EDI]
00441f42  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00441f46  88 41 48                 MOV byte ptr [ECX + 0x48],AL
00441f49  8b 17                    MOV EDX,dword ptr [EDI]
00441f4b  8a 4a 48                 MOV CL,byte ptr [EDX + 0x48]
00441f4e  84 c9                    TEST CL,CL
00441f50  75 06                    JNZ 0x00441f58
00441f52  8b ca                    MOV ECX,EDX
00441f54  c6 41 48 01              MOV byte ptr [ECX + 0x48],0x1
00441f58  8b 17                    MOV EDX,dword ptr [EDI]
00441f5a  80 7a 48 04              CMP byte ptr [EDX + 0x48],0x4
00441f5e  76 1d                    JBE 0x00441f7d
00441f60  68 94 8e 4b 00           PUSH 0x4b8e94
00441f65  8b 7c 24 54              MOV EDI,dword ptr [ESP + 0x54]
00441f69  8b c6                    MOV EAX,ESI
00441f6b  e8 e0 bb fd ff           CALL 0x0041db50
00441f70  83 c4 04                 ADD ESP,0x4
00441f73  bd 01 00 00 00           MOV EBP,0x1
00441f78  e9 b3 00 00 00           JMP 0x00442030
00441f7d  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
00441f81  85 c9                    TEST ECX,ECX
00441f83  75 0c                    JNZ 0x00441f91
00441f85  83 f8 04                 CMP EAX,0x4
00441f88  7c 07                    JL 0x00441f91
00441f8a  81 66 0c ff ff ef ff     AND dword ptr [ESI + 0xc],0xffefffff
00441f91  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00441f95  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00441f98  8b 14 19                 MOV EDX,dword ptr [ECX + EBX*0x1]
00441f9b  50                       PUSH EAX
00441f9c  52                       PUSH EDX
00441f9d  68 5c 8e 4b 00           PUSH 0x4b8e5c
00441fa2  e8 79 69 fd ff           CALL 0x00418920
00441fa7  8b 9e 00 01 00 00        MOV EBX,dword ptr [ESI + 0x100]
00441fad  8b f8                    MOV EDI,EAX
00441faf  6a 00                    PUSH 0x0
00441fb1  8d 44 24 34              LEA EAX,[ESP + 0x34]
00441fb5  50                       PUSH EAX
00441fb6  68 40 86 43 00           PUSH 0x438640
00441fbb  57                       PUSH EDI
00441fbc  56                       PUSH ESI
00441fbd  c7 86 00 01 00 00 00 00 00 00 MOV dword ptr [ESI + 0x100],0x0
00441fc7  e8 64 fa ff ff           CALL 0x00441a30
00441fcc  8b e8                    MOV EBP,EAX
00441fce  83 c4 20                 ADD ESP,0x20
00441fd1  85 ed                    TEST EBP,EBP
00441fd3  89 9e 00 01 00 00        MOV dword ptr [ESI + 0x100],EBX
00441fd9  75 04                    JNZ 0x00441fdf
00441fdb  8b 6c 24 30              MOV EBP,dword ptr [ESP + 0x30]
00441fdf  57                       PUSH EDI
00441fe0  56                       PUSH ESI
00441fe1  e8 4a 61 fc ff           CALL 0x00408130
00441fe6  83 c4 08                 ADD ESP,0x8
00441fe9  85 ed                    TEST EBP,EBP
00441feb  75 0b                    JNZ 0x00441ff8
00441fed  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
00441ff1  8b ce                    MOV ECX,ESI
00441ff3  e8 58 88 fd ff           CALL 0x0041a850
00441ff8  8a 46 1e                 MOV AL,byte ptr [ESI + 0x1e]
00441ffb  84 c0                    TEST AL,AL
00441ffd  74 13                    JZ 0x00442012
00441fff  6a 00                    PUSH 0x0
00442001  8b c6                    MOV EAX,ESI
00442003  bd 07 00 00 00           MOV EBP,0x7
00442008  e8 43 ea fd ff           CALL 0x00420a50
0044200d  83 c4 04                 ADD ESP,0x4
00442010  eb 04                    JMP 0x00442016
00442012  85 ed                    TEST EBP,EBP
00442014  74 09                    JZ 0x0044201f
00442016  f7 46 0c 00 00 80 00     TEST dword ptr [ESI + 0xc],0x800000
0044201d  74 11                    JZ 0x00442030
0044201f  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00442022  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00442026  8b 44 11 0c              MOV EAX,dword ptr [ECX + EDX*0x1 + 0xc]
0044202a  80 48 4a 01              OR byte ptr [EAX + 0x4a],0x1
0044202e  33 ed                    XOR EBP,EBP
00442030  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00442034  85 c0                    TEST EAX,EAX
00442036  74 0b                    JZ 0x00442043
00442038  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0044203c  8b 00                    MOV EAX,dword ptr [EAX]
0044203e  e8 9d 8c fe ff           CALL 0x0042ace0
00442043  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00442047  8b 01                    MOV EAX,dword ptr [ECX]
00442049  e8 f2 a2 fc ff           CALL 0x0040c340
0044204e  83 fd 07                 CMP EBP,0x7
00442051  74 08                    JZ 0x0044205b
00442053  81 fd 0a 0c 00 00        CMP EBP,0xc0a
00442059  75 04                    JNZ 0x0044205f
0044205b  c6 46 1e 01              MOV byte ptr [ESI + 0x1e],0x1
0044205f  5f                       POP EDI
00442060  5e                       POP ESI
00442061  8b c5                    MOV EAX,EBP
00442063  5d                       POP EBP
00442064  5b                       POP EBX
00442065  83 c4 38                 ADD ESP,0x38
00442068  c3                       RET
