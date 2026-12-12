; FUN_0041db80 @ 0x0041db80, 1057 bytes
0041db80  51                       PUSH ECX
0041db81  53                       PUSH EBX
0041db82  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
0041db86  8a 43 1f                 MOV AL,byte ptr [EBX + 0x1f]
0041db89  55                       PUSH EBP
0041db8a  56                       PUSH ESI
0041db8b  3c 01                    CMP AL,0x1
0041db8d  8a 44 24 18              MOV AL,byte ptr [ESP + 0x18]
0041db91  57                       PUSH EDI
0041db92  74 40                    JZ 0x0041dbd4
0041db94  3c 01                    CMP AL,0x1
0041db96  74 40                    JZ 0x0041dbd8
0041db98  8b c3                    MOV EAX,EBX
0041db9a  e8 11 bb ff ff           CALL 0x004196b0
0041db9f  85 c0                    TEST EAX,EAX
0041dba1  75 65                    JNZ 0x0041dc08
0041dba3  8b 4b 18                 MOV ECX,dword ptr [EBX + 0x18]
0041dba6  8b 43 14                 MOV EAX,dword ptr [EBX + 0x14]
0041dba9  83 e1 fe                 AND ECX,0xfffffffe
0041dbac  03 c8                    ADD ECX,EAX
0041dbae  3b c1                    CMP EAX,ECX
0041dbb0  73 13                    JNC 0x0041dbc5
0041dbb2  8a 58 01                 MOV BL,byte ptr [EAX + 0x1]
0041dbb5  8a 10                    MOV DL,byte ptr [EAX]
0041dbb7  88 18                    MOV byte ptr [EAX],BL
0041dbb9  40                       INC EAX
0041dbba  88 10                    MOV byte ptr [EAX],DL
0041dbbc  40                       INC EAX
0041dbbd  3b c1                    CMP EAX,ECX
0041dbbf  72 f1                    JC 0x0041dbb2
0041dbc1  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0041dbc5  8a 44 24 1c              MOV AL,byte ptr [ESP + 0x1c]
0041dbc9  5f                       POP EDI
0041dbca  5e                       POP ESI
0041dbcb  88 43 1f                 MOV byte ptr [EBX + 0x1f],AL
0041dbce  5d                       POP EBP
0041dbcf  33 c0                    XOR EAX,EAX
0041dbd1  5b                       POP EBX
0041dbd2  59                       POP ECX
0041dbd3  c3                       RET
0041dbd4  3c 01                    CMP AL,0x1
0041dbd6  75 0f                    JNZ 0x0041dbe7
0041dbd8  8b 43 18                 MOV EAX,dword ptr [EBX + 0x18]
0041dbdb  83 e0 fe                 AND EAX,0xfffffffe
0041dbde  89 43 18                 MOV dword ptr [EBX + 0x18],EAX
0041dbe1  8d 4c 00 01              LEA ECX,[EAX + EAX*0x1 + 0x1]
0041dbe5  eb 07                    JMP 0x0041dbee
0041dbe7  8b 4b 18                 MOV ECX,dword ptr [EBX + 0x18]
0041dbea  8d 4c 09 02              LEA ECX,[ECX + ECX*0x1 + 0x2]
0041dbee  8b 7b 14                 MOV EDI,dword ptr [EBX + 0x14]
0041dbf1  8b 6b 18                 MOV EBP,dword ptr [EBX + 0x18]
0041dbf4  8b 73 10                 MOV ESI,dword ptr [EBX + 0x10]
0041dbf7  03 ef                    ADD EBP,EDI
0041dbf9  e8 32 4d ff ff           CALL 0x00412930
0041dbfe  8b f0                    MOV ESI,EAX
0041dc00  85 f6                    TEST ESI,ESI
0041dc02  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0041dc06  75 0b                    JNZ 0x0041dc13
0041dc08  5f                       POP EDI
0041dc09  5e                       POP ESI
0041dc0a  5d                       POP EBP
0041dc0b  b8 07 00 00 00           MOV EAX,0x7
0041dc10  5b                       POP EBX
0041dc11  59                       POP ECX
0041dc12  c3                       RET
0041dc13  8a 4b 1f                 MOV CL,byte ptr [EBX + 0x1f]
0041dc16  80 f9 01                 CMP CL,0x1
0041dc19  8b c6                    MOV EAX,ESI
0041dc1b  0f 85 c0 01 00 00        JNZ 0x0041dde1
0041dc21  80 7c 24 1c 02           CMP byte ptr [ESP + 0x1c],0x2
0041dc26  0f 85 dc 00 00 00        JNZ 0x0041dd08
0041dc2c  3b fd                    CMP EDI,EBP
0041dc2e  0f 83 9d 01 00 00        JNC 0x0041ddd1
0041dc34  0f b6 0f                 MOVZX ECX,byte ptr [EDI]
0041dc37  47                       INC EDI
0041dc38  81 f9 c0 00 00 00        CMP ECX,0xc0
0041dc3e  72 62                    JC 0x0041dca2
0041dc40  3b fd                    CMP EDI,EBP
0041dc42  0f b6 89 00 2c 4b 00     MOVZX ECX,byte ptr [ECX + 0x4b2c00]
0041dc49  74 26                    JZ 0x0041dc71
0041dc4b  eb 03                    JMP 0x0041dc50
0041dc4d  8d 49 00                 ; alignment pad
0041dc50  33 d2                    XOR EDX,EDX
0041dc52  8a 17                    MOV DL,byte ptr [EDI]
0041dc54  8a da                    MOV BL,DL
0041dc56  80 e3 c0                 AND BL,0xc0
0041dc59  80 fb 80                 CMP BL,0x80
0041dc5c  75 0f                    JNZ 0x0041dc6d
0041dc5e  c1 e1 06                 SHL ECX,0x6
0041dc61  83 e2 3f                 AND EDX,0x3f
0041dc64  03 d1                    ADD EDX,ECX
0041dc66  47                       INC EDI
0041dc67  3b fd                    CMP EDI,EBP
0041dc69  8b ca                    MOV ECX,EDX
0041dc6b  75 e3                    JNZ 0x0041dc50
0041dc6d  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0041dc71  81 f9 80 00 00 00        CMP ECX,0x80
0041dc77  72 1d                    JC 0x0041dc96
0041dc79  8b d1                    MOV EDX,ECX
0041dc7b  81 e2 00 f8 ff ff        AND EDX,0xfffff800
0041dc81  81 fa 00 d8 00 00        CMP EDX,0xd800
0041dc87  74 0d                    JZ 0x0041dc96
0041dc89  8b d1                    MOV EDX,ECX
0041dc8b  83 e2 fe                 AND EDX,0xfffffffe
0041dc8e  81 fa fe ff 00 00        CMP EDX,0xfffe
0041dc94  75 0c                    JNZ 0x0041dca2
0041dc96  b9 fd ff 00 00           MOV ECX,0xfffd
0041dc9b  88 08                    MOV byte ptr [EAX],CL
0041dc9d  c1 e9 08                 SHR ECX,0x8
0041dca0  eb 46                    JMP 0x0041dce8
0041dca2  81 f9 ff ff 00 00        CMP ECX,0xffff
0041dca8  77 07                    JA 0x0041dcb1
0041dcaa  88 08                    MOV byte ptr [EAX],CL
0041dcac  c1 e9 08                 SHR ECX,0x8
0041dcaf  eb 37                    JMP 0x0041dce8
0041dcb1  8d b1 00 00 ff ff        LEA ESI,[ECX + 0xffff0000]
0041dcb7  8b d9                    MOV EBX,ECX
0041dcb9  c1 eb 0a                 SHR EBX,0xa
0041dcbc  8b d6                    MOV EDX,ESI
0041dcbe  c1 ea 0a                 SHR EDX,0xa
0041dcc1  32 da                    XOR BL,DL
0041dcc3  80 e3 3f                 AND BL,0x3f
0041dcc6  32 da                    XOR BL,DL
0041dcc8  8b d6                    MOV EDX,ESI
0041dcca  c1 ea 12                 SHR EDX,0x12
0041dccd  88 18                    MOV byte ptr [EAX],BL
0041dccf  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0041dcd3  80 e2 03                 AND DL,0x3
0041dcd6  40                       INC EAX
0041dcd7  80 ea 28                 SUB DL,0x28
0041dcda  88 10                    MOV byte ptr [EAX],DL
0041dcdc  40                       INC EAX
0041dcdd  88 08                    MOV byte ptr [EAX],CL
0041dcdf  c1 e9 08                 SHR ECX,0x8
0041dce2  80 e1 03                 AND CL,0x3
0041dce5  80 e9 24                 SUB CL,0x24
0041dce8  40                       INC EAX
0041dce9  88 08                    MOV byte ptr [EAX],CL
0041dceb  40                       INC EAX
0041dcec  3b fd                    CMP EDI,EBP
0041dcee  0f 82 40 ff ff ff        JC 0x0041dc34
0041dcf4  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0041dcf8  8b c8                    MOV ECX,EAX
0041dcfa  2b ce                    SUB ECX,ESI
0041dcfc  89 4b 18                 MOV dword ptr [EBX + 0x18],ECX
0041dcff  c6 00 00                 MOV byte ptr [EAX],0x0
0041dd02  40                       INC EAX
0041dd03  e9 64 02 00 00           JMP 0x0041df6c
0041dd08  3b fd                    CMP EDI,EBP
0041dd0a  0f 83 c1 00 00 00        JNC 0x0041ddd1
0041dd10  0f b6 0f                 MOVZX ECX,byte ptr [EDI]
0041dd13  47                       INC EDI
0041dd14  81 f9 c0 00 00 00        CMP ECX,0xc0
0041dd1a  72 5d                    JC 0x0041dd79
0041dd1c  3b fd                    CMP EDI,EBP
0041dd1e  0f b6 89 00 2c 4b 00     MOVZX ECX,byte ptr [ECX + 0x4b2c00]
0041dd25  74 21                    JZ 0x0041dd48
0041dd27  33 d2                    XOR EDX,EDX
0041dd29  8a 17                    MOV DL,byte ptr [EDI]
0041dd2b  8a da                    MOV BL,DL
0041dd2d  80 e3 c0                 AND BL,0xc0
0041dd30  80 fb 80                 CMP BL,0x80
0041dd33  75 0f                    JNZ 0x0041dd44
0041dd35  c1 e1 06                 SHL ECX,0x6
0041dd38  83 e2 3f                 AND EDX,0x3f
0041dd3b  03 d1                    ADD EDX,ECX
0041dd3d  47                       INC EDI
0041dd3e  3b fd                    CMP EDI,EBP
0041dd40  8b ca                    MOV ECX,EDX
0041dd42  75 e3                    JNZ 0x0041dd27
0041dd44  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0041dd48  81 f9 80 00 00 00        CMP ECX,0x80
0041dd4e  72 1d                    JC 0x0041dd6d
0041dd50  8b d1                    MOV EDX,ECX
0041dd52  81 e2 00 f8 ff ff        AND EDX,0xfffff800
0041dd58  81 fa 00 d8 00 00        CMP EDX,0xd800
0041dd5e  74 0d                    JZ 0x0041dd6d
0041dd60  8b d1                    MOV EDX,ECX
0041dd62  83 e2 fe                 AND EDX,0xfffffffe
0041dd65  81 fa fe ff 00 00        CMP EDX,0xfffe
0041dd6b  75 0c                    JNZ 0x0041dd79
0041dd6d  b9 fd ff 00 00           MOV ECX,0xfffd
0041dd72  8b d1                    MOV EDX,ECX
0041dd74  c1 ea 08                 SHR EDX,0x8
0041dd77  eb 46                    JMP 0x0041ddbf
0041dd79  81 f9 ff ff 00 00        CMP ECX,0xffff
0041dd7f  77 07                    JA 0x0041dd88
0041dd81  8b d1                    MOV EDX,ECX
0041dd83  c1 ea 08                 SHR EDX,0x8
0041dd86  eb 37                    JMP 0x0041ddbf
0041dd88  8d b1 00 00 ff ff        LEA ESI,[ECX + 0xffff0000]
0041dd8e  8b d6                    MOV EDX,ESI
0041dd90  c1 ea 12                 SHR EDX,0x12
0041dd93  80 e2 03                 AND DL,0x3
0041dd96  80 ea 28                 SUB DL,0x28
0041dd99  88 10                    MOV byte ptr [EAX],DL
0041dd9b  8b d6                    MOV EDX,ESI
0041dd9d  c1 ea 0a                 SHR EDX,0xa
0041dda0  8b d9                    MOV EBX,ECX
0041dda2  c1 eb 0a                 SHR EBX,0xa
0041dda5  32 da                    XOR BL,DL
0041dda7  80 e3 3f                 AND BL,0x3f
0041ddaa  32 da                    XOR BL,DL
0041ddac  40                       INC EAX
0041ddad  8b d1                    MOV EDX,ECX
0041ddaf  c1 ea 08                 SHR EDX,0x8
0041ddb2  88 18                    MOV byte ptr [EAX],BL
0041ddb4  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0041ddb8  80 e2 03                 AND DL,0x3
0041ddbb  40                       INC EAX
0041ddbc  80 ea 24                 SUB DL,0x24
0041ddbf  88 10                    MOV byte ptr [EAX],DL
0041ddc1  40                       INC EAX
0041ddc2  88 08                    MOV byte ptr [EAX],CL
0041ddc4  40                       INC EAX
0041ddc5  3b fd                    CMP EDI,EBP
0041ddc7  0f 82 43 ff ff ff        JC 0x0041dd10
0041ddcd  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0041ddd1  8b c8                    MOV ECX,EAX
0041ddd3  2b ce                    SUB ECX,ESI
0041ddd5  89 4b 18                 MOV dword ptr [EBX + 0x18],ECX
0041ddd8  c6 00 00                 MOV byte ptr [EAX],0x0
0041dddb  40                       INC EAX
0041dddc  e9 8b 01 00 00           JMP 0x0041df6c
0041dde1  80 f9 02                 CMP CL,0x2
0041dde4  0f 85 c0 00 00 00        JNZ 0x0041deaa
0041ddea  3b fd                    CMP EDI,EBP
0041ddec  0f 83 73 01 00 00        JNC 0x0041df65
0041ddf2  0f b6 0f                 MOVZX ECX,byte ptr [EDI]
0041ddf5  0f b6 57 01              MOVZX EDX,byte ptr [EDI + 0x1]
0041ddf9  47                       INC EDI
0041ddfa  c1 e2 08                 SHL EDX,0x8
0041ddfd  03 ca                    ADD ECX,EDX
0041ddff  47                       INC EDI
0041de00  81 f9 00 d8 00 00        CMP ECX,0xd800
0041de06  72 34                    JC 0x0041de3c
0041de08  81 f9 00 e0 00 00        CMP ECX,0xe000
0041de0e  73 2c                    JNC 0x0041de3c
0041de10  3b fd                    CMP EDI,EBP
0041de12  73 28                    JNC 0x0041de3c
0041de14  0f b6 17                 MOVZX EDX,byte ptr [EDI]
0041de17  0f b6 77 01              MOVZX ESI,byte ptr [EDI + 0x1]
0041de1b  47                       INC EDI
0041de1c  c1 e6 08                 SHL ESI,0x8
0041de1f  03 d6                    ADD EDX,ESI
0041de21  8b f1                    MOV ESI,ECX
0041de23  83 e1 3f                 AND ECX,0x3f
0041de26  81 e6 c0 03 00 00        AND ESI,0x3c0
0041de2c  8d 4c 0e 40              LEA ECX,[ESI + ECX*0x1 + 0x40]
0041de30  c1 e1 0a                 SHL ECX,0xa
0041de33  81 e2 ff 03 00 00        AND EDX,0x3ff
0041de39  47                       INC EDI
0041de3a  03 ca                    ADD ECX,EDX
0041de3c  81 f9 80 00 00 00        CMP ECX,0x80
0041de42  72 56                    JC 0x0041de9a
0041de44  81 f9 00 08 00 00        CMP ECX,0x800
0041de4a  8b d1                    MOV EDX,ECX
0041de4c  73 0b                    JNC 0x0041de59
0041de4e  c1 ea 06                 SHR EDX,0x6
0041de51  80 e2 1f                 AND DL,0x1f
0041de54  80 ea 40                 SUB DL,0x40
0041de57  eb 38                    JMP 0x0041de91
0041de59  81 f9 00 00 01 00        CMP ECX,0x10000
0041de5f  73 0b                    JNC 0x0041de6c
0041de61  c1 ea 0c                 SHR EDX,0xc
0041de64  80 e2 0f                 AND DL,0xf
0041de67  80 ea 20                 SUB DL,0x20
0041de6a  eb 17                    JMP 0x0041de83
0041de6c  c1 ea 12                 SHR EDX,0x12
0041de6f  80 e2 07                 AND DL,0x7
0041de72  80 ea 10                 SUB DL,0x10
0041de75  88 10                    MOV byte ptr [EAX],DL
0041de77  8b d1                    MOV EDX,ECX
0041de79  c1 ea 0c                 SHR EDX,0xc
0041de7c  80 e2 3f                 AND DL,0x3f
0041de7f  40                       INC EAX
0041de80  80 c2 80                 ADD DL,0x80
0041de83  88 10                    MOV byte ptr [EAX],DL
0041de85  8b d1                    MOV EDX,ECX
0041de87  c1 ea 06                 SHR EDX,0x6
0041de8a  80 e2 3f                 AND DL,0x3f
0041de8d  40                       INC EAX
0041de8e  80 c2 80                 ADD DL,0x80
0041de91  80 e1 3f                 AND CL,0x3f
0041de94  88 10                    MOV byte ptr [EAX],DL
0041de96  40                       INC EAX
0041de97  80 c1 80                 ADD CL,0x80
0041de9a  88 08                    MOV byte ptr [EAX],CL
0041de9c  40                       INC EAX
0041de9d  3b fd                    CMP EDI,EBP
0041de9f  0f 82 4d ff ff ff        JC 0x0041ddf2
0041dea5  e9 b7 00 00 00           JMP 0x0041df61
0041deaa  3b fd                    CMP EDI,EBP
0041deac  0f 83 b3 00 00 00        JNC 0x0041df65
0041deb2  0f b6 57 01              MOVZX EDX,byte ptr [EDI + 0x1]
0041deb6  33 c9                    XOR ECX,ECX
0041deb8  8a 2f                    MOV CH,byte ptr [EDI]
0041deba  47                       INC EDI
0041debb  03 ca                    ADD ECX,EDX
0041debd  47                       INC EDI
0041debe  81 f9 00 d8 00 00        CMP ECX,0xd800
0041dec4  72 32                    JC 0x0041def8
0041dec6  81 f9 00 e0 00 00        CMP ECX,0xe000
0041decc  73 2a                    JNC 0x0041def8
0041dece  3b fd                    CMP EDI,EBP
0041ded0  73 26                    JNC 0x0041def8
0041ded2  0f b6 77 01              MOVZX ESI,byte ptr [EDI + 0x1]
0041ded6  33 d2                    XOR EDX,EDX
0041ded8  8a 37                    MOV DH,byte ptr [EDI]
0041deda  47                       INC EDI
0041dedb  03 d6                    ADD EDX,ESI
0041dedd  8b f1                    MOV ESI,ECX
0041dedf  83 e1 3f                 AND ECX,0x3f
0041dee2  81 e6 c0 03 00 00        AND ESI,0x3c0
0041dee8  8d 4c 0e 40              LEA ECX,[ESI + ECX*0x1 + 0x40]
0041deec  c1 e1 0a                 SHL ECX,0xa
0041deef  81 e2 ff 03 00 00        AND EDX,0x3ff
0041def5  47                       INC EDI
0041def6  03 ca                    ADD ECX,EDX
0041def8  81 f9 80 00 00 00        CMP ECX,0x80
0041defe  72 56                    JC 0x0041df56
0041df00  81 f9 00 08 00 00        CMP ECX,0x800
0041df06  8b d1                    MOV EDX,ECX
0041df08  73 0b                    JNC 0x0041df15
0041df0a  c1 ea 06                 SHR EDX,0x6
0041df0d  80 e2 1f                 AND DL,0x1f
0041df10  80 ea 40                 SUB DL,0x40
0041df13  eb 38                    JMP 0x0041df4d
0041df15  81 f9 00 00 01 00        CMP ECX,0x10000
0041df1b  73 0b                    JNC 0x0041df28
0041df1d  c1 ea 0c                 SHR EDX,0xc
0041df20  80 e2 0f                 AND DL,0xf
0041df23  80 ea 20                 SUB DL,0x20
0041df26  eb 17                    JMP 0x0041df3f
0041df28  c1 ea 12                 SHR EDX,0x12
0041df2b  80 e2 07                 AND DL,0x7
0041df2e  80 ea 10                 SUB DL,0x10
0041df31  88 10                    MOV byte ptr [EAX],DL
0041df33  8b d1                    MOV EDX,ECX
0041df35  c1 ea 0c                 SHR EDX,0xc
0041df38  80 e2 3f                 AND DL,0x3f
0041df3b  40                       INC EAX
0041df3c  80 c2 80                 ADD DL,0x80
0041df3f  88 10                    MOV byte ptr [EAX],DL
0041df41  8b d1                    MOV EDX,ECX
0041df43  c1 ea 06                 SHR EDX,0x6
0041df46  80 e2 3f                 AND DL,0x3f
0041df49  40                       INC EAX
0041df4a  80 c2 80                 ADD DL,0x80
0041df4d  80 e1 3f                 AND CL,0x3f
0041df50  88 10                    MOV byte ptr [EAX],DL
0041df52  40                       INC EAX
0041df53  80 c1 80                 ADD CL,0x80
0041df56  88 08                    MOV byte ptr [EAX],CL
0041df58  40                       INC EAX
0041df59  3b fd                    CMP EDI,EBP
0041df5b  0f 82 51 ff ff ff        JC 0x0041deb2
0041df61  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0041df65  8b c8                    MOV ECX,EAX
0041df67  2b ce                    SUB ECX,ESI
0041df69  89 4b 18                 MOV dword ptr [EBX + 0x18],ECX
0041df6c  53                       PUSH EBX
0041df6d  c6 00 00                 MOV byte ptr [EAX],0x0
0041df70  e8 db f2 fe ff           CALL 0x0040d250
0041df75  8a 54 24 20              MOV DL,byte ptr [ESP + 0x20]
0041df79  33 c0                    XOR EAX,EAX
0041df7b  66 8b 43 1c              MOV AX,word ptr [EBX + 0x1c]
0041df7f  83 c4 04                 ADD ESP,0x4
0041df82  5f                       POP EDI
0041df83  89 73 14                 MOV dword ptr [EBX + 0x14],ESI
0041df86  89 73 24                 MOV dword ptr [EBX + 0x24],ESI
0041df89  5e                       POP ESI
0041df8a  5d                       POP EBP
0041df8b  25 ff e7 00 00           AND EAX,0xe7ff
0041df90  0d 00 06 00 00           OR EAX,0x600
0041df95  66 89 43 1c              MOV word ptr [EBX + 0x1c],AX
0041df99  88 53 1f                 MOV byte ptr [EBX + 0x1f],DL
0041df9c  33 c0                    XOR EAX,EAX
0041df9e  5b                       POP EBX
0041df9f  59                       POP ECX
0041dfa0  c3                       RET
