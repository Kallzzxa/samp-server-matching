; FUN_00443760 @ 0x00443760, 1377 bytes
00443760  55                       PUSH EBP
00443761  8b ec                    MOV EBP,ESP
00443763  83 e4 f8                 AND ESP,0xfffffff8
00443766  83 ec 54                 SUB ESP,0x54
00443769  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0044376c  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0044376f  8b 01                    MOV EAX,dword ptr [ECX]
00443771  8a 50 1e                 MOV DL,byte ptr [EAX + 0x1e]
00443774  84 d2                    TEST DL,DL
00443776  53                       PUSH EBX
00443777  56                       PUSH ESI
00443778  57                       PUSH EDI
00443779  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
0044377d  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00443781  0f 85 22 05 00 00        JNZ 0x00443ca9
00443787  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
0044378a  8b 5f 08                 MOV EBX,dword ptr [EDI + 0x8]
0044378d  85 db                    TEST EBX,EBX
0044378f  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
00443793  0f 84 1c 05 00 00        JZ 0x00443cb5
00443799  33 c0                    XOR EAX,EAX
0044379b  66 8b 47 06              MOV AX,word ptr [EDI + 0x6]
0044379f  a8 10                    TEST AL,0x10
004437a1  0f 85 0e 05 00 00        JNZ 0x00443cb5
004437a7  8b 17                    MOV EDX,dword ptr [EDI]
004437a9  83 c8 10                 OR EAX,0x10
004437ac  53                       PUSH EBX
004437ad  51                       PUSH ECX
004437ae  66 89 47 06              MOV word ptr [EDI + 0x6],AX
004437b2  89 54 24 28              MOV dword ptr [ESP + 0x28],EDX
004437b6  e8 25 ba fc ff           CALL 0x0040f1e0
004437bb  8d 73 08                 LEA ESI,[EBX + 0x8]
004437be  83 c4 08                 ADD ESP,0x8
004437c1  66 83 3b 00              CMP word ptr [EBX],0x0
004437c5  c7 44 24 18 00 00 00 00  MOV dword ptr [ESP + 0x18],0x0
004437cd  89 74 24 50              MOV dword ptr [ESP + 0x50],ESI
004437d1  89 74 24 24              MOV dword ptr [ESP + 0x24],ESI
004437d5  0f 8e 48 01 00 00        JLE 0x00443923
004437db  eb 04                    JMP 0x004437e1
004437dd  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
004437e1  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004437e4  85 c0                    TEST EAX,EAX
004437e6  0f 85 c9 04 00 00        JNZ 0x00443cb5
004437ec  8b 5e 04                 MOV EBX,dword ptr [ESI + 0x4]
004437ef  85 db                    TEST EBX,EBX
004437f1  0f 85 90 00 00 00        JNZ 0x00443887
004437f7  8b 7e 10                 MOV EDI,dword ptr [ESI + 0x10]
004437fa  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004437fd  57                       PUSH EDI
004437fe  50                       PUSH EAX
004437ff  e8 4c 1f fd ff           CALL 0x00415750
00443804  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00443808  83 c4 08                 ADD ESP,0x8
0044380b  b8 4c 00 00 00           MOV EAX,0x4c
00443810  e8 5b 43 fd ff           CALL 0x00417b70
00443815  8b d8                    MOV EBX,EAX
00443817  85 db                    TEST EBX,EBX
00443819  89 5e 0c                 MOV dword ptr [ESI + 0xc],EBX
0044381c  0f 84 87 04 00 00        JZ 0x00443ca9
00443822  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00443826  8a 8e ea 00 00 00        MOV CL,byte ptr [ESI + 0xea]
0044382c  f6 d9                    NEG CL
0044382e  53                       PUSH EBX
0044382f  68 78 91 4b 00           PUSH 0x4b9178
00443834  66 c7 43 20 01 00        MOV word ptr [EBX + 0x20],0x1
0044383a  1b c9                    SBB ECX,ECX
0044383c  23 ce                    AND ECX,ESI
0044383e  89 0b                    MOV dword ptr [EBX],ECX
00443840  e8 db 50 fd ff           CALL 0x00418920
00443845  89 43 04                 MOV dword ptr [EBX + 0x4],EAX
00443848  8b 47 1c                 MOV EAX,dword ptr [EDI + 0x1c]
0044384b  83 c4 08                 ADD ESP,0x8
0044384e  85 c0                    TEST EAX,EAX
00443850  74 09                    JZ 0x0044385b
00443852  8b f8                    MOV EDI,EAX
00443854  8b 47 1c                 MOV EAX,dword ptr [EDI + 0x1c]
00443857  85 c0                    TEST EAX,EAX
00443859  75 f7                    JNZ 0x00443852
0044385b  8b 0f                    MOV ECX,dword ptr [EDI]
0044385d  8d 53 10                 LEA EDX,[EBX + 0x10]
00443860  52                       PUSH EDX
00443861  8d 43 0c                 LEA EAX,[EBX + 0xc]
00443864  50                       PUSH EAX
00443865  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00443869  51                       PUSH ECX
0044386a  e8 c1 8c fd ff           CALL 0x0041c530
0044386f  8a 43 22                 MOV AL,byte ptr [EBX + 0x22]
00443872  83 c4 0c                 ADD ESP,0xc
00443875  0c 02                    OR AL,0x2
00443877  c7 43 08 ff ff ff ff     MOV dword ptr [EBX + 0x8],0xffffffff
0044387e  88 43 22                 MOV byte ptr [EBX + 0x22],AL
00443881  8b 5c 24 24              MOV EBX,dword ptr [ESP + 0x24]
00443885  eb 65                    JMP 0x004438ec
00443887  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0044388b  8b 36                    MOV ESI,dword ptr [ESI]
0044388d  6a 00                    PUSH 0x0
0044388f  8b c7                    MOV EAX,EDI
00443891  e8 9a ee ff ff           CALL 0x00442730
00443896  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
0044389a  8b f0                    MOV ESI,EAX
0044389c  83 c4 04                 ADD ESP,0x4
0044389f  85 f6                    TEST ESI,ESI
004438a1  89 73 0c                 MOV dword ptr [EBX + 0xc],ESI
004438a4  0f 84 ff 03 00 00        JZ 0x00443ca9
004438aa  8b 46 1c                 MOV EAX,dword ptr [ESI + 0x1c]
004438ad  66 ff 46 20              INC word ptr [ESI + 0x20]
004438b1  85 c0                    TEST EAX,EAX
004438b3  75 06                    JNZ 0x004438bb
004438b5  f6 46 22 10              TEST byte ptr [ESI + 0x22],0x10
004438b9  74 31                    JZ 0x004438ec
004438bb  56                       PUSH ESI
004438bc  57                       PUSH EDI
004438bd  e8 8e 30 00 00           CALL 0x00446950
004438c2  83 c4 08                 ADD ESP,0x8
004438c5  85 c0                    TEST EAX,EAX
004438c7  0f 85 dc 03 00 00        JNZ 0x00443ca9
004438cd  8b 56 1c                 MOV EDX,dword ptr [ESI + 0x1c]
004438d0  50                       PUSH EAX
004438d1  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004438d5  52                       PUSH EDX
004438d6  50                       PUSH EAX
004438d7  e8 94 6b fd ff           CALL 0x0041a470
004438dc  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004438df  50                       PUSH EAX
004438e0  51                       PUSH ECX
004438e1  89 43 10                 MOV dword ptr [EBX + 0x10],EAX
004438e4  e8 67 1e fd ff           CALL 0x00415750
004438e9  83 c4 14                 ADD ESP,0x14
004438ec  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004438f0  53                       PUSH EBX
004438f1  e8 6a 92 fd ff           CALL 0x0041cb60
004438f6  83 c4 04                 ADD ESP,0x4
004438f9  85 c0                    TEST EAX,EAX
004438fb  0f 85 a8 03 00 00        JNZ 0x00443ca9
00443901  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00443905  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00443909  0f bf 0a                 MOVSX ECX,word ptr [EDX]
0044390c  40                       INC EAX
0044390d  83 c3 38                 ADD EBX,0x38
00443910  3b c1                    CMP EAX,ECX
00443912  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00443916  89 5c 24 24              MOV dword ptr [ESP + 0x24],EBX
0044391a  0f 8c bd fe ff ff        JL 0x004437dd
00443920  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
00443923  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00443927  8a 42 1e                 MOV AL,byte ptr [EDX + 0x1e]
0044392a  84 c0                    TEST AL,AL
0044392c  0f 85 77 03 00 00        JNZ 0x00443ca9
00443932  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00443936  57                       PUSH EDI
00443937  50                       PUSH EAX
00443938  e8 33 e2 fd ff           CALL 0x00421b70
0044393d  83 c4 08                 ADD ESP,0x8
00443940  85 c0                    TEST EAX,EAX
00443942  0f 85 61 03 00 00        JNZ 0x00443ca9
00443948  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0044394c  8b 19                    MOV EBX,dword ptr [ECX]
0044394e  33 d2                    XOR EDX,EDX
00443950  85 db                    TEST EBX,EBX
00443952  7e 28                    JLE 0x0044397c
00443954  8b c1                    MOV EAX,ECX
00443956  8b 70 0c                 MOV ESI,dword ptr [EAX + 0xc]
00443959  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00443960  8b 0e                    MOV ECX,dword ptr [ESI]
00443962  8a 01                    MOV AL,byte ptr [ECX]
00443964  3c 71                    CMP AL,0x71
00443966  74 14                    JZ 0x0044397c
00443968  3c 76                    CMP AL,0x76
0044396a  75 08                    JNZ 0x00443974
0044396c  8b 49 0c                 MOV ECX,dword ptr [ECX + 0xc]
0044396f  80 39 71                 CMP byte ptr [ECX],0x71
00443972  74 08                    JZ 0x0044397c
00443974  42                       INC EDX
00443975  83 c6 14                 ADD ESI,0x14
00443978  3b d3                    CMP EDX,EBX
0044397a  7c e4                    JL 0x00443960
0044397c  3b d3                    CMP EDX,EBX
0044397e  0f 8d fa 02 00 00        JGE 0x00443c7e
00443984  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00443988  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0044398c  8b 00                    MOV EAX,dword ptr [EAX]
0044398e  8b 4a 0c                 MOV ECX,dword ptr [EDX + 0xc]
00443991  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
00443994  33 d2                    XOR EDX,EDX
00443996  f6 c4 04                 TEST AH,0x4
00443999  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
0044399d  74 0d                    JZ 0x004439ac
0044399f  f6 c4 08                 TEST AH,0x8
004439a2  c7 44 24 38 01 00 00 00  MOV dword ptr [ESP + 0x38],0x1
004439aa  74 04                    JZ 0x004439b0
004439ac  89 54 24 38              MOV dword ptr [ESP + 0x38],EDX
004439b0  3b da                    CMP EBX,EDX
004439b2  89 54 24 4c              MOV dword ptr [ESP + 0x4c],EDX
004439b6  0f 8e aa 02 00 00        JLE 0x00443c66
004439bc  8d 79 08                 LEA EDI,[ECX + 0x8]
004439bf  89 7c 24 34              MOV dword ptr [ESP + 0x34],EDI
004439c3  8b 77 f8                 MOV ESI,dword ptr [EDI + -0x8]
004439c6  8a 06                    MOV AL,byte ptr [ESI]
004439c8  3c 71                    CMP AL,0x71
004439ca  74 4d                    JZ 0x00443a19
004439cc  3c 76                    CMP AL,0x76
004439ce  75 08                    JNZ 0x004439d8
004439d0  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
004439d3  80 39 71                 CMP byte ptr [ECX],0x71
004439d6  74 41                    JZ 0x00443a19
004439d8  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
004439dc  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004439e0  e8 7b 6b fd ff           CALL 0x0041a560
004439e5  33 d2                    XOR EDX,EDX
004439e7  3b c2                    CMP EAX,EDX
004439e9  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
004439ed  74 22                    JZ 0x00443a11
004439ef  8b 08                    MOV ECX,dword ptr [EAX]
004439f1  8b 70 0c                 MOV ESI,dword ptr [EAX + 0xc]
004439f4  8b 5f fc                 MOV EBX,dword ptr [EDI + -0x4]
004439f7  8d 0c 89                 LEA ECX,[ECX + ECX*0x4]
004439fa  89 5c 8e f0              MOV dword ptr [ESI + ECX*0x4 + -0x10],EBX
004439fe  8b 08                    MOV ECX,dword ptr [EAX]
00443a00  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
00443a03  8b 37                    MOV ESI,dword ptr [EDI]
00443a05  8d 0c 89                 LEA ECX,[ECX + ECX*0x4]
00443a08  89 74 88 f4              MOV dword ptr [EAX + ECX*0x4 + -0xc],ESI
00443a0c  89 57 fc                 MOV dword ptr [EDI + -0x4],EDX
00443a0f  89 17                    MOV dword ptr [EDI],EDX
00443a11  89 57 f8                 MOV dword ptr [EDI + -0x8],EDX
00443a14  e9 2f 02 00 00           JMP 0x00443c48
00443a19  33 db                    XOR EBX,EBX
00443a1b  3c 76                    CMP AL,0x76
00443a1d  89 5c 24 48              MOV dword ptr [ESP + 0x48],EBX
00443a21  75 0c                    JNZ 0x00443a2f
00443a23  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00443a26  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00443a29  89 54 24 30              MOV dword ptr [ESP + 0x30],EDX
00443a2d  eb 04                    JMP 0x00443a33
00443a2f  89 5c 24 30              MOV dword ptr [ESP + 0x30],EBX
00443a33  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00443a37  66 39 18                 CMP word ptr [EAX],BX
00443a3a  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
00443a3e  0f 8e d7 01 00 00        JLE 0x00443c1b
00443a44  8b 74 24 50              MOV ESI,dword ptr [ESP + 0x50]
00443a48  83 c6 08                 ADD ESI,0x8
00443a4b  89 74 24 2c              MOV dword ptr [ESP + 0x2c],ESI
00443a4f  90                       NOP
00443a50  8b 16                    MOV EDX,dword ptr [ESI]
00443a52  85 d2                    TEST EDX,EDX
00443a54  8b 7e 04                 MOV EDI,dword ptr [ESI + 0x4]
00443a57  89 7c 24 54              MOV dword ptr [ESP + 0x54],EDI
00443a5b  89 54 24 28              MOV dword ptr [ESP + 0x28],EDX
00443a5f  75 09                    JNZ 0x00443a6a
00443a61  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
00443a64  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
00443a68  8b d1                    MOV EDX,ECX
00443a6a  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00443a6e  8a 48 1e                 MOV CL,byte ptr [EAX + 0x1e]
00443a71  84 c9                    TEST CL,CL
00443a73  0f 85 98 01 00 00        JNZ 0x00443c11
00443a79  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
00443a7d  85 c9                    TEST ECX,ECX
00443a7f  74 0d                    JZ 0x00443a8e
00443a81  e8 ca 49 fc ff           CALL 0x00408450
00443a86  85 c0                    TEST EAX,EAX
00443a88  0f 85 68 01 00 00        JNZ 0x00443bf6
00443a8e  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
00443a91  33 c0                    XOR EAX,EAX
00443a93  3b c8                    CMP ECX,EAX
00443a95  c7 44 24 48 01 00 00 00  MOV dword ptr [ESP + 0x48],0x1
00443a9d  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
00443aa1  0f 8e 4f 01 00 00        JLE 0x00443bf6
00443aa7  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
00443aab  eb 03                    JMP 0x00443ab0
00443aad  8d 49 00                 ; alignment pad
00443ab0  8b 4f 10                 MOV ECX,dword ptr [EDI + 0x10]
00443ab3  8b 34 08                 MOV ESI,dword ptr [EAX + ECX*0x1]
00443ab6  03 c1                    ADD EAX,ECX
00443ab8  8a 48 17                 MOV CL,byte ptr [EAX + 0x17]
00443abb  84 c9                    TEST CL,CL
00443abd  0f 85 10 01 00 00        JNZ 0x00443bd3
00443ac3  85 db                    TEST EBX,EBX
00443ac5  7e 43                    JLE 0x00443b0a
00443ac7  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00443acb  85 c0                    TEST EAX,EAX
00443acd  75 3b                    JNZ 0x00443b0a
00443acf  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
00443ad3  f6 42 0d 04              TEST byte ptr [EDX + 0xd],0x4
00443ad7  74 19                    JZ 0x00443af2
00443ad9  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00443add  6a 00                    PUSH 0x0
00443adf  6a 00                    PUSH 0x0
00443ae1  56                       PUSH ESI
00443ae2  e8 69 c2 fc ff           CALL 0x0040fd50
00443ae7  83 c4 0c                 ADD ESP,0xc
00443aea  85 c0                    TEST EAX,EAX
00443aec  0f 85 e1 00 00 00        JNZ 0x00443bd3
00443af2  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00443af6  8b 40 18                 MOV EAX,dword ptr [EAX + 0x18]
00443af9  56                       PUSH ESI
00443afa  e8 91 b6 fc ff           CALL 0x0040f190
00443aff  83 c4 04                 ADD ESP,0x4
00443b02  85 c0                    TEST EAX,EAX
00443b04  0f 8d c9 00 00 00        JGE 0x00443bd3
00443b0a  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00443b0e  6a 1a                    PUSH 0x1a
00443b10  51                       PUSH ECX
00443b11  8b ce                    MOV ECX,ESI
00443b13  e8 e8 64 fd ff           CALL 0x0041a000
00443b18  8b f8                    MOV EDI,EAX
00443b1a  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
00443b1e  83 c4 08                 ADD ESP,0x8
00443b21  85 c0                    TEST EAX,EAX
00443b23  8b de                    MOV EBX,ESI
00443b25  c7 44 24 3c 00 00 00 00  MOV dword ptr [ESP + 0x3c],0x0
00443b2d  75 0a                    JNZ 0x00443b39
00443b2f  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00443b33  66 83 3a 01              CMP word ptr [EDX],0x1
00443b37  7e 4c                    JLE 0x00443b85
00443b39  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00443b3d  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
00443b41  6a 1a                    PUSH 0x1a
00443b43  50                       PUSH EAX
00443b44  e8 b7 64 fd ff           CALL 0x0041a000
00443b49  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00443b4d  50                       PUSH EAX
00443b4e  51                       PUSH ECX
00443b4f  33 d2                    XOR EDX,EDX
00443b51  b8 76 00 00 00           MOV EAX,0x76
00443b56  e8 45 65 fd ff           CALL 0x0041a0a0
00443b5b  8b f8                    MOV EDI,EAX
00443b5d  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
00443b61  83 c4 10                 ADD ESP,0x10
00443b64  85 c0                    TEST EAX,EAX
00443b66  74 1d                    JZ 0x00443b85
00443b68  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
00443b6c  56                       PUSH ESI
00443b6d  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00443b71  52                       PUSH EDX
00443b72  68 fc 7f 4b 00           PUSH 0x4b7ffc
00443b77  e8 a4 4d fd ff           CALL 0x00418920
00443b7c  8b d8                    MOV EBX,EAX
00443b7e  83 c4 0c                 ADD ESP,0xc
00443b81  89 5c 24 3c              MOV dword ptr [ESP + 0x3c],EBX
00443b85  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00443b89  8b f7                    MOV ESI,EDI
00443b8b  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00443b8f  8b c7                    MOV EAX,EDI
00443b91  e8 ca 69 fd ff           CALL 0x0041a560
00443b96  8b f0                    MOV ESI,EAX
00443b98  8b cb                    MOV ECX,EBX
00443b9a  89 74 24 24              MOV dword ptr [ESP + 0x24],ESI
00443b9e  89 5c 24 58              MOV dword ptr [ESP + 0x58],EBX
00443ba2  e8 d9 47 fc ff           CALL 0x00408380
00443ba7  6a 00                    PUSH 0x0
00443ba9  57                       PUSH EDI
00443baa  8d 54 24 60              LEA EDX,[ESP + 0x60]
00443bae  8b ce                    MOV ECX,ESI
00443bb0  89 44 24 64              MOV dword ptr [ESP + 0x64],EAX
00443bb4  e8 37 1f fd ff           CALL 0x00415af0
00443bb9  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
00443bbd  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00443bc1  50                       PUSH EAX
00443bc2  51                       PUSH ECX
00443bc3  e8 68 45 fc ff           CALL 0x00408130
00443bc8  8b 7c 24 64              MOV EDI,dword ptr [ESP + 0x64]
00443bcc  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
00443bd0  83 c4 10                 ADD ESP,0x10
00443bd3  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
00443bd7  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
00443bdb  8b 57 0c                 MOV EDX,dword ptr [EDI + 0xc]
00443bde  41                       INC ECX
00443bdf  83 c0 18                 ADD EAX,0x18
00443be2  3b ca                    CMP ECX,EDX
00443be4  89 4c 24 40              MOV dword ptr [ESP + 0x40],ECX
00443be8  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
00443bec  0f 8c be fe ff ff        JL 0x00443ab0
00443bf2  8b 74 24 2c              MOV ESI,dword ptr [ESP + 0x2c]
00443bf6  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00443bfa  0f bf 02                 MOVSX EAX,word ptr [EDX]
00443bfd  43                       INC EBX
00443bfe  83 c6 38                 ADD ESI,0x38
00443c01  3b d8                    CMP EBX,EAX
00443c03  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
00443c07  89 74 24 2c              MOV dword ptr [ESP + 0x2c],ESI
00443c0b  0f 8c 3f fe ff ff        JL 0x00443a50
00443c11  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
00443c15  33 db                    XOR EBX,EBX
00443c17  3b c3                    CMP EAX,EBX
00443c19  75 29                    JNZ 0x00443c44
00443c1b  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00443c1f  3b c3                    CMP EAX,EBX
00443c21  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00443c25  74 10                    JZ 0x00443c37
00443c27  50                       PUSH EAX
00443c28  68 64 91 4b 00           PUSH 0x4b9164
00443c2d  e8 ce 4e fd ff           CALL 0x00418b00
00443c32  83 c4 08                 ADD ESP,0x8
00443c35  eb 0d                    JMP 0x00443c44
00443c37  68 50 91 4b 00           PUSH 0x4b9150
00443c3c  e8 bf 4e fd ff           CALL 0x00418b00
00443c41  83 c4 04                 ADD ESP,0x4
00443c44  8b 7c 24 34              MOV EDI,dword ptr [ESP + 0x34]
00443c48  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
00443c4c  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00443c50  8b 11                    MOV EDX,dword ptr [ECX]
00443c52  40                       INC EAX
00443c53  83 c7 14                 ADD EDI,0x14
00443c56  3b c2                    CMP EAX,EDX
00443c58  89 44 24 4c              MOV dword ptr [ESP + 0x4c],EAX
00443c5c  89 7c 24 34              MOV dword ptr [ESP + 0x34],EDI
00443c60  0f 8c 5d fd ff ff        JL 0x004439c3
00443c66  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
00443c6a  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00443c6e  e8 0d a9 fc ff           CALL 0x0040e580
00443c73  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00443c76  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00443c7a  89 02                    MOV dword ptr [EDX],EAX
00443c7c  8b fa                    MOV EDI,EDX
00443c7e  8b 3f                    MOV EDI,dword ptr [EDI]
00443c80  85 ff                    TEST EDI,EDI
00443c82  74 1c                    JZ 0x00443ca0
00443c84  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00443c88  8b 0f                    MOV ECX,dword ptr [EDI]
00443c8a  3b 4a 50                 CMP ECX,dword ptr [EDX + 0x50]
00443c8d  7e 11                    JLE 0x00443ca0
00443c8f  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00443c93  68 30 91 4b 00           PUSH 0x4b9130
00443c98  e8 63 4e fd ff           CALL 0x00418b00
00443c9d  83 c4 04                 ADD ESP,0x4
00443ca0  33 c0                    XOR EAX,EAX
00443ca2  5f                       POP EDI
00443ca3  5e                       POP ESI
00443ca4  5b                       POP EBX
00443ca5  8b e5                    MOV ESP,EBP
00443ca7  5d                       POP EBP
00443ca8  c3                       RET
00443ca9  b8 02 00 00 00           MOV EAX,0x2
00443cae  5f                       POP EDI
00443caf  5e                       POP ESI
00443cb0  5b                       POP EBX
00443cb1  8b e5                    MOV ESP,EBP
00443cb3  5d                       POP EBP
00443cb4  c3                       RET
00443cb5  5f                       POP EDI
00443cb6  5e                       POP ESI
00443cb7  b8 01 00 00 00           MOV EAX,0x1
00443cbc  5b                       POP EBX
00443cbd  8b e5                    MOV ESP,EBP
00443cbf  5d                       POP EBP
00443cc0  c3                       RET
