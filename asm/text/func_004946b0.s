; FUN_004946b0 @ 0x004946b0, 1009 bytes
004946b0  6a ff                    PUSH -0x1
004946b2  68 ea 1a 4b 00           PUSH 0x4b1aea
004946b7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
004946bd  50                       PUSH EAX
004946be  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004946c5  81 ec 10 03 00 00        SUB ESP,0x310
004946cb  53                       PUSH EBX
004946cc  33 db                    XOR EBX,EBX
004946ce  55                       PUSH EBP
004946cf  56                       PUSH ESI
004946d0  8b f1                    MOV ESI,ECX
004946d2  b8 00 40 1c 46           MOV EAX,0x461c4000
004946d7  57                       PUSH EDI
004946d8  89 5e 08                 MOV dword ptr [ESI + 0x8],EBX
004946db  89 5e 0c                 MOV dword ptr [ESI + 0xc],EBX
004946de  89 1e                    MOV dword ptr [ESI],EBX
004946e0  89 5e 10                 MOV dword ptr [ESI + 0x10],EBX
004946e3  89 5e 14                 MOV dword ptr [ESI + 0x14],EBX
004946e6  89 5e 18                 MOV dword ptr [ESI + 0x18],EBX
004946e9  89 5e 1c                 MOV dword ptr [ESI + 0x1c],EBX
004946ec  c6 46 77 01              MOV byte ptr [ESI + 0x77],0x1
004946f0  89 5e 24                 MOV dword ptr [ESI + 0x24],EBX
004946f3  89 5e 20                 MOV dword ptr [ESI + 0x20],EBX
004946f6  89 5e 28                 MOV dword ptr [ESI + 0x28],EBX
004946f9  89 5e 50                 MOV dword ptr [ESI + 0x50],EBX
004946fc  c6 46 6b 01              MOV byte ptr [ESI + 0x6b],0x1
00494700  89 1d 80 c1 51 00        MOV dword ptr [0x0051c180],EBX
00494706  6a 10                    PUSH 0x10
00494708  88 5e 5a                 MOV byte ptr [ESI + 0x5a],BL
0049470b  c6 46 59 0c              MOV byte ptr [ESI + 0x59],0xc
0049470f  c6 46 5d 01              MOV byte ptr [ESI + 0x5d],0x1
00494713  c6 46 5b 01              MOV byte ptr [ESI + 0x5b],0x1
00494717  c7 46 62 6f 12 03 3c     MOV dword ptr [ESI + 0x62],0x3c03126f
0049471e  89 5e 66                 MOV dword ptr [ESI + 0x66],EBX
00494721  88 5e 6a                 MOV byte ptr [ESI + 0x6a],BL
00494724  89 5e 7e                 MOV dword ptr [ESI + 0x7e],EBX
00494727  89 9e 82 00 00 00        MOV dword ptr [ESI + 0x82],EBX
0049472d  88 5e 6c                 MOV byte ptr [ESI + 0x6c],BL
00494730  89 46 6e                 MOV dword ptr [ESI + 0x6e],EAX
00494733  88 5e 79                 MOV byte ptr [ESI + 0x79],BL
00494736  89 46 7a                 MOV dword ptr [ESI + 0x7a],EAX
00494739  c7 46 72 00 00 8c 42     MOV dword ptr [ESI + 0x72],0x428c0000
00494740  88 5e 76                 MOV byte ptr [ESI + 0x76],BL
00494743  88 5e 5c                 MOV byte ptr [ESI + 0x5c],BL
00494746  89 5e 2c                 MOV dword ptr [ESI + 0x2c],EBX
00494749  89 5e 30                 MOV dword ptr [ESI + 0x30],EBX
0049474c  89 5e 34                 MOV dword ptr [ESI + 0x34],EBX
0049474f  e8 9d cb 00 00           CALL 0x004a12f1
00494754  83 c4 04                 ADD ESP,0x4
00494757  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0049475b  3b c3                    CMP EAX,EBX
0049475d  89 9c 24 28 03 00 00     MOV dword ptr [ESP + 0x328],EBX
00494764  74 09                    JZ 0x0049476f
00494766  8b c8                    MOV ECX,EAX
00494768  e8 13 ee fe ff           CALL 0x00483580
0049476d  eb 02                    JMP 0x00494771
0049476f  33 c0                    XOR EAX,EAX
00494771  83 cf ff                 OR EDI,0xffffffff
00494774  68 20 03 00 00           PUSH 0x320
00494779  89 bc 24 2c 03 00 00     MOV dword ptr [ESP + 0x32c],EDI
00494780  89 46 3c                 MOV dword ptr [ESI + 0x3c],EAX
00494783  e8 69 cb 00 00           CALL 0x004a12f1
00494788  83 c4 04                 ADD ESP,0x4
0049478b  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0049478f  3b c3                    CMP EAX,EBX
00494791  c7 84 24 28 03 00 00 01 00 00 00 MOV dword ptr [ESP + 0x328],0x1
0049479c  74 09                    JZ 0x004947a7
0049479e  8b c8                    MOV ECX,EAX
004947a0  e8 db cb fe ff           CALL 0x00481380
004947a5  eb 02                    JMP 0x004947a9
004947a7  33 c0                    XOR EAX,EAX
004947a9  89 46 38                 MOV dword ptr [ESI + 0x38],EAX
004947ac  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
004947b2  68 30 e5 4b 00           PUSH 0x4be530
004947b7  89 bc 24 2c 03 00 00     MOV dword ptr [ESP + 0x32c],EDI
004947be  e8 bd c4 ff ff           CALL 0x00490c80
004947c3  3d e8 03 00 00           CMP EAX,0x3e8
004947c8  7e 15                    JLE 0x004947df
004947ca  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
004947d0  68 e8 03 00 00           PUSH 0x3e8
004947d5  68 30 e5 4b 00           PUSH 0x4be530
004947da  e8 c1 c4 ff ff           CALL 0x00490ca0
004947df  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
004947e5  68 6c e8 4b 00           PUSH 0x4be86c
004947ea  e8 b1 c3 ff ff           CALL 0x00490ba0
004947ef  3b c3                    CMP EAX,EBX
004947f1  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
004947f5  74 08                    JZ 0x004947ff
004947f7  38 18                    CMP byte ptr [EAX],BL
004947f9  75 04                    JNZ 0x004947ff
004947fb  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
004947ff  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00494805  68 64 e8 4b 00           PUSH 0x4be864
0049480a  e8 71 c4 ff ff           CALL 0x00490c80
0049480f  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00494815  68 30 e5 4b 00           PUSH 0x4be530
0049481a  8b e8                    MOV EBP,EAX
0049481c  e8 5f c4 ff ff           CALL 0x00490c80
00494821  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00494827  8b f8                    MOV EDI,EAX
00494829  68 48 f9 4b 00           PUSH 0x4bf948
0049482e  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
00494832  e8 89 c4 ff ff           CALL 0x00490cc0
00494837  0f b6 c0                 MOVZX EAX,AL
0049483a  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0049483e  e8 fd b1 fb ff           CALL 0x0044fa40
00494843  50                       PUSH EAX
00494844  89 46 40                 MOV dword ptr [ESI + 0x40],EAX
00494847  e8 c4 8c 00 00           CALL 0x0049d510
0049484c  83 c4 04                 ADD ESP,0x4
0049484f  e8 bc a0 fb ff           CALL 0x0044e910
00494854  8b ce                    MOV ECX,ESI
00494856  a3 84 c1 51 00           MOV [0x0051c184],EAX
0049485b  e8 40 eb ff ff           CALL 0x004933a0
00494860  55                       PUSH EBP
00494861  89 46 44                 MOV dword ptr [ESI + 0x44],EAX
00494864  89 5e 48                 MOV dword ptr [ESI + 0x48],EBX
00494867  89 5e 4c                 MOV dword ptr [ESI + 0x4c],EBX
0049486a  e8 11 61 fd ff           CALL 0x0046a980
0049486f  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
00494872  a1 20 bd 4e 00           MOV EAX,[0x004ebd20]
00494877  8b 11                    MOV EDX,dword ptr [ECX]
00494879  83 c4 04                 ADD ESP,0x4
0049487c  50                       PUSH EAX
0049487d  ff 92 08 01 00 00        CALL dword ptr [EDX + 0x108]
00494883  84 c0                    TEST AL,AL
00494885  75 0d                    JNZ 0x00494894
00494887  68 f0 fe 4b 00           PUSH 0x4bfef0
0049488c  e8 0f d7 ff ff           CALL 0x00491fa0
00494891  83 c4 04                 ADD ESP,0x4
00494894  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00494898  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
0049489b  8b 11                    MOV EDX,dword ptr [ECX]
0049489d  50                       PUSH EAX
0049489e  a1 04 bd 4e 00           MOV EAX,[0x004ebd04]
004948a3  55                       PUSH EBP
004948a4  50                       PUSH EAX
004948a5  53                       PUSH EBX
004948a6  57                       PUSH EDI
004948a7  ff 52 04                 CALL dword ptr [EDX + 0x4]
004948aa  84 c0                    TEST AL,AL
004948ac  75 35                    JNZ 0x004948e3
004948ae  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004948b2  3b c3                    CMP EAX,EBX
004948b4  74 17                    JZ 0x004948cd
004948b6  0f b7 cd                 MOVZX ECX,BP
004948b9  51                       PUSH ECX
004948ba  50                       PUSH EAX
004948bb  68 c0 fe 4b 00           PUSH 0x4bfec0
004948c0  e8 db d6 ff ff           CALL 0x00491fa0
004948c5  83 c4 0c                 ADD ESP,0xc
004948c8  e9 b9 01 00 00           JMP 0x00494a86
004948cd  0f b7 d5                 MOVZX EDX,BP
004948d0  52                       PUSH EDX
004948d1  68 8c fe 4b 00           PUSH 0x4bfe8c
004948d6  e8 c5 d6 ff ff           CALL 0x00491fa0
004948db  83 c4 08                 ADD ESP,0x8
004948de  e9 a3 01 00 00           JMP 0x00494a86
004948e3  8b ce                    MOV ECX,ESI
004948e5  e8 c6 f9 ff ff           CALL 0x004942b0
004948ea  53                       PUSH EBX
004948eb  8b ce                    MOV ECX,ESI
004948ed  e8 2e ec ff ff           CALL 0x00493520
004948f2  85 c0                    TEST EAX,EAX
004948f4  75 23                    JNZ 0x00494919
004948f6  68 48 fe 4b 00           PUSH 0x4bfe48
004948fb  e8 a0 d6 ff ff           CALL 0x00491fa0
00494900  68 18 fe 4b 00           PUSH 0x4bfe18
00494905  e8 96 d6 ff ff           CALL 0x00491fa0
0049490a  83 c4 08                 ADD ESP,0x8
0049490d  e8 e1 f4 00 00           CALL 0x004a3df3
00494912  6a 01                    PUSH 0x1
00494914  e8 39 e0 00 00           CALL 0x004a2952
00494919  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
0049491c  8b 01                    MOV EAX,dword ptr [ECX]
0049491e  ff 50 54                 CALL dword ptr [EAX + 0x54]
00494921  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00494927  68 40 e8 4b 00           PUSH 0x4be840
0049492c  e8 6f c2 ff ff           CALL 0x00490ba0
00494931  3b c3                    CMP EAX,EBX
00494933  74 0d                    JZ 0x00494942
00494935  38 18                    CMP byte ptr [EAX],BL
00494937  74 09                    JZ 0x00494942
00494939  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
0049493c  8b 11                    MOV EDX,dword ptr [ECX]
0049493e  50                       PUSH EAX
0049493f  ff 52 10                 CALL dword ptr [EDX + 0x10]
00494942  0f b6 46 59              MOVZX EAX,byte ptr [ESI + 0x59]
00494946  53                       PUSH EBX
00494947  50                       PUSH EAX
00494948  8d 8c 24 28 02 00 00     LEA ECX,[ESP + 0x228]
0049494f  68 0c fe 4b 00           PUSH 0x4bfe0c
00494954  51                       PUSH ECX
00494955  e8 b6 ad 00 00           CALL 0x0049f710
0049495a  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00494960  83 c4 10                 ADD ESP,0x10
00494963  53                       PUSH EBX
00494964  8d 94 24 24 02 00 00     LEA EDX,[ESP + 0x224]
0049496b  52                       PUSH EDX
0049496c  6a 04                    PUSH 0x4
0049496e  68 00 fe 4b 00           PUSH 0x4bfe00
00494973  e8 c8 d2 ff ff           CALL 0x00491c40
00494978  39 5c 24 18              CMP dword ptr [ESP + 0x18],EBX
0049497c  74 07                    JZ 0x00494985
0049497e  c7 46 50 01 00 00 00     MOV dword ptr [ESI + 0x50],0x1
00494985  8d 44 24 20              LEA EAX,[ESP + 0x20]
00494989  50                       PUSH EAX
0049498a  68 00 02 00 00           PUSH 0x200
0049498f  ff 15 3c 21 4b 00        CALL dword ptr [0x004b213c]
00494995  8d 44 24 20              LEA EAX,[ESP + 0x20]
00494999  8d 50 01                 LEA EDX,[EAX + 0x1]
0049499c  8d 64 24 00              LEA ESP,[ESP]
004949a0  8a 08                    MOV CL,byte ptr [EAX]
004949a2  40                       INC EAX
004949a3  3a cb                    CMP CL,BL
004949a5  75 f9                    JNZ 0x004949a0
004949a7  2b c2                    SUB EAX,EDX
004949a9  80 7c 04 1f 5c           CMP byte ptr [ESP + EAX*0x1 + 0x1f],0x5c
004949ae  74 09                    JZ 0x004949b9
004949b0  c6 44 04 20 5c           MOV byte ptr [ESP + EAX*0x1 + 0x20],0x5c
004949b5  88 5c 04 21              MOV byte ptr [ESP + EAX*0x1 + 0x21],BL
004949b9  8d 7c 24 20              LEA EDI,[ESP + 0x20]
004949bd  4f                       DEC EDI
004949be  8b ff                    MOV EDI,EDI
004949c0  8a 47 01                 MOV AL,byte ptr [EDI + 0x1]
004949c3  47                       INC EDI
004949c4  3a c3                    CMP AL,BL
004949c6  75 f8                    JNZ 0x004949c0
004949c8  8b 0d f0 fd 4b 00        MOV ECX,dword ptr [0x004bfdf0]
004949ce  8b 15 f4 fd 4b 00        MOV EDX,dword ptr [0x004bfdf4]
004949d4  a1 f8 fd 4b 00           MOV EAX,[0x004bfdf8]
004949d9  89 0f                    MOV dword ptr [EDI],ECX
004949db  8a 0d fc fd 4b 00        MOV CL,byte ptr [0x004bfdfc]
004949e1  89 57 04                 MOV dword ptr [EDI + 0x4],EDX
004949e4  8d 54 24 20              LEA EDX,[ESP + 0x20]
004949e8  52                       PUSH EDX
004949e9  89 47 08                 MOV dword ptr [EDI + 0x8],EAX
004949ec  68 88 25 4b 00           PUSH 0x4b2588
004949f1  88 4f 0c                 MOV byte ptr [EDI + 0xc],CL
004949f4  ff 15 38 21 4b 00        CALL dword ptr [0x004b2138]
004949fa  68 34 10 00 00           PUSH 0x1034
004949ff  e8 ed c8 00 00           CALL 0x004a12f1
00494a04  83 c4 04                 ADD ESP,0x4
00494a07  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00494a0b  3b c3                    CMP EAX,EBX
00494a0d  c7 84 24 28 03 00 00 02 00 00 00 MOV dword ptr [ESP + 0x328],0x2
00494a18  74 09                    JZ 0x00494a23
00494a1a  8b c8                    MOV ECX,EAX
00494a1c  e8 6f 5f fd ff           CALL 0x0046a990
00494a21  eb 02                    JMP 0x00494a25
00494a23  33 c0                    XOR EAX,EAX
00494a25  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00494a29  3b cb                    CMP ECX,EBX
00494a2b  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
00494a2e  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00494a32  74 29                    JZ 0x00494a5d
00494a34  3b c3                    CMP EAX,EBX
00494a36  b8 28 71 4b 00           MOV EAX,0x4b7128
00494a3b  75 05                    JNZ 0x00494a42
00494a3d  b8 ec fd 4b 00           MOV EAX,0x4bfdec
00494a42  50                       PUSH EAX
00494a43  0f b7 44 24 14           MOVZX EAX,word ptr [ESP + 0x14]
00494a48  50                       PUSH EAX
00494a49  0f b7 d5                 MOVZX EDX,BP
00494a4c  52                       PUSH EDX
00494a4d  51                       PUSH ECX
00494a4e  68 ac fd 4b 00           PUSH 0x4bfdac
00494a53  e8 96 aa 00 00           CALL 0x0049f4ee
00494a58  83 c4 14                 ADD ESP,0x14
00494a5b  eb 26                    JMP 0x00494a83
00494a5d  3b c3                    CMP EAX,EBX
00494a5f  b8 28 71 4b 00           MOV EAX,0x4b7128
00494a64  75 05                    JNZ 0x00494a6b
00494a66  b8 ec fd 4b 00           MOV EAX,0x4bfdec
00494a6b  50                       PUSH EAX
00494a6c  0f b7 44 24 14           MOVZX EAX,word ptr [ESP + 0x14]
00494a71  0f b7 cd                 MOVZX ECX,BP
00494a74  50                       PUSH EAX
00494a75  51                       PUSH ECX
00494a76  68 68 fd 4b 00           PUSH 0x4bfd68
00494a7b  e8 6e aa 00 00           CALL 0x0049f4ee
00494a80  83 c4 10                 ADD ESP,0x10
00494a83  89 5e 5e                 MOV dword ptr [ESI + 0x5e],EBX
00494a86  8b 8c 24 20 03 00 00     MOV ECX,dword ptr [ESP + 0x320]
00494a8d  5f                       POP EDI
00494a8e  8b c6                    MOV EAX,ESI
00494a90  5e                       POP ESI
00494a91  5d                       POP EBP
00494a92  5b                       POP EBX
00494a93  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00494a9a  81 c4 1c 03 00 00        ADD ESP,0x31c
00494aa0  c3                       RET
