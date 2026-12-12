; FUN_00419820 @ 0x00419820, 726 bytes
00419820  83 ec 0c                 SUB ESP,0xc
00419823  0f be 48 01              MOVSX ECX,byte ptr [EAX + 0x1]
00419827  55                       PUSH EBP
00419828  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0041982c  83 c1 12                 ADD ECX,0x12
0041982f  83 f9 0e                 CMP ECX,0xe
00419832  89 6c 24 14              MOV dword ptr [ESP + 0x14],EBP
00419836  0f 87 9f 02 00 00        JA 0x00419adb
0041983c  ff 24 8d f8 9a 41 00     JMP dword ptr [ECX*0x4 + 0x419af8]
00419843  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00419847  53                       PUSH EBX
00419848  56                       PUSH ESI
00419849  8b 70 10                 MOV ESI,dword ptr [EAX + 0x10]
0041984c  0f b7 46 06              MOVZX EAX,word ptr [ESI + 0x6]
00419850  50                       PUSH EAX
00419851  68 c8 6d 4b 00           PUSH 0x4b6dc8
00419856  55                       PUSH EBP
00419857  51                       PUSH ECX
00419858  89 74 24 24              MOV dword ptr [ESP + 0x24],ESI
0041985c  e8 8f f1 ff ff           CALL 0x004189f0
00419861  83 c4 10                 ADD ESP,0x10
00419864  8b cd                    MOV ECX,EBP
00419866  e8 15 eb fe ff           CALL 0x00408380
0041986b  66 83 7e 06 00           CMP word ptr [ESI + 0x6],0x0
00419870  8b d8                    MOV EBX,EAX
00419872  c7 44 24 0c 00 00 00 00  MOV dword ptr [ESP + 0xc],0x0
0041987a  0f 86 b8 00 00 00        JBE 0x00419938
00419880  8d 56 0c                 LEA EDX,[ESI + 0xc]
00419883  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
00419887  57                       PUSH EDI
00419888  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041988c  8b 38                    MOV EDI,dword ptr [EAX]
0041988e  85 ff                    TEST EDI,EDI
00419890  74 52                    JZ 0x004198e4
00419892  8b 0f                    MOV ECX,dword ptr [EDI]
00419894  e8 e7 ea fe ff           CALL 0x00408380
00419899  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0041989d  8d 0c 18                 LEA ECX,[EAX + EBX*0x1]
004198a0  83 c2 fa                 ADD EDX,-0x6
004198a3  3b ca                    CMP ECX,EDX
004198a5  0f 8f 85 00 00 00        JG 0x00419930
004198ab  c6 04 2b 2c              MOV byte ptr [EBX + EBP*0x1],0x2c
004198af  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
004198b2  43                       INC EBX
004198b3  85 c9                    TEST ECX,ECX
004198b5  74 0f                    JZ 0x004198c6
004198b7  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
004198bb  80 3c 11 00              CMP byte ptr [ECX + EDX*0x1],0x0
004198bf  74 05                    JZ 0x004198c6
004198c1  c6 04 2b 2d              MOV byte ptr [EBX + EBP*0x1],0x2d
004198c5  43                       INC EBX
004198c6  8b 37                    MOV ESI,dword ptr [EDI]
004198c8  8d 48 01                 LEA ECX,[EAX + 0x1]
004198cb  8b d1                    MOV EDX,ECX
004198cd  c1 e9 02                 SHR ECX,0x2
004198d0  8d 3c 2b                 LEA EDI,[EBX + EBP*0x1]
004198d3  f3 a5                    MOVSD.REP ES:EDI,ESI
004198d5  8b ca                    MOV ECX,EDX
004198d7  83 e1 03                 AND ECX,0x3
004198da  f3 a4                    MOVSB.REP ES:EDI,ESI
004198dc  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
004198e0  03 d8                    ADD EBX,EAX
004198e2  eb 17                    JMP 0x004198fb
004198e4  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
004198e8  8d 43 04                 LEA EAX,[EBX + 0x4]
004198eb  83 c1 fa                 ADD ECX,-0x6
004198ee  3b c1                    CMP EAX,ECX
004198f0  7d 09                    JGE 0x004198fb
004198f2  c7 04 2b 2c 6e 69 6c     MOV dword ptr [EBX + EBP*0x1],0x6c696e2c
004198f9  8b d8                    MOV EBX,EAX
004198fb  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004198ff  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00419903  83 c2 04                 ADD EDX,0x4
00419906  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
0041990a  0f b7 56 06              MOVZX EDX,word ptr [ESI + 0x6]
0041990e  40                       INC EAX
0041990f  3b c2                    CMP EAX,EDX
00419911  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00419915  0f 8c 6d ff ff ff        JL 0x00419888
0041991b  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0041991f  5f                       POP EDI
00419920  c6 04 2b 29              MOV byte ptr [EBX + EBP*0x1],0x29
00419924  5e                       POP ESI
00419925  c6 44 2b 01 00           MOV byte ptr [EBX + EBP*0x1 + 0x1],0x0
0041992a  5b                       POP EBX
0041992b  5d                       POP EBP
0041992c  83 c4 0c                 ADD ESP,0xc
0041992f  c3                       RET
00419930  c7 04 2b 2c 2e 2e 2e     MOV dword ptr [EBX + EBP*0x1],0x2e2e2e2c
00419937  5f                       POP EDI
00419938  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0041993c  c6 04 2b 29              MOV byte ptr [EBX + EBP*0x1],0x29
00419940  5e                       POP ESI
00419941  c6 44 2b 01 00           MOV byte ptr [EBX + EBP*0x1 + 0x1],0x0
00419946  5b                       POP EBX
00419947  5d                       POP EBP
00419948  83 c4 0c                 ADD ESP,0xc
0041994b  c3                       RET
0041994c  8b 40 10                 MOV EAX,dword ptr [EAX + 0x10]
0041994f  8b 08                    MOV ECX,dword ptr [EAX]
00419951  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00419955  51                       PUSH ECX
00419956  68 b8 6d 4b 00           PUSH 0x4b6db8
0041995b  55                       PUSH EBP
0041995c  52                       PUSH EDX
0041995d  e8 8e f0 ff ff           CALL 0x004189f0
00419962  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00419966  83 c4 10                 ADD ESP,0x10
00419969  5d                       POP EBP
0041996a  83 c4 0c                 ADD ESP,0xc
0041996d  c3                       RET
0041996e  8b 40 10                 MOV EAX,dword ptr [EAX + 0x10]
00419971  0f bf 08                 MOVSX ECX,word ptr [EAX]
00419974  8b 50 18                 MOV EDX,dword ptr [EAX + 0x18]
00419977  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0041997b  51                       PUSH ECX
0041997c  52                       PUSH EDX
0041997d  68 b0 6d 4b 00           PUSH 0x4b6db0
00419982  55                       PUSH EBP
00419983  50                       PUSH EAX
00419984  e8 67 f0 ff ff           CALL 0x004189f0
00419989  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0041998d  83 c4 14                 ADD ESP,0x14
00419990  5d                       POP EBP
00419991  83 c4 0c                 ADD ESP,0xc
00419994  c3                       RET
00419995  8b 48 10                 MOV ECX,dword ptr [EAX + 0x10]
00419998  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
0041999b  8b 01                    MOV EAX,dword ptr [ECX]
0041999d  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
004199a1  52                       PUSH EDX
004199a2  50                       PUSH EAX
004199a3  68 a8 6d 4b 00           PUSH 0x4b6da8
004199a8  55                       PUSH EBP
004199a9  51                       PUSH ECX
004199aa  e8 41 f0 ff ff           CALL 0x004189f0
004199af  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
004199b3  83 c4 14                 ADD ESP,0x14
004199b6  5d                       POP EBP
004199b7  83 c4 0c                 ADD ESP,0xc
004199ba  c3                       RET
004199bb  8b 50 10                 MOV EDX,dword ptr [EAX + 0x10]
004199be  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004199c2  52                       PUSH EDX
004199c3  68 a4 6d 4b 00           PUSH 0x4b6da4
004199c8  55                       PUSH EBP
004199c9  50                       PUSH EAX
004199ca  e8 21 f0 ff ff           CALL 0x004189f0
004199cf  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
004199d3  83 c4 10                 ADD ESP,0x10
004199d6  5d                       POP EBP
004199d7  83 c4 0c                 ADD ESP,0xc
004199da  c3                       RET
004199db  8b 48 10                 MOV ECX,dword ptr [EAX + 0x10]
004199de  dd 01                    FLD double ptr [ECX]
004199e0  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
004199e4  83 ec 08                 SUB ESP,0x8
004199e7  dd 1c 24                 FSTP double ptr [ESP]
004199ea  68 9c 6d 4b 00           PUSH 0x4b6d9c
004199ef  55                       PUSH EBP
004199f0  52                       PUSH EDX
004199f1  e8 fa ef ff ff           CALL 0x004189f0
004199f6  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
004199fa  83 c4 14                 ADD ESP,0x14
004199fd  5d                       POP EBP
004199fe  83 c4 0c                 ADD ESP,0xc
00419a01  c3                       RET
00419a02  8b 40 10                 MOV EAX,dword ptr [EAX + 0x10]
00419a05  66 8b 48 1c              MOV CX,word ptr [EAX + 0x1c]
00419a09  f6 c1 02                 TEST CL,0x2
00419a0c  74 0c                    JZ 0x00419a1a
00419a0e  8b 40 14                 MOV EAX,dword ptr [EAX + 0x14]
00419a11  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00419a15  5d                       POP EBP
00419a16  83 c4 0c                 ADD ESP,0xc
00419a19  c3                       RET
00419a1a  f6 c1 04                 TEST CL,0x4
00419a1d  74 23                    JZ 0x00419a42
00419a1f  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00419a22  8b 10                    MOV EDX,dword ptr [EAX]
00419a24  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00419a28  51                       PUSH ECX
00419a29  52                       PUSH EDX
00419a2a  68 a8 6d 4b 00           PUSH 0x4b6da8
00419a2f  55                       PUSH EBP
00419a30  50                       PUSH EAX
00419a31  e8 ba ef ff ff           CALL 0x004189f0
00419a36  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00419a3a  83 c4 14                 ADD ESP,0x14
00419a3d  5d                       POP EBP
00419a3e  83 c4 0c                 ADD ESP,0xc
00419a41  c3                       RET
00419a42  f6 c1 08                 TEST CL,0x8
00419a45  74 25                    JZ 0x00419a6c
00419a47  dd 40 08                 FLD double ptr [EAX + 0x8]
00419a4a  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00419a4e  83 ec 08                 SUB ESP,0x8
00419a51  dd 1c 24                 FSTP double ptr [ESP]
00419a54  68 9c 6d 4b 00           PUSH 0x4b6d9c
00419a59  55                       PUSH EBP
00419a5a  51                       PUSH ECX
00419a5b  e8 90 ef ff ff           CALL 0x004189f0
00419a60  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00419a64  83 c4 14                 ADD ESP,0x14
00419a67  5d                       POP EBP
00419a68  83 c4 0c                 ADD ESP,0xc
00419a6b  c3                       RET
00419a6c  c7 44 24 14 94 6d 4b 00  MOV dword ptr [ESP + 0x14],0x4b6d94
00419a74  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00419a78  5d                       POP EBP
00419a79  83 c4 0c                 ADD ESP,0xc
00419a7c  c3                       RET
00419a7d  8b 50 10                 MOV EDX,dword ptr [EAX + 0x10]
00419a80  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
00419a83  8b 08                    MOV ECX,dword ptr [EAX]
00419a85  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00419a89  51                       PUSH ECX
00419a8a  50                       PUSH EAX
00419a8b  68 88 6d 4b 00           PUSH 0x4b6d88
00419a90  55                       PUSH EBP
00419a91  52                       PUSH EDX
00419a92  e8 59 ef ff ff           CALL 0x004189f0
00419a97  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00419a9b  83 c4 14                 ADD ESP,0x14
00419a9e  5d                       POP EBP
00419a9f  83 c4 0c                 ADD ESP,0xc
00419aa2  c3                       RET
00419aa3  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00419aa7  68 7c 6d 4b 00           PUSH 0x4b6d7c
00419aac  55                       PUSH EBP
00419aad  50                       PUSH EAX
00419aae  e8 3d ef ff ff           CALL 0x004189f0
00419ab3  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00419ab7  83 c4 0c                 ADD ESP,0xc
00419aba  5d                       POP EBP
00419abb  83 c4 0c                 ADD ESP,0xc
00419abe  c3                       RET
00419abf  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00419ac3  68 74 6d 4b 00           PUSH 0x4b6d74
00419ac8  55                       PUSH EBP
00419ac9  51                       PUSH ECX
00419aca  e8 21 ef ff ff           CALL 0x004189f0
00419acf  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00419ad3  83 c4 0c                 ADD ESP,0xc
00419ad6  5d                       POP EBP
00419ad7  83 c4 0c                 ADD ESP,0xc
00419ada  c3                       RET
00419adb  8b 40 10                 MOV EAX,dword ptr [EAX + 0x10]
00419ade  85 c0                    TEST EAX,EAX
00419ae0  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00419ae4  75 07                    JNZ 0x00419aed
00419ae6  89 6c 24 14              MOV dword ptr [ESP + 0x14],EBP
00419aea  88 45 00                 MOV byte ptr [EBP],AL
00419aed  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00419af1  5d                       POP EBP
00419af2  83 c4 0c                 ADD ESP,0xc
00419af5  c3                       RET
; jump table (inventory size extended R6: orig span excludes table)
00419af6  8b ff bf 9a 41 00 43 98 41 00 db 9a 41 00 a3 9a 
00419b06  41 00 bb 99 41 00 95 99 41 00 db 99 41 00 db 9a 
00419b16  41 00 7d 9a 41 00 db 9a 41 00 02 9a 41 00 db 9a 
00419b26  41 00 43 98 41 00 6e 99 41 00 4c 99 41 00 
