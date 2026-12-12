; FUN_00447960 @ 0x00447960, 6990 bytes
00447960  83 ec 34                 SUB ESP,0x34
00447963  53                       PUSH EBX
00447964  55                       PUSH EBP
00447965  8b 6c 24 40              MOV EBP,dword ptr [ESP + 0x40]
00447969  56                       PUSH ESI
0044796a  57                       PUSH EDI
0044796b  8b 7d 00                 MOV EDI,dword ptr [EBP]
0044796e  8b f7                    MOV ESI,EDI
00447970  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
00447974  e8 07 1e fd ff           CALL 0x00419780
00447979  8b d8                    MOV EBX,EAX
0044797b  85 db                    TEST EBX,EBX
0044797d  89 5d 0c                 MOV dword ptr [EBP + 0xc],EBX
00447980  0f 84 20 1b 00 00        JZ 0x004494a6
00447986  e8 75 5b fc ff           CALL 0x0040d500
0044798b  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
0044798f  8b 74 24 4c              MOV ESI,dword ptr [ESP + 0x4c]
00447993  8d 54 24 2c              LEA EDX,[ESP + 0x2c]
00447997  8b cd                    MOV ECX,EBP
00447999  c7 45 48 02 00 00 00     MOV dword ptr [EBP + 0x48],0x2
004479a0  e8 bb 33 fd ff           CALL 0x0041ad60
004479a5  85 c0                    TEST EAX,EAX
004479a7  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
004479ab  0f 8c f5 1a 00 00        JL 0x004494a6
004479b1  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
004479b4  8b f0                    MOV ESI,EAX
004479b6  c1 e6 04                 SHL ESI,0x4
004479b9  03 f2                    ADD ESI,EDX
004479bb  83 f8 01                 CMP EAX,0x1
004479be  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
004479c2  75 0f                    JNZ 0x004479d3
004479c4  8b c5                    MOV EAX,EBP
004479c6  e8 d5 52 fe ff           CALL 0x0042cca0
004479cb  85 c0                    TEST EAX,EAX
004479cd  0f 85 d3 1a 00 00        JNZ 0x004494a6
004479d3  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
004479d7  8b d7                    MOV EDX,EDI
004479d9  e8 52 ea fc ff           CALL 0x00416430
004479de  85 c0                    TEST EAX,EAX
004479e0  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
004479e4  0f 84 bc 1a 00 00        JZ 0x004494a6
004479ea  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
004479ee  85 c0                    TEST EAX,EAX
004479f0  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
004479f4  74 16                    JZ 0x00447a0c
004479f6  50                       PUSH EAX
004479f7  68 10 9a 4b 00           PUSH 0x4b9a10
004479fc  8b f7                    MOV ESI,EDI
004479fe  e8 1d 0f fd ff           CALL 0x00418920
00447a03  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
00447a07  83 c4 08                 ADD ESP,0x8
00447a0a  eb 07                    JMP 0x00447a13
00447a0c  8b d7                    MOV EDX,EDI
00447a0e  e8 1d ea fc ff           CALL 0x00416430
00447a13  8b 4c 24 50              MOV ECX,dword ptr [ESP + 0x50]
00447a17  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00447a1a  85 d2                    TEST EDX,EDX
00447a1c  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00447a20  76 08                    JBE 0x00447a2a
00447a22  8b 16                    MOV EDX,dword ptr [ESI]
00447a24  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
00447a28  eb 08                    JMP 0x00447a32
00447a2a  c7 44 24 20 00 00 00 00  MOV dword ptr [ESP + 0x20],0x0
00447a32  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00447a36  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00447a3a  51                       PUSH ECX
00447a3b  50                       PUSH EAX
00447a3c  52                       PUSH EDX
00447a3d  6a 13                    PUSH 0x13
00447a3f  8b c5                    MOV EAX,EBP
00447a41  e8 1a 31 fd ff           CALL 0x0041ab60
00447a46  83 c4 10                 ADD ESP,0x10
00447a49  85 c0                    TEST EAX,EAX
00447a4b  0f 85 38 1a 00 00        JNZ 0x00449489
00447a51  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
00447a55  ba fc 99 4b 00           MOV EDX,0x4b99fc
00447a5a  8b cf                    MOV ECX,EDI
00447a5c  e8 ef 09 fc ff           CALL 0x00408450
00447a61  85 c0                    TEST EAX,EAX
00447a63  0f 85 d8 00 00 00        JNZ 0x00447b41
00447a69  8b fd                    MOV EDI,EBP
00447a6b  e8 c0 a6 ff ff           CALL 0x00442130
00447a70  85 c0                    TEST EAX,EAX
00447a72  0f 85 11 1a 00 00        JNZ 0x00449489
00447a78  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
00447a7c  8b cf                    MOV ECX,EDI
00447a7e  8b f3                    MOV ESI,EBX
00447a80  e8 9b 5c fc ff           CALL 0x0040d720
00447a85  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00447a89  85 c0                    TEST EAX,EAX
00447a8b  75 57                    JNZ 0x00447ae4
00447a8d  6a 01                    PUSH 0x1
00447a8f  e8 dc 22 fd ff           CALL 0x00419d70
00447a94  6a 00                    PUSH 0x0
00447a96  68 f0 99 4b 00           PUSH 0x4b99f0
00447a9b  6a 00                    PUSH 0x0
00447a9d  6a 00                    PUSH 0x0
00447a9f  8b cb                    MOV ECX,EBX
00447aa1  e8 6a 6e fe ff           CALL 0x0042e910
00447aa6  83 45 48 02              ADD dword ptr [EBP + 0x48],0x2
00447aaa  68 98 34 4b 00           PUSH 0x4b3498
00447aaf  6a 08                    PUSH 0x8
00447ab1  8b c3                    MOV EAX,EBX
00447ab3  e8 38 d4 fc ff           CALL 0x00414ef0
00447ab8  57                       PUSH EDI
00447ab9  8b cb                    MOV ECX,EBX
00447abb  8b f0                    MOV ESI,EAX
00447abd  e8 3e 5b fc ff           CALL 0x0040d600
00447ac2  57                       PUSH EDI
00447ac3  8d 46 01                 LEA EAX,[ESI + 0x1]
00447ac6  8b cb                    MOV ECX,EBX
00447ac8  e8 33 5b fc ff           CALL 0x0040d600
00447acd  68 d0 07 00 00           PUSH 0x7d0
00447ad2  8d 46 06                 LEA EAX,[ESI + 0x6]
00447ad5  8b cb                    MOV ECX,EBX
00447ad7  e8 24 5b fc ff           CALL 0x0040d600
00447adc  83 c4 28                 ADD ESP,0x28
00447adf  e9 7a 19 00 00           JMP 0x0044945e
00447ae4  50                       PUSH EAX
00447ae5  e8 06 7d 05 00           CALL 0x0049f7f0
00447aea  8b f0                    MOV ESI,EAX
00447aec  83 c4 04                 ADD ESP,0x4
00447aef  85 f6                    TEST ESI,ESI
00447af1  7d 02                    JGE 0x00447af5
00447af3  f7 de                    NEG ESI
00447af5  6a 00                    PUSH 0x0
00447af7  8b cf                    MOV ECX,EDI
00447af9  8b c5                    MOV EAX,EBP
00447afb  e8 b0 52 fe ff           CALL 0x0042cdb0
00447b00  53                       PUSH EBX
00447b01  b8 01 00 00 00           MOV EAX,0x1
00447b06  8b ce                    MOV ECX,ESI
00447b08  ba 07 00 00 00           MOV EDX,0x7
00447b0d  e8 5e d3 fc ff           CALL 0x00414e70
00447b12  6a 01                    PUSH 0x1
00447b14  6a 03                    PUSH 0x3
00447b16  57                       PUSH EDI
00447b17  6a 24                    PUSH 0x24
00447b19  8b c3                    MOV EAX,EBX
00447b1b  e8 b0 d2 fc ff           CALL 0x00414dd0
00447b20  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00447b24  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
00447b27  89 71 4c                 MOV dword ptr [ECX + 0x4c],ESI
00447b2a  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
00447b2d  8b 4a 4c                 MOV ECX,dword ptr [EDX + 0x4c]
00447b30  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
00447b33  51                       PUSH ECX
00447b34  e8 17 50 fc ff           CALL 0x0040cb50
00447b39  83 c4 1c                 ADD ESP,0x1c
00447b3c  e9 1d 19 00 00           JMP 0x0044945e
00447b41  ba e4 99 4b 00           MOV EDX,0x4b99e4
00447b46  8b cf                    MOV ECX,EDI
00447b48  e8 03 09 fc ff           CALL 0x00408450
00447b4d  85 c0                    TEST EAX,EAX
00447b4f  75 61                    JNZ 0x00447bb2
00447b51  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00447b55  85 c0                    TEST EAX,EAX
00447b57  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00447b5b  8b 72 04                 MOV ESI,dword ptr [EDX + 0x4]
00447b5e  75 26                    JNZ 0x00447b86
00447b60  85 f6                    TEST ESI,ESI
00447b62  74 09                    JZ 0x00447b6d
00447b64  8b c6                    MOV EAX,ESI
00447b66  e8 75 50 fc ff           CALL 0x0040cbe0
00447b6b  eb 02                    JMP 0x00447b6f
00447b6d  33 c0                    XOR EAX,EAX
00447b6f  99                       CDQ
00447b70  52                       PUSH EDX
00447b71  50                       PUSH EAX
00447b72  68 e4 99 4b 00           PUSH 0x4b99e4
00447b77  8b c5                    MOV EAX,EBP
00447b79  e8 52 79 fe ff           CALL 0x0042f4d0
00447b7e  83 c4 0c                 ADD ESP,0xc
00447b81  e9 d8 18 00 00           JMP 0x0044945e
00447b86  50                       PUSH EAX
00447b87  e8 64 7c 05 00           CALL 0x0049f7f0
00447b8c  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00447b90  6a 00                    PUSH 0x0
00447b92  6a ff                    PUSH -0x1
00447b94  56                       PUSH ESI
00447b95  89 47 24                 MOV dword ptr [EDI + 0x24],EAX
00447b98  e8 83 ce fc ff           CALL 0x00414a20
00447b9d  83 c4 10                 ADD ESP,0x10
00447ba0  83 f8 07                 CMP EAX,0x7
00447ba3  0f 85 b5 18 00 00        JNZ 0x0044945e
00447ba9  c6 47 1e 01              MOV byte ptr [EDI + 0x1e],0x1
00447bad  e9 ac 18 00 00           JMP 0x0044945e
00447bb2  ba d4 99 4b 00           MOV EDX,0x4b99d4
00447bb7  8b cf                    MOV ECX,EDI
00447bb9  e8 92 08 fc ff           CALL 0x00408450
00447bbe  85 c0                    TEST EAX,EAX
00447bc0  75 40                    JNZ 0x00447c02
00447bc2  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00447bc6  8b 70 04                 MOV ESI,dword ptr [EAX + 0x4]
00447bc9  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00447bcd  33 c0                    XOR EAX,EAX
00447bcf  85 c9                    TEST ECX,ECX
00447bd1  74 09                    JZ 0x00447bdc
00447bd3  51                       PUSH ECX
00447bd4  e8 17 7c 05 00           CALL 0x0049f7f0
00447bd9  83 c4 04                 ADD ESP,0x4
00447bdc  85 f6                    TEST ESI,ESI
00447bde  74 0b                    JZ 0x00447beb
00447be0  50                       PUSH EAX
00447be1  8b c6                    MOV EAX,ESI
00447be3  e8 c8 19 fd ff           CALL 0x004195b0
00447be8  83 c4 04                 ADD ESP,0x4
00447beb  99                       CDQ
00447bec  52                       PUSH EDX
00447bed  50                       PUSH EAX
00447bee  68 d4 99 4b 00           PUSH 0x4b99d4
00447bf3  8b c5                    MOV EAX,EBP
00447bf5  e8 d6 78 fe ff           CALL 0x0042f4d0
00447bfa  83 c4 0c                 ADD ESP,0xc
00447bfd  e9 5c 18 00 00           JMP 0x0044945e
00447c02  ba c4 99 4b 00           MOV EDX,0x4b99c4
00447c07  8b cf                    MOV ECX,EDI
00447c09  e8 42 08 fc ff           CALL 0x00408450
00447c0e  85 c0                    TEST EAX,EAX
00447c10  0f 85 7f 00 00 00        JNZ 0x00447c95
00447c16  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00447c1a  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
00447c1e  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00447c21  83 cf ff                 OR EDI,0xffffffff
00447c24  85 db                    TEST EBX,EBX
00447c26  89 54 24 48              MOV dword ptr [ESP + 0x48],EDX
00447c2a  74 08                    JZ 0x00447c34
00447c2c  e8 cf 7e fc ff           CALL 0x0040fb00
00447c31  0f b6 f8                 MOVZX EDI,AL
00447c34  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
00447c38  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00447c3b  85 c9                    TEST ECX,ECX
00447c3d  75 34                    JNZ 0x00447c73
00447c3f  85 ff                    TEST EDI,EDI
00447c41  7c 30                    JL 0x00447c73
00447c43  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00447c47  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
00447c4a  33 f6                    XOR ESI,ESI
00447c4c  85 c0                    TEST EAX,EAX
00447c4e  7e 23                    JLE 0x00447c73
00447c50  33 db                    XOR EBX,EBX
00447c52  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00447c56  8b 4a 08                 MOV ECX,dword ptr [EDX + 0x8]
00447c59  8b 4c 0b 04              MOV ECX,dword ptr [EBX + ECX*0x1 + 0x4]
00447c5d  8b c7                    MOV EAX,EDI
00447c5f  e8 bc 4f fc ff           CALL 0x0040cc20
00447c64  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00447c68  8b 42 04                 MOV EAX,dword ptr [EDX + 0x4]
00447c6b  46                       INC ESI
00447c6c  83 c3 10                 ADD EBX,0x10
00447c6f  3b f0                    CMP ESI,EAX
00447c71  7c df                    JL 0x00447c52
00447c73  8b 4c 24 48              MOV ECX,dword ptr [ESP + 0x48]
00447c77  8b c7                    MOV EAX,EDI
00447c79  e8 a2 4f fc ff           CALL 0x0040cc20
00447c7e  99                       CDQ
00447c7f  52                       PUSH EDX
00447c80  50                       PUSH EAX
00447c81  68 c4 99 4b 00           PUSH 0x4b99c4
00447c86  8b c5                    MOV EAX,EBP
00447c88  e8 43 78 fe ff           CALL 0x0042f4d0
00447c8d  83 c4 0c                 ADD ESP,0xc
00447c90  e9 c9 17 00 00           JMP 0x0044945e
00447c95  ba b8 99 4b 00           MOV EDX,0x4b99b8
00447c9a  8b cf                    MOV ECX,EDI
00447c9c  e8 af 07 fc ff           CALL 0x00408450
00447ca1  85 c0                    TEST EAX,EAX
00447ca3  75 65                    JNZ 0x00447d0a
00447ca5  8b fd                    MOV EDI,EBP
00447ca7  e8 84 a4 ff ff           CALL 0x00442130
00447cac  85 c0                    TEST EAX,EAX
00447cae  0f 85 d5 17 00 00        JNZ 0x00449489
00447cb4  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
00447cb8  8b c5                    MOV EAX,EBP
00447cba  e8 71 50 fe ff           CALL 0x0042cd30
00447cbf  8b 45 48                 MOV EAX,dword ptr [EBP + 0x48]
00447cc2  40                       INC EAX
00447cc3  89 45 48                 MOV dword ptr [EBP + 0x48],EAX
00447cc6  53                       PUSH EBX
00447cc7  8b ce                    MOV ECX,ESI
00447cc9  ba 86 00 00 00           MOV EDX,0x86
00447cce  8b e8                    MOV EBP,EAX
00447cd0  e8 9b d1 fc ff           CALL 0x00414e70
00447cd5  53                       PUSH EBX
00447cd6  b8 01 00 00 00           MOV EAX,0x1
00447cdb  8b cd                    MOV ECX,EBP
00447cdd  ba 10 00 00 00           MOV EDX,0x10
00447ce2  e8 89 d1 fc ff           CALL 0x00414e70
00447ce7  6a 01                    PUSH 0x1
00447ce9  8b f3                    MOV ESI,EBX
00447ceb  e8 80 20 fd ff           CALL 0x00419d70
00447cf0  6a 00                    PUSH 0x0
00447cf2  68 b8 99 4b 00           PUSH 0x4b99b8
00447cf7  6a 00                    PUSH 0x0
00447cf9  6a 00                    PUSH 0x0
00447cfb  8b cb                    MOV ECX,EBX
00447cfd  e8 0e 6c fe ff           CALL 0x0042e910
00447d02  83 c4 1c                 ADD ESP,0x1c
00447d05  e9 54 17 00 00           JMP 0x0044945e
00447d0a  ba a8 99 4b 00           MOV EDX,0x4b99a8
00447d0f  8b cf                    MOV ECX,EDI
00447d11  e8 3a 07 fc ff           CALL 0x00408450
00447d16  85 c0                    TEST EAX,EAX
00447d18  0f 85 c2 00 00 00        JNZ 0x00447de0
00447d1e  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00447d22  c7 44 24 2c ac 6a 4b 00  MOV dword ptr [ESP + 0x2c],0x4b6aac
00447d2a  e8 e1 7d fc ff           CALL 0x0040fb10
00447d2f  89 44 24 48              MOV dword ptr [ESP + 0x48],EAX
00447d33  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
00447d37  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
00447d3a  85 c0                    TEST EAX,EAX
00447d3c  75 59                    JNZ 0x00447d97
00447d3e  83 7c 24 48 ff           CMP dword ptr [ESP + 0x48],-0x1
00447d43  75 0a                    JNZ 0x00447d4f
00447d45  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00447d49  0f b6 41 1f              MOVZX EAX,byte ptr [ECX + 0x1f]
00447d4d  eb 5d                    JMP 0x00447dac
00447d4f  85 c0                    TEST EAX,EAX
00447d51  75 44                    JNZ 0x00447d97
00447d53  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00447d57  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
00447d5a  be 02 00 00 00           MOV ESI,0x2
00447d5f  3b c6                    CMP EAX,ESI
00447d61  7e 2d                    JLE 0x00447d90
00447d63  bf 20 00 00 00           MOV EDI,0x20
00447d68  eb 06                    JMP 0x00447d70
00447d6a  8d 9b 00 00 00 00        ; alignment pad
00447d70  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00447d73  8b 44 17 04              MOV EAX,dword ptr [EDI + EDX*0x1 + 0x4]
00447d77  e8 a4 52 fc ff           CALL 0x0040d020
00447d7c  8b 4c 24 48              MOV ECX,dword ptr [ESP + 0x48]
00447d80  e8 3b 3c fc ff           CALL 0x0040b9c0
00447d85  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
00447d88  46                       INC ESI
00447d89  83 c7 10                 ADD EDI,0x10
00447d8c  3b f0                    CMP ESI,EAX
00447d8e  7c e0                    JL 0x00447d70
00447d90  8a 44 24 48              MOV AL,byte ptr [ESP + 0x48]
00447d94  88 45 1f                 MOV byte ptr [EBP + 0x1f],AL
00447d97  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00447d9b  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
00447d9e  e8 7d 52 fc ff           CALL 0x0040d020
00447da3  8b 4c 24 48              MOV ECX,dword ptr [ESP + 0x48]
00447da7  e8 14 3c fc ff           CALL 0x0040b9c0
00447dac  83 f8 01                 CMP EAX,0x1
00447daf  75 08                    JNZ 0x00447db9
00447db1  c7 44 24 2c b4 6a 4b 00  MOV dword ptr [ESP + 0x2c],0x4b6ab4
00447db9  6a 01                    PUSH 0x1
00447dbb  8b f3                    MOV ESI,EBX
00447dbd  e8 ae 1f fd ff           CALL 0x00419d70
00447dc2  6a 00                    PUSH 0x0
00447dc4  68 a8 99 4b 00           PUSH 0x4b99a8
00447dc9  6a 00                    PUSH 0x0
00447dcb  6a 00                    PUSH 0x0
00447dcd  8b cb                    MOV ECX,EBX
00447dcf  e8 3c 6b fe ff           CALL 0x0042e910
00447dd4  8b 54 24 40              MOV EDX,dword ptr [ESP + 0x40]
00447dd8  6a 00                    PUSH 0x0
00447dda  52                       PUSH EDX
00447ddb  e9 8c 04 00 00           JMP 0x0044826c
00447de0  ba 98 99 4b 00           MOV EDX,0x4b9998
00447de5  8b cf                    MOV ECX,EDI
00447de7  e8 64 06 fc ff           CALL 0x00408450
00447dec  85 c0                    TEST EAX,EAX
00447dee  0f 85 2b 01 00 00        JNZ 0x00447f1f
00447df4  8b fd                    MOV EDI,EBP
00447df6  e8 35 a3 ff ff           CALL 0x00442130
00447dfb  85 c0                    TEST EAX,EAX
00447dfd  0f 85 86 16 00 00        JNZ 0x00449489
00447e03  6a 01                    PUSH 0x1
00447e05  8b f3                    MOV ESI,EBX
00447e07  e8 64 1f fd ff           CALL 0x00419d70
00447e0c  6a 00                    PUSH 0x0
00447e0e  68 98 99 4b 00           PUSH 0x4b9998
00447e13  6a 00                    PUSH 0x0
00447e15  6a 00                    PUSH 0x0
00447e17  8b cb                    MOV ECX,EBX
00447e19  e8 f2 6a fe ff           CALL 0x0042e910
00447e1e  8b 7c 24 28              MOV EDI,dword ptr [ESP + 0x28]
00447e22  83 c4 14                 ADD ESP,0x14
00447e25  85 ff                    TEST EDI,EDI
00447e27  75 0a                    JNZ 0x00447e33
00447e29  c7 44 24 48 ff ff ff ff  MOV dword ptr [ESP + 0x48],0xffffffff
00447e31  eb 64                    JMP 0x00447e97
00447e33  8b cf                    MOV ECX,EDI
00447e35  e8 46 05 fc ff           CALL 0x00408380
00447e3a  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
00447e3e  33 ed                    XOR EBP,EBP
00447e40  33 c0                    XOR EAX,EAX
00447e42  89 6c 24 48              MOV dword ptr [ESP + 0x48],EBP
00447e46  e8 d5 7d fc ff           CALL 0x0040fc20
00447e4b  8b f0                    MOV ESI,EAX
00447e4d  85 f6                    TEST ESI,ESI
00447e4f  74 37                    JZ 0x00447e88
00447e51  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00447e55  50                       PUSH EAX
00447e56  56                       PUSH ESI
00447e57  57                       PUSH EDI
00447e58  e8 43 06 fc ff           CALL 0x004084a0
00447e5d  83 c4 0c                 ADD ESP,0xc
00447e60  85 c0                    TEST EAX,EAX
00447e62  74 1c                    JZ 0x00447e80
00447e64  45                       INC EBP
00447e65  8b c5                    MOV EAX,EBP
00447e67  e8 b4 7d fc ff           CALL 0x0040fc20
00447e6c  8b f0                    MOV ESI,EAX
00447e6e  85 f6                    TEST ESI,ESI
00447e70  75 df                    JNZ 0x00447e51
00447e72  89 6c 24 48              MOV dword ptr [ESP + 0x48],EBP
00447e76  c7 44 24 48 ff ff ff ff  MOV dword ptr [ESP + 0x48],0xffffffff
00447e7e  eb 17                    JMP 0x00447e97
00447e80  85 f6                    TEST ESI,ESI
00447e82  89 6c 24 48              MOV dword ptr [ESP + 0x48],EBP
00447e86  75 0a                    JNZ 0x00447e92
00447e88  c7 44 24 48 ff ff ff ff  MOV dword ptr [ESP + 0x48],0xffffffff
00447e90  eb 05                    JMP 0x00447e97
00447e92  83 fd ff                 CMP EBP,-0x1
00447e95  75 1a                    JNZ 0x00447eb1
00447e97  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
00447e9b  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00447e9e  85 c9                    TEST ECX,ECX
00447ea0  75 0f                    JNZ 0x00447eb1
00447ea2  c7 44 24 1c 00 00 00 00  MOV dword ptr [ESP + 0x1c],0x0
00447eaa  c7 40 04 01 00 00 00     MOV dword ptr [EAX + 0x4],0x1
00447eb1  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00447eb5  8b 79 04                 MOV EDI,dword ptr [ECX + 0x4]
00447eb8  4f                       DEC EDI
00447eb9  78 4a                    JS 0x00447f05
00447ebb  8b ef                    MOV EBP,EDI
00447ebd  c1 e5 04                 SHL EBP,0x4
00447ec0  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00447ec4  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
00447ec7  8b 4c 28 04              MOV ECX,dword ptr [EAX + EBP*0x1 + 0x4]
00447ecb  85 c9                    TEST ECX,ECX
00447ecd  74 2e                    JZ 0x00447efd
00447ecf  3b 7c 24 1c              CMP EDI,dword ptr [ESP + 0x1c]
00447ed3  74 0b                    JZ 0x00447ee0
00447ed5  8b 4c 24 50              MOV ECX,dword ptr [ESP + 0x50]
00447ed9  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
00447edc  85 c0                    TEST EAX,EAX
00447ede  75 1d                    JNZ 0x00447efd
00447ee0  8b cf                    MOV ECX,EDI
00447ee2  8b f3                    MOV ESI,EBX
00447ee4  e8 37 58 fc ff           CALL 0x0040d720
00447ee9  8b 54 24 48              MOV EDX,dword ptr [ESP + 0x48]
00447eed  52                       PUSH EDX
00447eee  6a 01                    PUSH 0x1
00447ef0  57                       PUSH EDI
00447ef1  6a 77                    PUSH 0x77
00447ef3  8b c3                    MOV EAX,EBX
00447ef5  e8 d6 ce fc ff           CALL 0x00414dd0
00447efa  83 c4 10                 ADD ESP,0x10
00447efd  4f                       DEC EDI
00447efe  83 ed 10                 SUB EBP,0x10
00447f01  85 ff                    TEST EDI,EDI
00447f03  7d bb                    JGE 0x00447ec0
00447f05  b8 01 00 00 00           MOV EAX,0x1
00447f0a  53                       PUSH EBX
00447f0b  8b c8                    MOV ECX,EAX
00447f0d  ba 10 00 00 00           MOV EDX,0x10
00447f12  e8 59 cf fc ff           CALL 0x00414e70
00447f17  83 c4 04                 ADD ESP,0x4
00447f1a  e9 3f 15 00 00           JMP 0x0044945e
00447f1f  ba 84 99 4b 00           MOV EDX,0x4b9984
00447f24  8b cf                    MOV ECX,EDI
00447f26  e8 25 05 fc ff           CALL 0x00408450
00447f2b  85 c0                    TEST EAX,EAX
00447f2d  75 6f                    JNZ 0x00447f9e
00447f2f  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00447f33  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
00447f36  e8 e5 50 fc ff           CALL 0x0040d020
00447f3b  8b f0                    MOV ESI,EAX
00447f3d  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00447f41  83 ca ff                 OR EDX,0xffffffff
00447f44  85 c0                    TEST EAX,EAX
00447f46  b9 fe ff ff ff           MOV ECX,0xfffffffe
00447f4b  89 4c 24 3c              MOV dword ptr [ESP + 0x3c],ECX
00447f4f  89 54 24 40              MOV dword ptr [ESP + 0x40],EDX
00447f53  74 2d                    JZ 0x00447f82
00447f55  8d 4c 24 3c              LEA ECX,[ESP + 0x3c]
00447f59  51                       PUSH ECX
00447f5a  e8 c1 0a fc ff           CALL 0x00408a20
00447f5f  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
00447f63  83 c4 04                 ADD ESP,0x4
00447f66  83 fa ff                 CMP EDX,-0x1
00447f69  7f 13                    JG 0x00447f7e
00447f6b  7c 09                    JL 0x00447f76
00447f6d  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
00447f71  83 f9 ff                 CMP ECX,-0x1
00447f74  73 0c                    JNC 0x00447f82
00447f76  83 c9 ff                 OR ECX,0xffffffff
00447f79  83 ca ff                 OR EDX,0xffffffff
00447f7c  eb 04                    JMP 0x00447f82
00447f7e  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
00447f82  52                       PUSH EDX
00447f83  51                       PUSH ECX
00447f84  8b ce                    MOV ECX,ESI
00447f86  e8 95 3a fc ff           CALL 0x0040ba20
00447f8b  52                       PUSH EDX
00447f8c  50                       PUSH EAX
00447f8d  68 84 99 4b 00           PUSH 0x4b9984
00447f92  8b c5                    MOV EAX,EBP
00447f94  e8 37 75 fe ff           CALL 0x0042f4d0
00447f99  e9 bd 14 00 00           JMP 0x0044945b
00447f9e  ba 78 99 4b 00           MOV EDX,0x4b9978
00447fa3  8b cf                    MOV ECX,EDI
00447fa5  e8 a6 04 fc ff           CALL 0x00408450
00447faa  85 c0                    TEST EAX,EAX
00447fac  0f 85 ef 00 00 00        JNZ 0x004480a1
00447fb2  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00447fb6  8b 42 04                 MOV EAX,dword ptr [EDX + 0x4]
00447fb9  8b fd                    MOV EDI,EBP
00447fbb  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
00447fbf  e8 6c a1 ff ff           CALL 0x00442130
00447fc4  85 c0                    TEST EAX,EAX
00447fc6  0f 85 bd 14 00 00        JNZ 0x00449489
00447fcc  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00447fd0  85 c0                    TEST EAX,EAX
00447fd2  75 28                    JNZ 0x00447ffc
00447fd4  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00447fd8  85 c0                    TEST EAX,EAX
00447fda  74 07                    JZ 0x00447fe3
00447fdc  e8 df 4c fc ff           CALL 0x0040ccc0
00447fe1  eb 02                    JMP 0x00447fe5
00447fe3  33 c0                    XOR EAX,EAX
00447fe5  99                       CDQ
00447fe6  52                       PUSH EDX
00447fe7  50                       PUSH EAX
00447fe8  68 78 99 4b 00           PUSH 0x4b9978
00447fed  8b c5                    MOV EAX,EBP
00447fef  e8 dc 74 fe ff           CALL 0x0042f4d0
00447ff4  83 c4 0c                 ADD ESP,0xc
00447ff7  e9 62 14 00 00           JMP 0x0044945e
00447ffc  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00448000  e8 3b 7b fc ff           CALL 0x0040fb40
00448005  85 c0                    TEST EAX,EAX
00448007  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0044800b  89 44 24 48              MOV dword ptr [ESP + 0x48],EAX
0044800f  88 41 20                 MOV byte ptr [ECX + 0x20],AL
00448012  0f 8c 46 14 00 00        JL 0x0044945e
00448018  8b d0                    MOV EDX,EAX
0044801a  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0044801e  52                       PUSH EDX
0044801f  e8 3c 4c fc ff           CALL 0x0040cc60
00448024  83 c4 04                 ADD ESP,0x4
00448027  85 c0                    TEST EAX,EAX
00448029  0f 85 2f 14 00 00        JNZ 0x0044945e
0044802f  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
00448033  83 f8 01                 CMP EAX,0x1
00448036  74 09                    JZ 0x00448041
00448038  83 f8 02                 CMP EAX,0x2
0044803b  0f 85 1d 14 00 00        JNZ 0x0044945e
00448041  68 b8 34 4b 00           PUSH 0x4b34b8
00448046  6a 06                    PUSH 0x6
00448048  8b c3                    MOV EAX,EBX
0044804a  e8 a1 ce fc ff           CALL 0x00414ef0
0044804f  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
00448053  57                       PUSH EDI
00448054  8b cb                    MOV ECX,EBX
00448056  8b f0                    MOV ESI,EAX
00448058  e8 a3 55 fc ff           CALL 0x0040d600
0044805d  57                       PUSH EDI
0044805e  8d 46 01                 LEA EAX,[ESI + 0x1]
00448061  8b cb                    MOV ECX,EBX
00448063  e8 98 55 fc ff           CALL 0x0040d600
00448068  8d 6e 04                 LEA EBP,[ESI + 0x4]
0044806b  55                       PUSH EBP
0044806c  8d 46 02                 LEA EAX,[ESI + 0x2]
0044806f  8b cb                    MOV ECX,EBX
00448071  e8 aa 55 fc ff           CALL 0x0040d620
00448076  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
0044807a  48                       DEC EAX
0044807b  50                       PUSH EAX
0044807c  8b c5                    MOV EAX,EBP
0044807e  8b cb                    MOV ECX,EBX
00448080  e8 7b 55 fc ff           CALL 0x0040d600
00448085  57                       PUSH EDI
00448086  8d 46 05                 LEA EAX,[ESI + 0x5]
00448089  8b cb                    MOV ECX,EBX
0044808b  e8 70 55 fc ff           CALL 0x0040d600
00448090  83 c4 1c                 ADD ESP,0x1c
00448093  8b cf                    MOV ECX,EDI
00448095  8b f3                    MOV ESI,EBX
00448097  e8 84 56 fc ff           CALL 0x0040d720
0044809c  e9 bd 13 00 00           JMP 0x0044945e
004480a1  ba 64 99 4b 00           MOV EDX,0x4b9964
004480a6  8b cf                    MOV ECX,EDI
004480a8  e8 a3 03 fc ff           CALL 0x00408450
004480ad  85 c0                    TEST EAX,EAX
004480af  0f 85 ab 00 00 00        JNZ 0x00448160
004480b5  8b fd                    MOV EDI,EBP
004480b7  e8 74 a0 ff ff           CALL 0x00442130
004480bc  85 c0                    TEST EAX,EAX
004480be  0f 85 c5 13 00 00        JNZ 0x00449489
004480c4  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004480c8  85 c0                    TEST EAX,EAX
004480ca  74 1a                    JZ 0x004480e6
004480cc  8d 4c 24 48              LEA ECX,[ESP + 0x48]
004480d0  51                       PUSH ECX
004480d1  50                       PUSH EAX
004480d2  e8 89 0a fc ff           CALL 0x00408b60
004480d7  83 c4 08                 ADD ESP,0x8
004480da  85 c0                    TEST EAX,EAX
004480dc  74 08                    JZ 0x004480e6
004480de  8b 7c 24 48              MOV EDI,dword ptr [ESP + 0x48]
004480e2  85 ff                    TEST EDI,EDI
004480e4  7f 05                    JG 0x004480eb
004480e6  bf ff ff ff 7f           MOV EDI,0x7fffffff
004480eb  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
004480ef  6a 00                    PUSH 0x0
004480f1  8b ce                    MOV ECX,ESI
004480f3  8b c5                    MOV EAX,EBP
004480f5  e8 b6 4c fe ff           CALL 0x0042cdb0
004480fa  53                       PUSH EBX
004480fb  b8 01 00 00 00           MOV EAX,0x1
00448100  8b cf                    MOV ECX,EDI
00448102  ba 07 00 00 00           MOV EDX,0x7
00448107  e8 64 cd fc ff           CALL 0x00414e70
0044810c  53                       PUSH EBX
0044810d  8b c6                    MOV EAX,ESI
0044810f  b9 79 00 00 00           MOV ECX,0x79
00448114  e8 37 cd fc ff           CALL 0x00414e50
00448119  8b f0                    MOV ESI,EAX
0044811b  53                       PUSH EBX
0044811c  b8 01 00 00 00           MOV EAX,0x1
00448121  b9 10 00 00 00           MOV ECX,0x10
00448126  e8 25 cd fc ff           CALL 0x00414e50
0044812b  53                       PUSH EBX
0044812c  83 c8 ff                 OR EAX,0xffffffff
0044812f  b9 01 00 00 00           MOV ECX,0x1
00448134  ba 14 00 00 00           MOV EDX,0x14
00448139  e8 32 cd fc ff           CALL 0x00414e70
0044813e  53                       PUSH EBX
0044813f  8b c6                    MOV EAX,ESI
00448141  b9 01 00 00 00           MOV ECX,0x1
00448146  ba 71 00 00 00           MOV EDX,0x71
0044814b  e8 20 cd fc ff           CALL 0x00414e70
00448150  56                       PUSH ESI
00448151  8b cb                    MOV ECX,EBX
00448153  e8 28 55 fc ff           CALL 0x0040d680
00448158  83 c4 1c                 ADD ESP,0x1c
0044815b  e9 fe 12 00 00           JMP 0x0044945e
00448160  ba f0 99 4b 00           MOV EDX,0x4b99f0
00448165  8b cf                    MOV ECX,EDI
00448167  e8 e4 02 fc ff           CALL 0x00408450
0044816c  85 c0                    TEST EAX,EAX
0044816e  75 68                    JNZ 0x004481d8
00448170  8b fd                    MOV EDI,EBP
00448172  e8 b9 9f ff ff           CALL 0x00442130
00448177  85 c0                    TEST EAX,EAX
00448179  0f 85 0a 13 00 00        JNZ 0x00449489
0044817f  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00448183  85 c0                    TEST EAX,EAX
00448185  75 21                    JNZ 0x004481a8
00448187  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0044818b  8b 42 0c                 MOV EAX,dword ptr [EDX + 0xc]
0044818e  8b 40 4c                 MOV EAX,dword ptr [EAX + 0x4c]
00448191  99                       CDQ
00448192  52                       PUSH EDX
00448193  50                       PUSH EAX
00448194  68 f0 99 4b 00           PUSH 0x4b99f0
00448199  8b c5                    MOV EAX,EBP
0044819b  e8 30 73 fe ff           CALL 0x0042f4d0
004481a0  83 c4 0c                 ADD ESP,0xc
004481a3  e9 b6 12 00 00           JMP 0x0044945e
004481a8  50                       PUSH EAX
004481a9  e8 42 76 05 00           CALL 0x0049f7f0
004481ae  83 c4 04                 ADD ESP,0x4
004481b1  85 c0                    TEST EAX,EAX
004481b3  7d 02                    JGE 0x004481b7
004481b5  f7 d8                    NEG EAX
004481b7  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
004481bb  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
004481be  89 42 4c                 MOV dword ptr [EDX + 0x4c],EAX
004481c1  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
004481c4  8b 50 4c                 MOV EDX,dword ptr [EAX + 0x4c]
004481c7  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
004481ca  52                       PUSH EDX
004481cb  e8 80 49 fc ff           CALL 0x0040cb50
004481d0  83 c4 04                 ADD ESP,0x4
004481d3  e9 86 12 00 00           JMP 0x0044945e
004481d8  ba 58 99 4b 00           MOV EDX,0x4b9958
004481dd  8b cf                    MOV ECX,EDI
004481df  e8 6c 02 fc ff           CALL 0x00408450
004481e4  85 c0                    TEST EAX,EAX
004481e6  75 37                    JNZ 0x0044821f
004481e8  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004481ec  85 c0                    TEST EAX,EAX
004481ee  75 1f                    JNZ 0x0044820f
004481f0  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004481f4  0f b6 40 1d              MOVZX EAX,byte ptr [EAX + 0x1d]
004481f8  99                       CDQ
004481f9  52                       PUSH EDX
004481fa  50                       PUSH EAX
004481fb  68 58 99 4b 00           PUSH 0x4b9958
00448200  8b c5                    MOV EAX,EBP
00448202  e8 c9 72 fe ff           CALL 0x0042f4d0
00448207  83 c4 0c                 ADD ESP,0xc
0044820a  e9 4f 12 00 00           JMP 0x0044945e
0044820f  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00448213  8b fd                    MOV EDI,EBP
00448215  e8 46 61 fe ff           CALL 0x0042e360
0044821a  e9 3f 12 00 00           JMP 0x0044945e
0044821f  ba 40 99 4b 00           MOV EDX,0x4b9940
00448224  8b cf                    MOV ECX,EDI
00448226  e8 25 02 fc ff           CALL 0x00408450
0044822b  85 c0                    TEST EAX,EAX
0044822d  0f 85 ed 00 00 00        JNZ 0x00448320
00448233  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00448237  85 f6                    TEST ESI,ESI
00448239  75 5d                    JNZ 0x00448298
0044823b  a1 64 d5 4e 00           MOV EAX,[0x004ed564]
00448240  85 c0                    TEST EAX,EAX
00448242  0f 84 16 12 00 00        JZ 0x0044945e
00448248  6a 01                    PUSH 0x1
0044824a  8b f3                    MOV ESI,EBX
0044824c  e8 1f 1b fd ff           CALL 0x00419d70
00448251  6a 00                    PUSH 0x0
00448253  68 40 99 4b 00           PUSH 0x4b9940
00448258  6a 00                    PUSH 0x0
0044825a  6a 00                    PUSH 0x0
0044825c  8b cb                    MOV ECX,EBX
0044825e  e8 ad 66 fe ff           CALL 0x0042e910
00448263  8b 0d 64 d5 4e 00        MOV ECX,dword ptr [0x004ed564]
00448269  6a 00                    PUSH 0x0
0044826b  51                       PUSH ECX
0044826c  6a 5e                    PUSH 0x5e
0044826e  33 c0                    XOR EAX,EAX
00448270  b9 01 00 00 00           MOV ECX,0x1
00448275  33 d2                    XOR EDX,EDX
00448277  8b fb                    MOV EDI,EBX
00448279  e8 42 15 fd ff           CALL 0x004197c0
0044827e  b8 01 00 00 00           MOV EAX,0x1
00448283  53                       PUSH EBX
00448284  8b c8                    MOV ECX,EAX
00448286  ba 10 00 00 00           MOV EDX,0x10
0044828b  e8 e0 cb fc ff           CALL 0x00414e70
00448290  83 c4 24                 ADD ESP,0x24
00448293  e9 c6 11 00 00           JMP 0x0044945e
00448298  80 3e 00                 CMP byte ptr [ESI],0x0
0044829b  74 38                    JZ 0x004482d5
0044829d  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004482a1  8b 00                    MOV EAX,dword ptr [EAX]
004482a3  56                       PUSH ESI
004482a4  8d 4c 24 4c              LEA ECX,[ESP + 0x4c]
004482a8  ba 01 00 00 00           MOV EDX,0x1
004482ad  e8 9e f9 fb ff           CALL 0x00407c50
004482b2  83 c4 04                 ADD ESP,0x4
004482b5  85 c0                    TEST EAX,EAX
004482b7  75 08                    JNZ 0x004482c1
004482b9  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
004482bd  85 c0                    TEST EAX,EAX
004482bf  75 14                    JNZ 0x004482d5
004482c1  68 24 99 4b 00           PUSH 0x4b9924
004482c6  8b fd                    MOV EDI,EBP
004482c8  e8 33 08 fd ff           CALL 0x00418b00
004482cd  83 c4 04                 ADD ESP,0x4
004482d0  e9 b4 11 00 00           JMP 0x00449489
004482d5  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
004482d9  80 79 1d 01              CMP byte ptr [ECX + 0x1d],0x1
004482dd  77 07                    JA 0x004482e6
004482df  8b c5                    MOV EAX,EBP
004482e1  e8 1a 60 fe ff           CALL 0x0042e300
004482e6  8b 15 64 d5 4e 00        MOV EDX,dword ptr [0x004ed564]
004482ec  52                       PUSH EDX
004482ed  e8 de fd fb ff           CALL 0x004080d0
004482f2  8a 06                    MOV AL,byte ptr [ESI]
004482f4  83 c4 04                 ADD ESP,0x4
004482f7  84 c0                    TEST AL,AL
004482f9  74 16                    JZ 0x00448311
004482fb  6a 00                    PUSH 0x0
004482fd  8b de                    MOV EBX,ESI
004482ff  e8 6c a7 fc ff           CALL 0x00412a70
00448304  83 c4 04                 ADD ESP,0x4
00448307  a3 64 d5 4e 00           MOV [0x004ed564],EAX
0044830c  e9 4d 11 00 00           JMP 0x0044945e
00448311  c7 05 64 d5 4e 00 00 00 00 00 MOV dword ptr [0x004ed564],0x0
0044831b  e9 3e 11 00 00           JMP 0x0044945e
00448320  ba 18 99 4b 00           MOV EDX,0x4b9918
00448325  8b cf                    MOV ECX,EDI
00448327  e8 24 01 fc ff           CALL 0x00408450
0044832c  85 c0                    TEST EAX,EAX
0044832e  75 69                    JNZ 0x00448399
00448330  8b fd                    MOV EDI,EBP
00448332  e8 f9 9d ff ff           CALL 0x00442130
00448337  85 c0                    TEST EAX,EAX
00448339  0f 85 4a 11 00 00        JNZ 0x00449489
0044833f  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
00448343  85 db                    TEST EBX,EBX
00448345  75 20                    JNZ 0x00448367
00448347  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0044834b  0f b6 40 09              MOVZX EAX,byte ptr [EAX + 0x9]
0044834f  48                       DEC EAX
00448350  99                       CDQ
00448351  52                       PUSH EDX
00448352  50                       PUSH EAX
00448353  68 18 99 4b 00           PUSH 0x4b9918
00448358  8b c5                    MOV EAX,EBP
0044835a  e8 71 71 fe ff           CALL 0x0042f4d0
0044835f  83 c4 0c                 ADD ESP,0xc
00448362  e9 f7 10 00 00           JMP 0x0044945e
00448367  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0044836b  8a 41 1c                 MOV AL,byte ptr [ECX + 0x1c]
0044836e  84 c0                    TEST AL,AL
00448370  75 14                    JNZ 0x00448386
00448372  68 e0 98 4b 00           PUSH 0x4b98e0
00448377  8b fd                    MOV EDI,EBP
00448379  e8 82 07 fd ff           CALL 0x00418b00
0044837e  83 c4 04                 ADD ESP,0x4
00448381  e9 d8 10 00 00           JMP 0x0044945e
00448386  e8 15 77 fc ff           CALL 0x0040faa0
0044838b  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0044838f  fe c0                    INC AL
00448391  88 42 09                 MOV byte ptr [EDX + 0x9],AL
00448394  e9 c5 10 00 00           JMP 0x0044945e
00448399  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0044839d  56                       PUSH ESI
0044839e  8b c7                    MOV EAX,EDI
004483a0  8b cd                    MOV ECX,EBP
004483a2  e8 a9 71 fe ff           CALL 0x0042f550
004483a7  83 c4 04                 ADD ESP,0x4
004483aa  85 c0                    TEST EAX,EAX
004483ac  0f 85 ac 10 00 00        JNZ 0x0044945e
004483b2  ba d4 98 4b 00           MOV EDX,0x4b98d4
004483b7  8b cf                    MOV ECX,EDI
004483b9  e8 92 00 fc ff           CALL 0x00408450
004483be  85 c0                    TEST EAX,EAX
004483c0  0f 85 d5 01 00 00        JNZ 0x0044859b
004483c6  85 f6                    TEST ESI,ESI
004483c8  0f 84 cd 01 00 00        JZ 0x0044859b
004483ce  8b fd                    MOV EDI,EBP
004483d0  e8 5b 9d ff ff           CALL 0x00442130
004483d5  85 c0                    TEST EAX,EAX
004483d7  0f 85 ac 10 00 00        JNZ 0x00449489
004483dd  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
004483e1  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
004483e5  50                       PUSH EAX
004483e6  8b ce                    MOV ECX,ESI
004483e8  51                       PUSH ECX
004483e9  52                       PUSH EDX
004483ea  e8 e1 69 fc ff           CALL 0x0040edd0
004483ef  83 c4 0c                 ADD ESP,0xc
004483f2  85 c0                    TEST EAX,EAX
004483f4  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
004483f8  0f 84 60 10 00 00        JZ 0x0044945e
004483fe  6a 06                    PUSH 0x6
00448400  8b f3                    MOV ESI,EBX
00448402  c7 44 24 4c 00 00 00 00  MOV dword ptr [ESP + 0x4c],0x0
0044840a  e8 61 19 fd ff           CALL 0x00419d70
0044840f  6a 00                    PUSH 0x0
00448411  68 d0 98 4b 00           PUSH 0x4b98d0
00448416  6a 00                    PUSH 0x0
00448418  6a 00                    PUSH 0x0
0044841a  8b cb                    MOV ECX,EBX
0044841c  c7 45 48 06 00 00 00     MOV dword ptr [EBP + 0x48],0x6
00448423  e8 e8 64 fe ff           CALL 0x0042e910
00448428  6a 00                    PUSH 0x0
0044842a  68 c8 98 4b 00           PUSH 0x4b98c8
0044842f  6a 00                    PUSH 0x0
00448431  6a 01                    PUSH 0x1
00448433  8b cb                    MOV ECX,EBX
00448435  e8 d6 64 fe ff           CALL 0x0042e910
0044843a  6a 00                    PUSH 0x0
0044843c  68 c0 98 4b 00           PUSH 0x4b98c0
00448441  6a 00                    PUSH 0x0
00448443  6a 02                    PUSH 0x2
00448445  8b cb                    MOV ECX,EBX
00448447  e8 c4 64 fe ff           CALL 0x0042e910
0044844c  6a 00                    PUSH 0x0
0044844e  68 b8 98 4b 00           PUSH 0x4b98b8
00448453  6a 00                    PUSH 0x0
00448455  6a 03                    PUSH 0x3
00448457  8b cb                    MOV ECX,EBX
00448459  e8 b2 64 fe ff           CALL 0x0042e910
0044845e  83 c4 44                 ADD ESP,0x44
00448461  6a 00                    PUSH 0x0
00448463  68 ac 98 4b 00           PUSH 0x4b98ac
00448468  6a 00                    PUSH 0x0
0044846a  6a 04                    PUSH 0x4
0044846c  8b cb                    MOV ECX,EBX
0044846e  e8 9d 64 fe ff           CALL 0x0042e910
00448473  6a 00                    PUSH 0x0
00448475  68 a8 98 4b 00           PUSH 0x4b98a8
0044847a  6a 00                    PUSH 0x0
0044847c  6a 05                    PUSH 0x5
0044847e  8b cb                    MOV ECX,EBX
00448480  e8 8b 64 fe ff           CALL 0x0042e910
00448485  8b 7c 24 4c              MOV EDI,dword ptr [ESP + 0x4c]
00448489  57                       PUSH EDI
0044848a  55                       PUSH EBP
0044848b  e8 c0 e4 ff ff           CALL 0x00446950
00448490  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
00448493  8b 77 10                 MOV ESI,dword ptr [EDI + 0x10]
00448496  83 c4 28                 ADD ESP,0x28
00448499  33 ed                    XOR EBP,EBP
0044849b  85 c0                    TEST EAX,EAX
0044849d  0f 8e bb 0f 00 00        JLE 0x0044945e
004484a3  8a 46 17                 MOV AL,byte ptr [ESI + 0x17]
004484a6  84 c0                    TEST AL,AL
004484a8  74 09                    JZ 0x004484b3
004484aa  ff 44 24 48              INC dword ptr [ESP + 0x48]
004484ae  e9 d0 00 00 00           JMP 0x00448583
004484b3  8b 54 24 48              MOV EDX,dword ptr [ESP + 0x48]
004484b7  8b cd                    MOV ECX,EBP
004484b9  2b ca                    SUB ECX,EDX
004484bb  53                       PUSH EBX
004484bc  b8 01 00 00 00           MOV EAX,0x1
004484c1  ba 07 00 00 00           MOV EDX,0x7
004484c6  e8 a5 c9 fc ff           CALL 0x00414e70
004484cb  8b 06                    MOV EAX,dword ptr [ESI]
004484cd  6a 00                    PUSH 0x0
004484cf  50                       PUSH EAX
004484d0  6a 5e                    PUSH 0x5e
004484d2  33 c0                    XOR EAX,EAX
004484d4  b9 02 00 00 00           MOV ECX,0x2
004484d9  33 d2                    XOR EDX,EDX
004484db  8b fb                    MOV EDI,EBX
004484dd  e8 de 12 fd ff           CALL 0x004197c0
004484e2  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004484e5  83 c4 10                 ADD ESP,0x10
004484e8  85 c0                    TEST EAX,EAX
004484ea  75 05                    JNZ 0x004484f1
004484ec  b8 04 64 4b 00           MOV EAX,0x4b6404
004484f1  6a 00                    PUSH 0x0
004484f3  50                       PUSH EAX
004484f4  6a 5e                    PUSH 0x5e
004484f6  33 c0                    XOR EAX,EAX
004484f8  b9 03 00 00 00           MOV ECX,0x3
004484fd  33 d2                    XOR EDX,EDX
004484ff  8b fb                    MOV EDI,EBX
00448501  e8 ba 12 fd ff           CALL 0x004197c0
00448506  8a 46 14                 MOV AL,byte ptr [ESI + 0x14]
00448509  33 c9                    XOR ECX,ECX
0044850b  84 c0                    TEST AL,AL
0044850d  0f 95 c1                 SETNZ CL
00448510  53                       PUSH EBX
00448511  b8 04 00 00 00           MOV EAX,0x4
00448516  ba 07 00 00 00           MOV EDX,0x7
0044851b  e8 50 c9 fc ff           CALL 0x00414e70
00448520  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00448523  83 c4 10                 ADD ESP,0x10
00448526  85 c0                    TEST EAX,EAX
00448528  74 18                    JZ 0x00448542
0044852a  6a 00                    PUSH 0x0
0044852c  50                       PUSH EAX
0044852d  6a 5e                    PUSH 0x5e
0044852f  33 c0                    XOR EAX,EAX
00448531  b9 05 00 00 00           MOV ECX,0x5
00448536  33 d2                    XOR EDX,EDX
00448538  e8 83 12 fd ff           CALL 0x004197c0
0044853d  83 c4 0c                 ADD ESP,0xc
00448540  eb 15                    JMP 0x00448557
00448542  53                       PUSH EBX
00448543  b8 05 00 00 00           MOV EAX,0x5
00448548  33 c9                    XOR ECX,ECX
0044854a  ba 0a 00 00 00           MOV EDX,0xa
0044854f  e8 1c c9 fc ff           CALL 0x00414e70
00448554  83 c4 04                 ADD ESP,0x4
00448557  0f b6 4e 15              MOVZX ECX,byte ptr [ESI + 0x15]
0044855b  53                       PUSH EBX
0044855c  b8 06 00 00 00           MOV EAX,0x6
00448561  ba 07 00 00 00           MOV EDX,0x7
00448566  e8 05 c9 fc ff           CALL 0x00414e70
0044856b  53                       PUSH EBX
0044856c  b8 06 00 00 00           MOV EAX,0x6
00448571  b9 01 00 00 00           MOV ECX,0x1
00448576  ba 10 00 00 00           MOV EDX,0x10
0044857b  e8 f0 c8 fc ff           CALL 0x00414e70
00448580  83 c4 08                 ADD ESP,0x8
00448583  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
00448587  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
0044858a  45                       INC EBP
0044858b  83 c6 18                 ADD ESI,0x18
0044858e  3b e8                    CMP EBP,EAX
00448590  0f 8c 0d ff ff ff        JL 0x004484a3
00448596  e9 c3 0e 00 00           JMP 0x0044945e
0044859b  ba 9c 98 4b 00           MOV EDX,0x4b989c
004485a0  8b cf                    MOV ECX,EDI
004485a2  e8 a9 fe fb ff           CALL 0x00408450
004485a7  85 c0                    TEST EAX,EAX
004485a9  0f 85 12 01 00 00        JNZ 0x004486c1
004485af  85 f6                    TEST ESI,ESI
004485b1  0f 84 0a 01 00 00        JZ 0x004486c1
004485b7  8b fd                    MOV EDI,EBP
004485b9  e8 72 9b ff ff           CALL 0x00442130
004485be  85 c0                    TEST EAX,EAX
004485c0  0f 85 c3 0e 00 00        JNZ 0x00449489
004485c6  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
004485ca  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004485ce  52                       PUSH EDX
004485cf  50                       PUSH EAX
004485d0  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004485d4  e8 87 68 fc ff           CALL 0x0040ee60
004485d9  83 c4 08                 ADD ESP,0x8
004485dc  85 c0                    TEST EAX,EAX
004485de  89 44 24 48              MOV dword ptr [ESP + 0x48],EAX
004485e2  0f 84 76 0e 00 00        JZ 0x0044945e
004485e8  8b f8                    MOV EDI,EAX
004485ea  8b 4f 10                 MOV ECX,dword ptr [EDI + 0x10]
004485ed  6a 03                    PUSH 0x3
004485ef  8b f3                    MOV ESI,EBX
004485f1  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
004485f5  e8 76 17 fd ff           CALL 0x00419d70
004485fa  6a 00                    PUSH 0x0
004485fc  68 94 98 4b 00           PUSH 0x4b9894
00448601  6a 00                    PUSH 0x0
00448603  6a 00                    PUSH 0x0
00448605  8b cb                    MOV ECX,EBX
00448607  c7 45 48 03 00 00 00     MOV dword ptr [EBP + 0x48],0x3
0044860e  e8 fd 62 fe ff           CALL 0x0042e910
00448613  6a 00                    PUSH 0x0
00448615  68 d0 98 4b 00           PUSH 0x4b98d0
0044861a  6a 00                    PUSH 0x0
0044861c  6a 01                    PUSH 0x1
0044861e  8b cb                    MOV ECX,EBX
00448620  e8 eb 62 fe ff           CALL 0x0042e910
00448625  6a 00                    PUSH 0x0
00448627  68 c8 98 4b 00           PUSH 0x4b98c8
0044862c  6a 00                    PUSH 0x0
0044862e  6a 02                    PUSH 0x2
00448630  8b cb                    MOV ECX,EBX
00448632  e8 d9 62 fe ff           CALL 0x0042e910
00448637  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0044863a  83 c4 34                 ADD ESP,0x34
0044863d  33 f6                    XOR ESI,ESI
0044863f  85 c0                    TEST EAX,EAX
00448641  0f 8e 17 0e 00 00        JLE 0x0044945e
00448647  8b ef                    MOV EBP,EDI
00448649  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00448650  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00448653  8b 3c b2                 MOV EDI,dword ptr [EDX + ESI*0x4]
00448656  53                       PUSH EBX
00448657  b8 01 00 00 00           MOV EAX,0x1
0044865c  8b ce                    MOV ECX,ESI
0044865e  ba 07 00 00 00           MOV EDX,0x7
00448663  e8 08 c8 fc ff           CALL 0x00414e70
00448668  53                       PUSH EBX
00448669  b8 02 00 00 00           MOV EAX,0x2
0044866e  8b cf                    MOV ECX,EDI
00448670  ba 07 00 00 00           MOV EDX,0x7
00448675  e8 f6 c7 fc ff           CALL 0x00414e70
0044867a  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0044867e  8b 51 10                 MOV EDX,dword ptr [ECX + 0x10]
00448681  8d 04 7f                 LEA EAX,[EDI + EDI*0x2]
00448684  8b 04 c2                 MOV EAX,dword ptr [EDX + EAX*0x8]
00448687  6a 00                    PUSH 0x0
00448689  50                       PUSH EAX
0044868a  6a 5e                    PUSH 0x5e
0044868c  33 c0                    XOR EAX,EAX
0044868e  b9 03 00 00 00           MOV ECX,0x3
00448693  33 d2                    XOR EDX,EDX
00448695  8b fb                    MOV EDI,EBX
00448697  e8 24 11 fd ff           CALL 0x004197c0
0044869c  53                       PUSH EBX
0044869d  b8 03 00 00 00           MOV EAX,0x3
004486a2  b9 01 00 00 00           MOV ECX,0x1
004486a7  ba 10 00 00 00           MOV EDX,0x10
004486ac  e8 bf c7 fc ff           CALL 0x00414e70
004486b1  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
004486b4  83 c4 18                 ADD ESP,0x18
004486b7  46                       INC ESI
004486b8  3b f0                    CMP ESI,EAX
004486ba  7c 94                    JL 0x00448650
004486bc  e9 9d 0d 00 00           JMP 0x0044945e
004486c1  ba 88 98 4b 00           MOV EDX,0x4b9888
004486c6  8b cf                    MOV ECX,EDI
004486c8  e8 83 fd fb ff           CALL 0x00408450
004486cd  85 c0                    TEST EAX,EAX
004486cf  0f 85 05 01 00 00        JNZ 0x004487da
004486d5  85 f6                    TEST ESI,ESI
004486d7  0f 84 fd 00 00 00        JZ 0x004487da
004486dd  8b fd                    MOV EDI,EBP
004486df  e8 4c 9a ff ff           CALL 0x00442130
004486e4  85 c0                    TEST EAX,EAX
004486e6  0f 85 9d 0d 00 00        JNZ 0x00449489
004486ec  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
004486f0  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004486f4  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004486f8  51                       PUSH ECX
004486f9  52                       PUSH EDX
004486fa  50                       PUSH EAX
004486fb  e8 d0 66 fc ff           CALL 0x0040edd0
00448700  8b d8                    MOV EBX,EAX
00448702  83 c4 0c                 ADD ESP,0xc
00448705  85 db                    TEST EBX,EBX
00448707  0f 84 51 0d 00 00        JZ 0x0044945e
0044870d  e8 0e 40 fd ff           CALL 0x0041c720
00448712  8b 5b 14                 MOV EBX,dword ptr [EBX + 0x14]
00448715  85 db                    TEST EBX,EBX
00448717  8b f0                    MOV ESI,EAX
00448719  0f 84 3f 0d 00 00        JZ 0x0044945e
0044871f  6a 03                    PUSH 0x3
00448721  c7 44 24 4c 00 00 00 00  MOV dword ptr [ESP + 0x4c],0x0
00448729  e8 42 16 fd ff           CALL 0x00419d70
0044872e  6a 00                    PUSH 0x0
00448730  68 84 98 4b 00           PUSH 0x4b9884
00448735  6a 00                    PUSH 0x0
00448737  6a 00                    PUSH 0x0
00448739  8b ce                    MOV ECX,ESI
0044873b  c7 45 48 03 00 00 00     MOV dword ptr [EBP + 0x48],0x3
00448742  e8 c9 61 fe ff           CALL 0x0042e910
00448747  6a 00                    PUSH 0x0
00448749  68 c8 98 4b 00           PUSH 0x4b98c8
0044874e  6a 00                    PUSH 0x0
00448750  6a 01                    PUSH 0x1
00448752  8b ce                    MOV ECX,ESI
00448754  e8 b7 61 fe ff           CALL 0x0042e910
00448759  6a 00                    PUSH 0x0
0044875b  68 7c 98 4b 00           PUSH 0x4b987c
00448760  6a 00                    PUSH 0x0
00448762  6a 02                    PUSH 0x2
00448764  8b ce                    MOV ECX,ESI
00448766  e8 a5 61 fe ff           CALL 0x0042e910
0044876b  8b 6c 24 7c              MOV EBP,dword ptr [ESP + 0x7c]
0044876f  83 c4 34                 ADD ESP,0x34
00448772  56                       PUSH ESI
00448773  b8 01 00 00 00           MOV EAX,0x1
00448778  8b cd                    MOV ECX,EBP
0044877a  ba 07 00 00 00           MOV EDX,0x7
0044877f  e8 ec c6 fc ff           CALL 0x00414e70
00448784  8b 0b                    MOV ECX,dword ptr [EBX]
00448786  6a 00                    PUSH 0x0
00448788  51                       PUSH ECX
00448789  6a 5e                    PUSH 0x5e
0044878b  33 c0                    XOR EAX,EAX
0044878d  b9 02 00 00 00           MOV ECX,0x2
00448792  33 d2                    XOR EDX,EDX
00448794  8b fe                    MOV EDI,ESI
00448796  e8 25 10 fd ff           CALL 0x004197c0
0044879b  8a 43 18                 MOV AL,byte ptr [EBX + 0x18]
0044879e  33 c9                    XOR ECX,ECX
004487a0  84 c0                    TEST AL,AL
004487a2  0f 95 c1                 SETNZ CL
004487a5  56                       PUSH ESI
004487a6  b8 03 00 00 00           MOV EAX,0x3
004487ab  ba 07 00 00 00           MOV EDX,0x7
004487b0  e8 bb c6 fc ff           CALL 0x00414e70
004487b5  56                       PUSH ESI
004487b6  b8 03 00 00 00           MOV EAX,0x3
004487bb  b9 01 00 00 00           MOV ECX,0x1
004487c0  ba 10 00 00 00           MOV EDX,0x10
004487c5  e8 a6 c6 fc ff           CALL 0x00414e70
004487ca  8b 5b 20                 MOV EBX,dword ptr [EBX + 0x20]
004487cd  83 c4 18                 ADD ESP,0x18
004487d0  45                       INC EBP
004487d1  85 db                    TEST EBX,EBX
004487d3  75 9d                    JNZ 0x00448772
004487d5  e9 84 0c 00 00           JMP 0x0044945e
004487da  ba 6c 98 4b 00           MOV EDX,0x4b986c
004487df  8b cf                    MOV ECX,EDI
004487e1  e8 6a fc fb ff           CALL 0x00408450
004487e6  85 c0                    TEST EAX,EAX
004487e8  0f 85 09 01 00 00        JNZ 0x004488f7
004487ee  8b fd                    MOV EDI,EBP
004487f0  e8 3b 99 ff ff           CALL 0x00442130
004487f5  85 c0                    TEST EAX,EAX
004487f7  0f 85 8c 0c 00 00        JNZ 0x00449489
004487fd  6a 03                    PUSH 0x3
004487ff  8b f3                    MOV ESI,EBX
00448801  e8 6a 15 fd ff           CALL 0x00419d70
00448806  6a 00                    PUSH 0x0
00448808  68 84 98 4b 00           PUSH 0x4b9884
0044880d  6a 00                    PUSH 0x0
0044880f  6a 00                    PUSH 0x0
00448811  8b cb                    MOV ECX,EBX
00448813  c7 45 48 03 00 00 00     MOV dword ptr [EBP + 0x48],0x3
0044881a  e8 f1 60 fe ff           CALL 0x0042e910
0044881f  6a 00                    PUSH 0x0
00448821  68 c8 98 4b 00           PUSH 0x4b98c8
00448826  6a 00                    PUSH 0x0
00448828  6a 01                    PUSH 0x1
0044882a  8b cb                    MOV ECX,EBX
0044882c  e8 df 60 fe ff           CALL 0x0042e910
00448831  6a 00                    PUSH 0x0
00448833  68 dc 6a 4b 00           PUSH 0x4b6adc
00448838  6a 00                    PUSH 0x0
0044883a  6a 02                    PUSH 0x2
0044883c  8b cb                    MOV ECX,EBX
0044883e  e8 cd 60 fe ff           CALL 0x0042e910
00448843  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
00448847  8b 42 04                 MOV EAX,dword ptr [EDX + 0x4]
0044884a  83 c4 34                 ADD ESP,0x34
0044884d  85 c0                    TEST EAX,EAX
0044884f  c7 44 24 48 00 00 00 00  MOV dword ptr [ESP + 0x48],0x0
00448857  0f 8e 01 0c 00 00        JLE 0x0044945e
0044885d  33 f6                    XOR ESI,ESI
0044885f  8b c2                    MOV EAX,EDX
00448861  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00448864  8b 54 0e 04              MOV EDX,dword ptr [ESI + ECX*0x1 + 0x4]
00448868  85 d2                    TEST EDX,EDX
0044886a  74 6f                    JZ 0x004488db
0044886c  8b 4c 24 48              MOV ECX,dword ptr [ESP + 0x48]
00448870  53                       PUSH EBX
00448871  b8 01 00 00 00           MOV EAX,0x1
00448876  ba 07 00 00 00           MOV EDX,0x7
0044887b  e8 f0 c5 fc ff           CALL 0x00414e70
00448880  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
00448884  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00448887  8b 04 16                 MOV EAX,dword ptr [ESI + EDX*0x1]
0044888a  6a 00                    PUSH 0x0
0044888c  50                       PUSH EAX
0044888d  6a 5e                    PUSH 0x5e
0044888f  33 c0                    XOR EAX,EAX
00448891  b9 02 00 00 00           MOV ECX,0x2
00448896  33 d2                    XOR EDX,EDX
00448898  8b fb                    MOV EDI,EBX
0044889a  e8 21 0f fd ff           CALL 0x004197c0
0044889f  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004488a2  8b 44 0e 04              MOV EAX,dword ptr [ESI + ECX*0x1 + 0x4]
004488a6  83 c4 10                 ADD ESP,0x10
004488a9  6a 00                    PUSH 0x0
004488ab  e8 80 47 fc ff           CALL 0x0040d030
004488b0  50                       PUSH EAX
004488b1  6a 5e                    PUSH 0x5e
004488b3  33 c0                    XOR EAX,EAX
004488b5  b9 03 00 00 00           MOV ECX,0x3
004488ba  33 d2                    XOR EDX,EDX
004488bc  e8 ff 0e fd ff           CALL 0x004197c0
004488c1  53                       PUSH EBX
004488c2  b8 03 00 00 00           MOV EAX,0x3
004488c7  b9 01 00 00 00           MOV ECX,0x1
004488cc  ba 10 00 00 00           MOV EDX,0x10
004488d1  e8 9a c5 fc ff           CALL 0x00414e70
004488d6  83 c4 10                 ADD ESP,0x10
004488d9  8b c5                    MOV EAX,EBP
004488db  8b 4c 24 48              MOV ECX,dword ptr [ESP + 0x48]
004488df  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
004488e2  41                       INC ECX
004488e3  83 c6 10                 ADD ESI,0x10
004488e6  3b ca                    CMP ECX,EDX
004488e8  89 4c 24 48              MOV dword ptr [ESP + 0x48],ECX
004488ec  0f 8c 6f ff ff ff        JL 0x00448861
004488f2  e9 67 0b 00 00           JMP 0x0044945e
004488f7  ba 5c 98 4b 00           MOV EDX,0x4b985c
004488fc  8b cf                    MOV ECX,EDI
004488fe  e8 4d fb fb ff           CALL 0x00408450
00448903  85 c0                    TEST EAX,EAX
00448905  0f 85 a5 00 00 00        JNZ 0x004489b0
0044890b  6a 02                    PUSH 0x2
0044890d  8b f3                    MOV ESI,EBX
0044890f  89 44 24 4c              MOV dword ptr [ESP + 0x4c],EAX
00448913  e8 58 14 fd ff           CALL 0x00419d70
00448918  6a 00                    PUSH 0x0
0044891a  68 84 98 4b 00           PUSH 0x4b9884
0044891f  6a 00                    PUSH 0x0
00448921  6a 00                    PUSH 0x0
00448923  8b cb                    MOV ECX,EBX
00448925  c7 45 48 02 00 00 00     MOV dword ptr [EBP + 0x48],0x2
0044892c  e8 df 5f fe ff           CALL 0x0042e910
00448931  6a 00                    PUSH 0x0
00448933  68 c8 98 4b 00           PUSH 0x4b98c8
00448938  6a 00                    PUSH 0x0
0044893a  6a 01                    PUSH 0x1
0044893c  8b cb                    MOV ECX,EBX
0044893e  e8 cd 5f fe ff           CALL 0x0042e910
00448943  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
00448947  8b b2 98 01 00 00        MOV ESI,dword ptr [EDX + 0x198]
0044894d  83 c4 24                 ADD ESP,0x24
00448950  85 f6                    TEST ESI,ESI
00448952  0f 84 06 0b 00 00        JZ 0x0044945e
00448958  8b 6c 24 48              MOV EBP,dword ptr [ESP + 0x48]
0044895c  8d 64 24 00              LEA ESP,[ESP]
00448960  8b 7e 08                 MOV EDI,dword ptr [ESI + 0x8]
00448963  53                       PUSH EBX
00448964  b8 01 00 00 00           MOV EAX,0x1
00448969  8b cd                    MOV ECX,EBP
0044896b  ba 07 00 00 00           MOV EDX,0x7
00448970  e8 fb c4 fc ff           CALL 0x00414e70
00448975  8b 07                    MOV EAX,dword ptr [EDI]
00448977  6a 00                    PUSH 0x0
00448979  50                       PUSH EAX
0044897a  6a 5e                    PUSH 0x5e
0044897c  33 c0                    XOR EAX,EAX
0044897e  b9 02 00 00 00           MOV ECX,0x2
00448983  33 d2                    XOR EDX,EDX
00448985  8b fb                    MOV EDI,EBX
00448987  45                       INC EBP
00448988  e8 33 0e fd ff           CALL 0x004197c0
0044898d  53                       PUSH EBX
0044898e  b8 02 00 00 00           MOV EAX,0x2
00448993  b9 01 00 00 00           MOV ECX,0x1
00448998  ba 10 00 00 00           MOV EDX,0x10
0044899d  e8 ce c4 fc ff           CALL 0x00414e70
004489a2  8b 36                    MOV ESI,dword ptr [ESI]
004489a4  83 c4 14                 ADD ESP,0x14
004489a7  85 f6                    TEST ESI,ESI
004489a9  75 b5                    JNZ 0x00448960
004489ab  e9 ae 0a 00 00           JMP 0x0044945e
004489b0  ba 48 98 4b 00           MOV EDX,0x4b9848
004489b5  8b cf                    MOV ECX,EDI
004489b7  e8 94 fa fb ff           CALL 0x00408450
004489bc  85 c0                    TEST EAX,EAX
004489be  0f 85 3d 02 00 00        JNZ 0x00448c01
004489c4  85 f6                    TEST ESI,ESI
004489c6  0f 84 35 02 00 00        JZ 0x00448c01
004489cc  8b fd                    MOV EDI,EBP
004489ce  e8 5d 97 ff ff           CALL 0x00442130
004489d3  85 c0                    TEST EAX,EAX
004489d5  0f 85 ae 0a 00 00        JNZ 0x00449489
004489db  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
004489df  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004489e3  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004489e7  51                       PUSH ECX
004489e8  52                       PUSH EDX
004489e9  50                       PUSH EAX
004489ea  e8 e1 63 fc ff           CALL 0x0040edd0
004489ef  8b f0                    MOV ESI,EAX
004489f1  83 c4 0c                 ADD ESP,0xc
004489f4  85 f6                    TEST ESI,ESI
004489f6  89 74 24 2c              MOV dword ptr [ESP + 0x2c],ESI
004489fa  0f 84 5e 0a 00 00        JZ 0x0044945e
00448a00  e8 1b 3d fd ff           CALL 0x0041c720
00448a05  8b 5e 24                 MOV EBX,dword ptr [ESI + 0x24]
00448a08  85 db                    TEST EBX,EBX
00448a0a  8b f8                    MOV EDI,EAX
00448a0c  0f 84 4c 0a 00 00        JZ 0x0044945e
00448a12  6a 08                    PUSH 0x8
00448a14  8b f7                    MOV ESI,EDI
00448a16  c7 44 24 24 00 00 00 00  MOV dword ptr [ESP + 0x24],0x0
00448a1e  e8 4d 13 fd ff           CALL 0x00419d70
00448a23  6a 00                    PUSH 0x0
00448a25  68 44 98 4b 00           PUSH 0x4b9844
00448a2a  6a 00                    PUSH 0x0
00448a2c  6a 00                    PUSH 0x0
00448a2e  8b cf                    MOV ECX,EDI
00448a30  c7 45 48 08 00 00 00     MOV dword ptr [EBP + 0x48],0x8
00448a37  e8 d4 5e fe ff           CALL 0x0042e910
00448a3c  6a 00                    PUSH 0x0
00448a3e  68 84 98 4b 00           PUSH 0x4b9884
00448a43  6a 00                    PUSH 0x0
00448a45  6a 01                    PUSH 0x1
00448a47  8b cf                    MOV ECX,EDI
00448a49  e8 c2 5e fe ff           CALL 0x0042e910
00448a4e  6a 00                    PUSH 0x0
00448a50  68 50 96 4b 00           PUSH 0x4b9650
00448a55  6a 00                    PUSH 0x0
00448a57  6a 02                    PUSH 0x2
00448a59  8b cf                    MOV ECX,EDI
00448a5b  e8 b0 5e fe ff           CALL 0x0042e910
00448a60  6a 00                    PUSH 0x0
00448a62  68 1c 60 4b 00           PUSH 0x4b601c
00448a67  6a 00                    PUSH 0x0
00448a69  6a 03                    PUSH 0x3
00448a6b  8b cf                    MOV ECX,EDI
00448a6d  e8 9e 5e fe ff           CALL 0x0042e910
00448a72  83 c4 44                 ADD ESP,0x44
00448a75  6a 00                    PUSH 0x0
00448a77  68 40 98 4b 00           PUSH 0x4b9840
00448a7c  6a 00                    PUSH 0x0
00448a7e  6a 04                    PUSH 0x4
00448a80  8b cf                    MOV ECX,EDI
00448a82  e8 89 5e fe ff           CALL 0x0042e910
00448a87  6a 00                    PUSH 0x0
00448a89  68 34 98 4b 00           PUSH 0x4b9834
00448a8e  6a 00                    PUSH 0x0
00448a90  6a 05                    PUSH 0x5
00448a92  8b cf                    MOV ECX,EDI
00448a94  e8 77 5e fe ff           CALL 0x0042e910
00448a99  6a 00                    PUSH 0x0
00448a9b  68 28 98 4b 00           PUSH 0x4b9828
00448aa0  6a 00                    PUSH 0x0
00448aa2  6a 06                    PUSH 0x6
00448aa4  8b cf                    MOV ECX,EDI
00448aa6  e8 65 5e fe ff           CALL 0x0042e910
00448aab  6a 00                    PUSH 0x0
00448aad  68 54 6b 4b 00           PUSH 0x4b6b54
00448ab2  6a 00                    PUSH 0x0
00448ab4  6a 07                    PUSH 0x7
00448ab6  8b cf                    MOV ECX,EDI
00448ab8  e8 53 5e fe ff           CALL 0x0042e910
00448abd  83 c4 40                 ADD ESP,0x40
00448ac0  8b 43 14                 MOV EAX,dword ptr [EBX + 0x14]
00448ac3  33 ed                    XOR EBP,EBP
00448ac5  85 c0                    TEST EAX,EAX
00448ac7  0f 8e 1b 01 00 00        JLE 0x00448be8
00448acd  8d 4b 24                 LEA ECX,[EBX + 0x24]
00448ad0  89 4c 24 48              MOV dword ptr [ESP + 0x48],ECX
00448ad4  8b 54 24 48              MOV EDX,dword ptr [ESP + 0x48]
00448ad8  8a 43 19                 MOV AL,byte ptr [EBX + 0x19]
00448adb  8b 72 04                 MOV ESI,dword ptr [EDX + 0x4]
00448ade  e8 fd 70 fc ff           CALL 0x0040fbe0
00448ae3  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00448ae7  8a 43 1a                 MOV AL,byte ptr [EBX + 0x1a]
00448aea  e8 f1 70 fc ff           CALL 0x0040fbe0
00448aef  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00448af3  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
00448af7  57                       PUSH EDI
00448af8  b8 01 00 00 00           MOV EAX,0x1
00448afd  ba 07 00 00 00           MOV EDX,0x7
00448b02  e8 69 c3 fc ff           CALL 0x00414e70
00448b07  57                       PUSH EDI
00448b08  b8 02 00 00 00           MOV EAX,0x2
00448b0d  8b cd                    MOV ECX,EBP
00448b0f  ba 07 00 00 00           MOV EDX,0x7
00448b14  e8 57 c3 fc ff           CALL 0x00414e70
00448b19  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
00448b1c  6a 00                    PUSH 0x0
00448b1e  50                       PUSH EAX
00448b1f  6a 5e                    PUSH 0x5e
00448b21  33 c0                    XOR EAX,EAX
00448b23  b9 03 00 00 00           MOV ECX,0x3
00448b28  33 d2                    XOR EDX,EDX
00448b2a  e8 91 0c fd ff           CALL 0x004197c0
00448b2f  8b 4c 24 5c              MOV ECX,dword ptr [ESP + 0x5c]
00448b33  8b 01                    MOV EAX,dword ptr [ECX]
00448b35  8d 14 40                 LEA EDX,[EAX + EAX*0x2]
00448b38  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
00448b3c  8b 48 10                 MOV ECX,dword ptr [EAX + 0x10]
00448b3f  8b 14 d1                 MOV EDX,dword ptr [ECX + EDX*0x8]
00448b42  6a 00                    PUSH 0x0
00448b44  52                       PUSH EDX
00448b45  6a 5e                    PUSH 0x5e
00448b47  33 c0                    XOR EAX,EAX
00448b49  b9 04 00 00 00           MOV ECX,0x4
00448b4e  33 d2                    XOR EDX,EDX
00448b50  e8 6b 0c fd ff           CALL 0x004197c0
00448b55  6a 00                    PUSH 0x0
00448b57  56                       PUSH ESI
00448b58  f7 de                    NEG ESI
00448b5a  1b f6                    SBB ESI,ESI
00448b5c  83 e6 54                 AND ESI,0x54
00448b5f  83 c6 0a                 ADD ESI,0xa
00448b62  56                       PUSH ESI
00448b63  33 c0                    XOR EAX,EAX
00448b65  b9 05 00 00 00           MOV ECX,0x5
00448b6a  33 d2                    XOR EDX,EDX
00448b6c  e8 4f 0c fd ff           CALL 0x004197c0
00448b71  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
00448b75  6a 00                    PUSH 0x0
00448b77  50                       PUSH EAX
00448b78  6a 5e                    PUSH 0x5e
00448b7a  33 c0                    XOR EAX,EAX
00448b7c  b9 06 00 00 00           MOV ECX,0x6
00448b81  33 d2                    XOR EDX,EDX
00448b83  e8 38 0c fd ff           CALL 0x004197c0
00448b88  8b 4c 24 54              MOV ECX,dword ptr [ESP + 0x54]
00448b8c  6a 00                    PUSH 0x0
00448b8e  51                       PUSH ECX
00448b8f  6a 5e                    PUSH 0x5e
00448b91  33 c0                    XOR EAX,EAX
00448b93  b9 07 00 00 00           MOV ECX,0x7
00448b98  33 d2                    XOR EDX,EDX
00448b9a  e8 21 0c fd ff           CALL 0x004197c0
00448b9f  83 c4 44                 ADD ESP,0x44
00448ba2  6a 00                    PUSH 0x0
00448ba4  68 20 98 4b 00           PUSH 0x4b9820
00448ba9  6a 5e                    PUSH 0x5e
00448bab  33 c0                    XOR EAX,EAX
00448bad  b9 08 00 00 00           MOV ECX,0x8
00448bb2  33 d2                    XOR EDX,EDX
00448bb4  e8 07 0c fd ff           CALL 0x004197c0
00448bb9  57                       PUSH EDI
00448bba  b8 08 00 00 00           MOV EAX,0x8
00448bbf  b9 01 00 00 00           MOV ECX,0x1
00448bc4  ba 10 00 00 00           MOV EDX,0x10
00448bc9  e8 a2 c2 fc ff           CALL 0x00414e70
00448bce  83 c4 10                 ADD ESP,0x10
00448bd1  45                       INC EBP
00448bd2  8b 4c 24 48              MOV ECX,dword ptr [ESP + 0x48]
00448bd6  8b 43 14                 MOV EAX,dword ptr [EBX + 0x14]
00448bd9  83 c1 08                 ADD ECX,0x8
00448bdc  3b e8                    CMP EBP,EAX
00448bde  89 4c 24 48              MOV dword ptr [ESP + 0x48],ECX
00448be2  0f 8c ec fe ff ff        JL 0x00448ad4
00448be8  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00448bec  8b 5b 04                 MOV EBX,dword ptr [EBX + 0x4]
00448bef  41                       INC ECX
00448bf0  85 db                    TEST EBX,EBX
00448bf2  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
00448bf6  0f 85 c4 fe ff ff        JNZ 0x00448ac0
00448bfc  e9 5d 08 00 00           JMP 0x0044945e
00448c01  ba 0c 98 4b 00           MOV EDX,0x4b980c
00448c06  8b cf                    MOV ECX,EDI
00448c08  e8 43 f8 fb ff           CALL 0x00408450
00448c0d  85 c0                    TEST EAX,EAX
00448c0f  75 22                    JNZ 0x00448c33
00448c11  85 f6                    TEST ESI,ESI
00448c13  0f 84 45 08 00 00        JZ 0x0044945e
00448c19  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
00448c1d  e8 de 6e fc ff           CALL 0x0040fb00
00448c22  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00448c26  0f b6 d8                 MOVZX EBX,AL
00448c29  e8 62 d0 fe ff           CALL 0x00435c90
00448c2e  e9 2b 08 00 00           JMP 0x0044945e
00448c33  ba fc 97 4b 00           MOV EDX,0x4b97fc
00448c38  8b cf                    MOV ECX,EDI
00448c3a  e8 11 f8 fb ff           CALL 0x00408450
00448c3f  85 c0                    TEST EAX,EAX
00448c41  0f 84 77 03 00 00        JZ 0x00448fbe
00448c47  ba f0 97 4b 00           MOV EDX,0x4b97f0
00448c4c  8b cf                    MOV ECX,EDI
00448c4e  e8 fd f7 fb ff           CALL 0x00408450
00448c53  85 c0                    TEST EAX,EAX
00448c55  0f 84 63 03 00 00        JZ 0x00448fbe
00448c5b  ba e4 97 4b 00           MOV EDX,0x4b97e4
00448c60  8b cf                    MOV ECX,EDI
00448c62  e8 e9 f7 fb ff           CALL 0x00408450
00448c67  85 c0                    TEST EAX,EAX
00448c69  0f 85 f9 00 00 00        JNZ 0x00448d68
00448c6f  85 f6                    TEST ESI,ESI
00448c71  75 78                    JNZ 0x00448ceb
00448c73  8b fd                    MOV EDI,EBP
00448c75  e8 b6 94 ff ff           CALL 0x00442130
00448c7a  85 c0                    TEST EAX,EAX
00448c7c  0f 85 07 08 00 00        JNZ 0x00449489
00448c82  6a 01                    PUSH 0x1
00448c84  8b f3                    MOV ESI,EBX
00448c86  e8 e5 10 fd ff           CALL 0x00419d70
00448c8b  6a 00                    PUSH 0x0
00448c8d  68 e4 97 4b 00           PUSH 0x4b97e4
00448c92  6a 00                    PUSH 0x0
00448c94  6a 00                    PUSH 0x0
00448c96  8b cb                    MOV ECX,EBX
00448c98  e8 73 5c fe ff           CALL 0x0042e910
00448c9d  53                       PUSH EBX
00448c9e  b8 01 00 00 00           MOV EAX,0x1
00448ca3  33 c9                    XOR ECX,ECX
00448ca5  ba 5e 00 00 00           MOV EDX,0x5e
00448caa  e8 c1 c1 fc ff           CALL 0x00414e70
00448caf  8b 55 00                 MOV EDX,dword ptr [EBP]
00448cb2  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
00448cb5  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
00448cb8  0f b6 51 49              MOVZX EDX,byte ptr [ECX + 0x49]
00448cbc  8b 14 d5 38 35 4b 00     MOV EDX,dword ptr [EDX*0x8 + 0x4b3538]
00448cc3  53                       PUSH EBX
00448cc4  b9 fe ff ff ff           MOV ECX,0xfffffffe
00448cc9  83 c8 ff                 OR EAX,0xffffffff
00448ccc  e8 3f c4 fc ff           CALL 0x00415110
00448cd1  b8 01 00 00 00           MOV EAX,0x1
00448cd6  53                       PUSH EBX
00448cd7  8b c8                    MOV ECX,EAX
00448cd9  ba 10 00 00 00           MOV EDX,0x10
00448cde  e8 8d c1 fc ff           CALL 0x00414e70
00448ce3  83 c4 20                 ADD ESP,0x20
00448ce6  e9 73 07 00 00           JMP 0x0044945e
00448ceb  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00448cef  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00448cf2  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
00448cf5  66 8b 42 4a              MOV AX,word ptr [EDX + 0x4a]
00448cf9  a8 01                    TEST AL,0x1
00448cfb  74 08                    JZ 0x00448d05
00448cfd  a8 04                    TEST AL,0x4
00448cff  0f 84 59 07 00 00        JZ 0x0044945e
00448d05  8b 15 38 35 4b 00        MOV EDX,dword ptr [0x004b3538]
00448d0b  85 d2                    TEST EDX,EDX
00448d0d  bf 38 35 4b 00           MOV EDI,0x4b3538
00448d12  74 3b                    JZ 0x00448d4f
00448d14  8b ce                    MOV ECX,ESI
00448d16  e8 35 f7 fb ff           CALL 0x00408450
00448d1b  85 c0                    TEST EAX,EAX
00448d1d  74 0c                    JZ 0x00448d2b
00448d1f  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
00448d22  83 c7 08                 ADD EDI,0x8
00448d25  85 d2                    TEST EDX,EDX
00448d27  75 eb                    JNZ 0x00448d14
00448d29  eb 24                    JMP 0x00448d4f
00448d2b  8a 47 04                 MOV AL,byte ptr [EDI + 0x4]
00448d2e  84 c0                    TEST AL,AL
00448d30  0f b6 c0                 MOVZX EAX,AL
00448d33  75 05                    JNZ 0x00448d3a
00448d35  b8 02 00 00 00           MOV EAX,0x2
00448d3a  8b 4d 00                 MOV ECX,dword ptr [EBP]
00448d3d  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
00448d40  8b 4a 0c                 MOV ECX,dword ptr [EDX + 0xc]
00448d43  88 41 49                 MOV byte ptr [ECX + 0x49],AL
00448d46  83 3f 00                 CMP dword ptr [EDI],0x0
00448d49  0f 85 0f 07 00 00        JNZ 0x0044945e
00448d4f  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00448d53  52                       PUSH EDX
00448d54  68 c8 97 4b 00           PUSH 0x4b97c8
00448d59  8b fd                    MOV EDI,EBP
00448d5b  e8 a0 fd fc ff           CALL 0x00418b00
00448d60  83 c4 08                 ADD ESP,0x8
00448d63  e9 f6 06 00 00           JMP 0x0044945e
00448d68  ba b8 97 4b 00           MOV EDX,0x4b97b8
00448d6d  8b cf                    MOV ECX,EDI
00448d6f  e8 dc f6 fb ff           CALL 0x00408450
00448d74  85 c0                    TEST EAX,EAX
00448d76  0f 84 54 01 00 00        JZ 0x00448ed0
00448d7c  ba a8 97 4b 00           MOV EDX,0x4b97a8
00448d81  8b cf                    MOV ECX,EDI
00448d83  e8 c8 f6 fb ff           CALL 0x00408450
00448d88  85 c0                    TEST EAX,EAX
00448d8a  0f 84 40 01 00 00        JZ 0x00448ed0
00448d90  ba 98 97 4b 00           MOV EDX,0x4b9798
00448d95  8b cf                    MOV ECX,EDI
00448d97  e8 b4 f6 fb ff           CALL 0x00408450
00448d9c  85 c0                    TEST EAX,EAX
00448d9e  0f 84 2c 01 00 00        JZ 0x00448ed0
00448da4  ba 88 97 4b 00           MOV EDX,0x4b9788
00448da9  8b cf                    MOV ECX,EDI
00448dab  e8 a0 f6 fb ff           CALL 0x00408450
00448db0  85 c0                    TEST EAX,EAX
00448db2  75 76                    JNZ 0x00448e2a
00448db4  6a 01                    PUSH 0x1
00448db6  8b f3                    MOV ESI,EBX
00448db8  89 44 24 4c              MOV dword ptr [ESP + 0x4c],EAX
00448dbc  e8 af 0f fd ff           CALL 0x00419d70
00448dc1  6a 00                    PUSH 0x0
00448dc3  68 78 97 4b 00           PUSH 0x4b9778
00448dc8  6a 00                    PUSH 0x0
00448dca  6a 00                    PUSH 0x0
00448dcc  8b cb                    MOV ECX,EBX
00448dce  c7 45 48 01 00 00 00     MOV dword ptr [EBP + 0x48],0x1
00448dd5  e8 36 5b fe ff           CALL 0x0042e910
00448dda  6a 00                    PUSH 0x0
00448ddc  e8 8f e5 fb ff           CALL 0x00407370
00448de1  83 c4 18                 ADD ESP,0x18
00448de4  85 c0                    TEST EAX,EAX
00448de6  0f 84 72 06 00 00        JZ 0x0044945e
00448dec  8b 74 24 48              MOV ESI,dword ptr [ESP + 0x48]
00448df0  6a 00                    PUSH 0x0
00448df2  50                       PUSH EAX
00448df3  6a 5e                    PUSH 0x5e
00448df5  33 c0                    XOR EAX,EAX
00448df7  b9 01 00 00 00           MOV ECX,0x1
00448dfc  33 d2                    XOR EDX,EDX
00448dfe  8b fb                    MOV EDI,EBX
00448e00  46                       INC ESI
00448e01  e8 ba 09 fd ff           CALL 0x004197c0
00448e06  b8 01 00 00 00           MOV EAX,0x1
00448e0b  53                       PUSH EBX
00448e0c  8b c8                    MOV ECX,EAX
00448e0e  ba 10 00 00 00           MOV EDX,0x10
00448e13  e8 58 c0 fc ff           CALL 0x00414e70
00448e18  56                       PUSH ESI
00448e19  e8 52 e5 fb ff           CALL 0x00407370
00448e1e  83 c4 14                 ADD ESP,0x14
00448e21  85 c0                    TEST EAX,EAX
00448e23  75 cb                    JNZ 0x00448df0
00448e25  e9 34 06 00 00           JMP 0x0044945e
00448e2a  ba 68 97 4b 00           MOV EDX,0x4b9768
00448e2f  8b cf                    MOV ECX,EDI
00448e31  e8 1a f6 fb ff           CALL 0x00408450
00448e36  85 c0                    TEST EAX,EAX
00448e38  75 37                    JNZ 0x00448e71
00448e3a  8b fd                    MOV EDI,EBP
00448e3c  e8 ef 92 ff ff           CALL 0x00442130
00448e41  85 c0                    TEST EAX,EAX
00448e43  0f 85 40 06 00 00        JNZ 0x00449489
00448e49  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
00448e4d  83 38 00                 CMP dword ptr [EAX],0x0
00448e50  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00448e54  75 05                    JNZ 0x00448e5b
00448e56  b8 0a 00 00 00           MOV EAX,0xa
00448e5b  6a 00                    PUSH 0x0
00448e5d  6a 00                    PUSH 0x0
00448e5f  50                       PUSH EAX
00448e60  6a 76                    PUSH 0x76
00448e62  8b c3                    MOV EAX,EBX
00448e64  e8 67 bf fc ff           CALL 0x00414dd0
00448e69  83 c4 10                 ADD ESP,0x10
00448e6c  e9 ed 05 00 00           JMP 0x0044945e
00448e71  ba 54 97 4b 00           MOV EDX,0x4b9754
00448e76  8b cf                    MOV ECX,EDI
00448e78  e8 d3 f5 fb ff           CALL 0x00408450
00448e7d  85 c0                    TEST EAX,EAX
00448e7f  0f 85 d9 05 00 00        JNZ 0x0044945e
00448e85  85 f6                    TEST ESI,ESI
00448e87  74 16                    JZ 0x00448e9f
00448e89  56                       PUSH ESI
00448e8a  e8 61 69 05 00           CALL 0x0049f7f0
00448e8f  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00448e93  50                       PUSH EAX
00448e94  56                       PUSH ESI
00448e95  e8 16 17 ff ff           CALL 0x0043a5b0
00448e9a  83 c4 0c                 ADD ESP,0xc
00448e9d  eb 04                    JMP 0x00448ea3
00448e9f  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00448ea3  81 be bc 00 00 00 80 a5 43 00 CMP dword ptr [ESI + 0xbc],0x43a580
00448ead  75 08                    JNZ 0x00448eb7
00448eaf  8b 86 c0 00 00 00        MOV EAX,dword ptr [ESI + 0xc0]
00448eb5  eb 02                    JMP 0x00448eb9
00448eb7  33 c0                    XOR EAX,EAX
00448eb9  99                       CDQ
00448eba  52                       PUSH EDX
00448ebb  50                       PUSH EAX
00448ebc  68 54 97 4b 00           PUSH 0x4b9754
00448ec1  8b c5                    MOV EAX,EBP
00448ec3  e8 08 66 fe ff           CALL 0x0042f4d0
00448ec8  83 c4 0c                 ADD ESP,0xc
00448ecb  e9 8e 05 00 00           JMP 0x0044945e
00448ed0  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
00448ed4  8b cd                    MOV ECX,EBP
00448ed6  8b f3                    MOV ESI,EBX
00448ed8  e8 43 48 fc ff           CALL 0x0040d720
00448edd  0f be 07                 MOVSX EAX,byte ptr [EDI]
00448ee0  83 c0 ba                 ADD EAX,-0x46
00448ee3  83 f8 2d                 CMP EAX,0x2d
00448ee6  77 22                    JA 0x00448f0a
00448ee8  0f b6 88 bc 94 44 00     MOVZX ECX,byte ptr [EAX + 0x4494bc]
00448eef  ff 24 8d b0 94 44 00     JMP dword ptr [ECX*0x4 + 0x4494b0]
00448ef6  c7 44 24 48 00 00 00 00  MOV dword ptr [ESP + 0x48],0x0
00448efe  eb 12                    JMP 0x00448f12
00448f00  c7 44 24 48 01 00 00 00  MOV dword ptr [ESP + 0x48],0x1
00448f08  eb 08                    JMP 0x00448f12
00448f0a  c7 44 24 48 06 00 00 00  MOV dword ptr [ESP + 0x48],0x6
00448f12  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00448f16  85 f6                    TEST ESI,ESI
00448f18  74 54                    JZ 0x00448f6e
00448f1a  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
00448f1e  85 c0                    TEST EAX,EAX
00448f20  74 4c                    JZ 0x00448f6e
00448f22  68 80 35 4b 00           PUSH 0x4b3580
00448f27  6a 03                    PUSH 0x3
00448f29  8b c3                    MOV EAX,EBX
00448f2b  e8 c0 bf fc ff           CALL 0x00414ef0
00448f30  55                       PUSH EBP
00448f31  8b cb                    MOV ECX,EBX
00448f33  8b f8                    MOV EDI,EAX
00448f35  e8 c6 46 fc ff           CALL 0x0040d600
00448f3a  56                       PUSH ESI
00448f3b  e8 b0 68 05 00           CALL 0x0049f7f0
00448f40  50                       PUSH EAX
00448f41  8d 47 01                 LEA EAX,[EDI + 0x1]
00448f44  8b cb                    MOV ECX,EBX
00448f46  e8 b5 46 fc ff           CALL 0x0040d600
00448f4b  8d 77 02                 LEA ESI,[EDI + 0x2]
00448f4e  55                       PUSH EBP
00448f4f  8b c6                    MOV EAX,ESI
00448f51  8b cb                    MOV ECX,EBX
00448f53  e8 a8 46 fc ff           CALL 0x0040d600
00448f58  8b 54 24 60              MOV EDX,dword ptr [ESP + 0x60]
00448f5c  52                       PUSH EDX
00448f5d  8b c6                    MOV EAX,ESI
00448f5f  8b cb                    MOV ECX,EBX
00448f61  e8 ba 46 fc ff           CALL 0x0040d620
00448f66  83 c4 1c                 ADD ESP,0x1c
00448f69  e9 f0 04 00 00           JMP 0x0044945e
00448f6e  68 8c 35 4b 00           PUSH 0x4b358c
00448f73  6a 03                    PUSH 0x3
00448f75  8b c3                    MOV EAX,EBX
00448f77  e8 74 bf fc ff           CALL 0x00414ef0
00448f7c  55                       PUSH EBP
00448f7d  8b cb                    MOV ECX,EBX
00448f7f  8b f0                    MOV ESI,EAX
00448f81  e8 7a 46 fc ff           CALL 0x0040d600
00448f86  46                       INC ESI
00448f87  55                       PUSH EBP
00448f88  8b c6                    MOV EAX,ESI
00448f8a  8b cb                    MOV ECX,EBX
00448f8c  e8 6f 46 fc ff           CALL 0x0040d600
00448f91  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
00448f95  50                       PUSH EAX
00448f96  8b c6                    MOV EAX,ESI
00448f98  8b cb                    MOV ECX,EBX
00448f9a  e8 a1 46 fc ff           CALL 0x0040d640
00448f9f  6a 01                    PUSH 0x1
00448fa1  8b f3                    MOV ESI,EBX
00448fa3  e8 c8 0d fd ff           CALL 0x00419d70
00448fa8  6a ff                    PUSH -0x1
00448faa  57                       PUSH EDI
00448fab  6a 00                    PUSH 0x0
00448fad  6a 00                    PUSH 0x0
00448faf  8b cb                    MOV ECX,EBX
00448fb1  e8 5a 59 fe ff           CALL 0x0042e910
00448fb6  83 c4 28                 ADD ESP,0x28
00448fb9  e9 a0 04 00 00           JMP 0x0044945e
00448fbe  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00448fc2  8a 02                    MOV AL,byte ptr [EDX]
00448fc4  33 c9                    XOR ECX,ECX
00448fc6  3c 71                    CMP AL,0x71
00448fc8  0f 94 c1                 SETZ CL
00448fcb  8b fd                    MOV EDI,EBP
00448fcd  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
00448fd1  e8 5a 91 ff ff           CALL 0x00442130
00448fd6  85 c0                    TEST EAX,EAX
00448fd8  0f 85 ab 04 00 00        JNZ 0x00449489
00448fde  6a 01                    PUSH 0x1
00448fe0  8b f3                    MOV ESI,EBX
00448fe2  c7 45 48 06 00 00 00     MOV dword ptr [EBP + 0x48],0x6
00448fe9  e8 82 0d fd ff           CALL 0x00419d70
00448fee  6a 00                    PUSH 0x0
00448ff0  68 fc 97 4b 00           PUSH 0x4b97fc
00448ff5  6a 00                    PUSH 0x0
00448ff7  6a 00                    PUSH 0x0
00448ff9  8b cb                    MOV ECX,EBX
00448ffb  e8 10 59 fe ff           CALL 0x0042e910
00449000  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00449004  83 c4 14                 ADD ESP,0x14
00449007  85 c0                    TEST EAX,EAX
00449009  b9 64 00 00 00           MOV ECX,0x64
0044900e  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
00449012  74 1c                    JZ 0x00449030
00449014  50                       PUSH EAX
00449015  e8 d6 67 05 00           CALL 0x0049f7f0
0044901a  8b c8                    MOV ECX,EAX
0044901c  83 c4 04                 ADD ESP,0x4
0044901f  85 c9                    TEST ECX,ECX
00449021  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
00449025  7f 09                    JG 0x00449030
00449027  b9 64 00 00 00           MOV ECX,0x64
0044902c  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
00449030  53                       PUSH EBX
00449031  b8 01 00 00 00           MOV EAX,0x1
00449036  ba 07 00 00 00           MOV EDX,0x7
0044903b  e8 30 be fc ff           CALL 0x00414e70
00449040  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00449044  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00449047  83 c4 04                 ADD ESP,0x4
0044904a  85 c9                    TEST ECX,ECX
0044904c  c7 44 24 20 00 00 00 00  MOV dword ptr [ESP + 0x20],0x0
00449054  0f 8e c3 03 00 00        JLE 0x0044941d
0044905a  c7 44 24 1c 00 00 00 00  MOV dword ptr [ESP + 0x1c],0x0
00449062  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
00449066  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
0044906a  33 ed                    XOR EBP,EBP
0044906c  e8 bf 3c fe ff           CALL 0x0042cd30
00449071  53                       PUSH EBX
00449072  b8 01 00 00 00           MOV EAX,0x1
00449077  b9 71 00 00 00           MOV ECX,0x71
0044907c  e8 cf bd fc ff           CALL 0x00414e50
00449081  8b f0                    MOV ESI,EAX
00449083  53                       PUSH EBX
00449084  33 c0                    XOR EAX,EAX
00449086  33 c9                    XOR ECX,ECX
00449088  ba 06 00 00 00           MOV EDX,0x6
0044908d  e8 de bd fc ff           CALL 0x00414e70
00449092  56                       PUSH ESI
00449093  8b cb                    MOV ECX,EBX
00449095  e8 e6 45 fc ff           CALL 0x0040d680
0044909a  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0044909e  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
004490a1  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
004490a5  8b 44 10 0c              MOV EAX,dword ptr [EAX + EDX*0x1 + 0xc]
004490a9  8b 70 0c                 MOV ESI,dword ptr [EAX + 0xc]
004490ac  83 c0 04                 ADD EAX,0x4
004490af  83 c4 0c                 ADD ESP,0xc
004490b2  85 f6                    TEST ESI,ESI
004490b4  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
004490b8  74 48                    JZ 0x00449102
004490ba  8d 9b 00 00 00 00        LEA EBX,[EBX]
004490c0  8b 7e 08                 MOV EDI,dword ptr [ESI + 0x8]
004490c3  8b 4f 18                 MOV ECX,dword ptr [EDI + 0x18]
004490c6  8d 45 02                 LEA EAX,[EBP + 0x2]
004490c9  53                       PUSH EBX
004490ca  ba 07 00 00 00           MOV EDX,0x7
004490cf  e8 9c bd fc ff           CALL 0x00414e70
004490d4  8b 7f 14                 MOV EDI,dword ptr [EDI + 0x14]
004490d7  83 c4 04                 ADD ESP,0x4
004490da  45                       INC EBP
004490db  85 ff                    TEST EDI,EDI
004490dd  74 1d                    JZ 0x004490fc
004490df  90                       NOP
004490e0  8b 4f 14                 MOV ECX,dword ptr [EDI + 0x14]
004490e3  8d 45 02                 LEA EAX,[EBP + 0x2]
004490e6  53                       PUSH EBX
004490e7  ba 07 00 00 00           MOV EDX,0x7
004490ec  e8 7f bd fc ff           CALL 0x00414e70
004490f1  8b 7f 20                 MOV EDI,dword ptr [EDI + 0x20]
004490f4  83 c4 04                 ADD ESP,0x4
004490f7  45                       INC EBP
004490f8  85 ff                    TEST EDI,EDI
004490fa  75 e4                    JNZ 0x004490e0
004490fc  8b 36                    MOV ESI,dword ptr [ESI]
004490fe  85 f6                    TEST ESI,ESI
00449100  75 be                    JNZ 0x004490c0
00449102  8b 4c 24 48              MOV ECX,dword ptr [ESP + 0x48]
00449106  8b 51 48                 MOV EDX,dword ptr [ECX + 0x48]
00449109  8d 45 04                 LEA EAX,[EBP + 0x4]
0044910c  3b d0                    CMP EDX,EAX
0044910e  7d 03                    JGE 0x00449113
00449110  89 41 48                 MOV dword ptr [ECX + 0x48],EAX
00449113  6a 01                    PUSH 0x1
00449115  55                       PUSH EBP
00449116  6a 02                    PUSH 0x2
00449118  6a 68                    PUSH 0x68
0044911a  8b c3                    MOV EAX,EBX
0044911c  e8 af bc fc ff           CALL 0x00414dd0
00449121  8a 54 24 30              MOV DL,byte ptr [ESP + 0x30]
00449125  8b c3                    MOV EAX,EBX
00449127  e8 34 45 fc ff           CALL 0x0040d660
0044912c  53                       PUSH EBX
0044912d  b8 02 00 00 00           MOV EAX,0x2
00449132  b9 49 00 00 00           MOV ECX,0x49
00449137  e8 14 bd fc ff           CALL 0x00414e50
0044913c  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
00449140  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00449143  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
00449147  83 c4 14                 ADD ESP,0x14
0044914a  8b e8                    MOV EBP,EAX
0044914c  8b 04 0a                 MOV EAX,dword ptr [EDX + ECX*0x1]
0044914f  6a ff                    PUSH -0x1
00449151  50                       PUSH EAX
00449152  68 3c 97 4b 00           PUSH 0x4b973c
00449157  e8 c4 f7 fc ff           CALL 0x00418920
0044915c  83 c4 08                 ADD ESP,0x8
0044915f  50                       PUSH EAX
00449160  6a 5e                    PUSH 0x5e
00449162  33 c0                    XOR EAX,EAX
00449164  b9 03 00 00 00           MOV ECX,0x3
00449169  33 d2                    XOR EDX,EDX
0044916b  8b fb                    MOV EDI,EBX
0044916d  e8 4e 06 fd ff           CALL 0x004197c0
00449172  6a 01                    PUSH 0x1
00449174  6a 04                    PUSH 0x4
00449176  6a 02                    PUSH 0x2
00449178  6a 0d                    PUSH 0xd
0044917a  8b c3                    MOV EAX,EBX
0044917c  e8 4f bc fc ff           CALL 0x00414dd0
00449181  6a 02                    PUSH 0x2
00449183  6a 03                    PUSH 0x3
00449185  6a 04                    PUSH 0x4
00449187  6a 5b                    PUSH 0x5b
00449189  8b c3                    MOV EAX,EBX
0044918b  e8 40 bc fc ff           CALL 0x00414dd0
00449190  53                       PUSH EBX
00449191  b8 01 00 00 00           MOV EAX,0x1
00449196  b9 02 00 00 00           MOV ECX,0x2
0044919b  ba 10 00 00 00           MOV EDX,0x10
004491a0  e8 cb bc fc ff           CALL 0x00414e70
004491a5  55                       PUSH EBP
004491a6  8b cb                    MOV ECX,EBX
004491a8  e8 d3 44 fc ff           CALL 0x0040d680
004491ad  8b 4c 24 5c              MOV ECX,dword ptr [ESP + 0x5c]
004491b1  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
004491b4  83 c4 34                 ADD ESP,0x34
004491b7  85 c0                    TEST EAX,EAX
004491b9  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
004491bd  0f 84 37 02 00 00        JZ 0x004493fa
004491c3  eb 0b                    JMP 0x004491d0
004491c5  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
004491c9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
004491d0  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
004491d4  85 c9                    TEST ECX,ECX
004491d6  0f 85 1e 02 00 00        JNZ 0x004493fa
004491dc  8b 78 08                 MOV EDI,dword ptr [EAX + 0x8]
004491df  8b 47 14                 MOV EAX,dword ptr [EDI + 0x14]
004491e2  85 c0                    TEST EAX,EAX
004491e4  89 7c 24 3c              MOV dword ptr [ESP + 0x3c],EDI
004491e8  0f 84 fa 01 00 00        JZ 0x004493e8
004491ee  53                       PUSH EBX
004491ef  b8 01 00 00 00           MOV EAX,0x1
004491f4  b9 71 00 00 00           MOV ECX,0x71
004491f9  e8 52 bc fc ff           CALL 0x00414e50
004491fe  8b f0                    MOV ESI,EAX
00449200  53                       PUSH EBX
00449201  33 c0                    XOR EAX,EAX
00449203  33 c9                    XOR ECX,ECX
00449205  ba 06 00 00 00           MOV EDX,0x6
0044920a  e8 61 bc fc ff           CALL 0x00414e70
0044920f  56                       PUSH ESI
00449210  8b cb                    MOV ECX,EBX
00449212  e8 69 44 fc ff           CALL 0x0040d680
00449217  8b 54 24 54              MOV EDX,dword ptr [ESP + 0x54]
0044921b  6a 26                    PUSH 0x26
0044921d  6a 01                    PUSH 0x1
0044921f  57                       PUSH EDI
00449220  52                       PUSH EDX
00449221  e8 4a 88 fe ff           CALL 0x00431a70
00449226  53                       PUSH EBX
00449227  b8 02 00 00 00           MOV EAX,0x2
0044922c  33 c9                    XOR ECX,ECX
0044922e  ba 07 00 00 00           MOV EDX,0x7
00449233  e8 38 bc fc ff           CALL 0x00414e70
00449238  53                       PUSH EBX
00449239  33 c0                    XOR EAX,EAX
0044923b  b9 01 00 00 00           MOV ECX,0x1
00449240  ba 41 00 00 00           MOV EDX,0x41
00449245  e8 26 bc fc ff           CALL 0x00414e70
0044924a  89 44 24 5c              MOV dword ptr [ESP + 0x5c],EAX
0044924e  53                       PUSH EBX
0044924f  b8 01 00 00 00           MOV EAX,0x1
00449254  b9 02 00 00 00           MOV ECX,0x2
00449259  ba 14 00 00 00           MOV EDX,0x14
0044925e  e8 0d bc fc ff           CALL 0x00414e70
00449263  8b 77 14                 MOV ESI,dword ptr [EDI + 0x14]
00449266  83 c4 28                 ADD ESP,0x28
00449269  85 f6                    TEST ESI,ESI
0044926b  0f 84 98 00 00 00        JZ 0x00449309
00449271  bd 02 00 00 00           MOV EBP,0x2
00449276  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
0044927a  6a 00                    PUSH 0x0
0044927c  6a 03                    PUSH 0x3
0044927e  6a 01                    PUSH 0x1
00449280  56                       PUSH ESI
00449281  50                       PUSH EAX
00449282  e8 d9 f1 fe ff           CALL 0x00438460
00449287  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0044928a  41                       INC ECX
0044928b  51                       PUSH ECX
0044928c  6a 32                    PUSH 0x32
0044928e  33 c9                    XOR ECX,ECX
00449290  8b d5                    MOV EDX,EBP
00449292  8b fb                    MOV EDI,EBX
00449294  e8 57 05 fd ff           CALL 0x004197f0
00449299  89 44 24 50              MOV dword ptr [ESP + 0x50],EAX
0044929d  68 e0 34 4b 00           PUSH 0x4b34e0
004492a2  6a 0b                    PUSH 0xb
004492a4  8b c3                    MOV EAX,EBX
004492a6  e8 45 bc fc ff           CALL 0x00414ef0
004492ab  8b f8                    MOV EDI,EAX
004492ad  8d 47 01                 LEA EAX,[EDI + 0x1]
004492b0  53                       PUSH EBX
004492b1  b9 fe ff ff ff           MOV ECX,0xfffffffe
004492b6  ba 34 97 4b 00           MOV EDX,0x4b9734
004492bb  e8 50 be fc ff           CALL 0x00415110
004492c0  8d 47 03                 LEA EAX,[EDI + 0x3]
004492c3  53                       PUSH EBX
004492c4  b9 fe ff ff ff           MOV ECX,0xfffffffe
004492c9  ba 1c 97 4b 00           MOV EDX,0x4b971c
004492ce  e8 3d be fc ff           CALL 0x00415110
004492d3  8b 16                    MOV EDX,dword ptr [ESI]
004492d5  8d 47 04                 LEA EAX,[EDI + 0x4]
004492d8  53                       PUSH EBX
004492d9  b9 fe ff ff ff           MOV ECX,0xfffffffe
004492de  e8 2d be fc ff           CALL 0x00415110
004492e3  83 c7 09                 ADD EDI,0x9
004492e6  57                       PUSH EDI
004492e7  8b cb                    MOV ECX,EBX
004492e9  e8 92 43 fc ff           CALL 0x0040d680
004492ee  8b 54 24 68              MOV EDX,dword ptr [ESP + 0x68]
004492f2  52                       PUSH EDX
004492f3  8b cb                    MOV ECX,EBX
004492f5  e8 86 43 fc ff           CALL 0x0040d680
004492fa  8b 76 20                 MOV ESI,dword ptr [ESI + 0x20]
004492fd  83 c4 38                 ADD ESP,0x38
00449300  45                       INC EBP
00449301  85 f6                    TEST ESI,ESI
00449303  0f 85 6d ff ff ff        JNZ 0x00449276
00449309  8b 74 24 38              MOV ESI,dword ptr [ESP + 0x38]
0044930d  8d 46 01                 LEA EAX,[ESI + 0x1]
00449310  53                       PUSH EBX
00449311  b9 01 00 00 00           MOV ECX,0x1
00449316  ba 43 00 00 00           MOV EDX,0x43
0044931b  e8 50 bb fc ff           CALL 0x00414e70
00449320  56                       PUSH ESI
00449321  8b cb                    MOV ECX,EBX
00449323  e8 58 43 fc ff           CALL 0x0040d680
00449328  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
0044932c  8b 78 14                 MOV EDI,dword ptr [EAX + 0x14]
0044932f  83 c4 08                 ADD ESP,0x8
00449332  85 ff                    TEST EDI,EDI
00449334  0f 84 ae 00 00 00        JZ 0x004493e8
0044933a  bd 02 00 00 00           MOV EBP,0x2
0044933f  90                       NOP
00449340  53                       PUSH EBX
00449341  b8 01 00 00 00           MOV EAX,0x1
00449346  b9 71 00 00 00           MOV ECX,0x71
0044934b  e8 00 bb fc ff           CALL 0x00414e50
00449350  8b f0                    MOV ESI,EAX
00449352  53                       PUSH EBX
00449353  33 c0                    XOR EAX,EAX
00449355  33 c9                    XOR ECX,ECX
00449357  ba 06 00 00 00           MOV EDX,0x6
0044935c  e8 0f bb fc ff           CALL 0x00414e70
00449361  56                       PUSH ESI
00449362  8b cb                    MOV ECX,EBX
00449364  e8 17 43 fc ff           CALL 0x0040d680
00449369  68 0c 35 4b 00           PUSH 0x4b350c
0044936e  6a 0a                    PUSH 0xa
00449370  8b c3                    MOV EAX,EBX
00449372  e8 79 bb fc ff           CALL 0x00414ef0
00449377  8b f0                    MOV ESI,EAX
00449379  8d 46 01                 LEA EAX,[ESI + 0x1]
0044937c  55                       PUSH EBP
0044937d  8b cb                    MOV ECX,EBX
0044937f  e8 7c 42 fc ff           CALL 0x0040d600
00449384  8d 46 04                 LEA EAX,[ESI + 0x4]
00449387  50                       PUSH EAX
00449388  8d 46 01                 LEA EAX,[ESI + 0x1]
0044938b  8b cb                    MOV ECX,EBX
0044938d  e8 8e 42 fc ff           CALL 0x0040d620
00449392  8d 46 03                 LEA EAX,[ESI + 0x3]
00449395  55                       PUSH EBP
00449396  8b cb                    MOV ECX,EBX
00449398  e8 63 42 fc ff           CALL 0x0040d600
0044939d  8d 4e 02                 LEA ECX,[ESI + 0x2]
004493a0  51                       PUSH ECX
004493a1  8d 46 03                 LEA EAX,[ESI + 0x3]
004493a4  8b cb                    MOV ECX,EBX
004493a6  e8 75 42 fc ff           CALL 0x0040d620
004493ab  8d 46 04                 LEA EAX,[ESI + 0x4]
004493ae  50                       PUSH EAX
004493af  8b cb                    MOV ECX,EBX
004493b1  e8 ca 42 fc ff           CALL 0x0040d680
004493b6  8d 46 06                 LEA EAX,[ESI + 0x6]
004493b9  53                       PUSH EBX
004493ba  b9 fe ff ff ff           MOV ECX,0xfffffffe
004493bf  ba fc 96 4b 00           MOV EDX,0x4b96fc
004493c4  e8 47 bd fc ff           CALL 0x00415110
004493c9  8b 17                    MOV EDX,dword ptr [EDI]
004493cb  8d 46 07                 LEA EAX,[ESI + 0x7]
004493ce  53                       PUSH EBX
004493cf  b9 fe ff ff ff           MOV ECX,0xfffffffe
004493d4  e8 37 bd fc ff           CALL 0x00415110
004493d9  8b 7f 20                 MOV EDI,dword ptr [EDI + 0x20]
004493dc  83 c4 30                 ADD ESP,0x30
004493df  45                       INC EBP
004493e0  85 ff                    TEST EDI,EDI
004493e2  0f 85 58 ff ff ff        JNZ 0x00449340
004493e8  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
004493ec  8b 02                    MOV EAX,dword ptr [EDX]
004493ee  85 c0                    TEST EAX,EAX
004493f0  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
004493f4  0f 85 cb fd ff ff        JNZ 0x004491c5
004493fa  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
004493fe  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
00449402  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00449406  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00449409  40                       INC EAX
0044940a  83 c6 10                 ADD ESI,0x10
0044940d  3b c2                    CMP EAX,EDX
0044940f  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00449413  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
00449417  0f 8c 45 fc ff ff        JL 0x00449062
0044941d  68 d0 34 4b 00           PUSH 0x4b34d0
00449422  6a 04                    PUSH 0x4
00449424  8b c3                    MOV EAX,EBX
00449426  e8 c5 ba fc ff           CALL 0x00414ef0
0044942b  8b f0                    MOV ESI,EAX
0044942d  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00449431  f7 d8                    NEG EAX
00449433  50                       PUSH EAX
00449434  8b c6                    MOV EAX,ESI
00449436  8b cb                    MOV ECX,EBX
00449438  e8 e3 41 fc ff           CALL 0x0040d620
0044943d  8d 56 01                 LEA EDX,[ESI + 0x1]
00449440  52                       PUSH EDX
00449441  8b cb                    MOV ECX,EBX
00449443  e8 38 42 fc ff           CALL 0x0040d680
00449448  8d 46 02                 LEA EAX,[ESI + 0x2]
0044944b  53                       PUSH EBX
0044944c  b9 fe ff ff ff           MOV ECX,0xfffffffe
00449451  ba f8 96 4b 00           MOV EDX,0x4b96f8
00449456  e8 b5 bc fc ff           CALL 0x00415110
0044945b  83 c4 14                 ADD ESP,0x14
0044945e  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00449462  8a 48 1c                 MOV CL,byte ptr [EAX + 0x1c]
00449465  84 c9                    TEST CL,CL
00449467  74 20                    JZ 0x00449489
00449469  8b c8                    MOV ECX,EAX
0044946b  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
0044946e  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00449472  0f b6 48 09              MOVZX ECX,byte ptr [EAX + 0x9]
00449476  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
00449479  c1 ea 15                 SHR EDX,0x15
0044947c  83 e2 01                 AND EDX,0x1
0044947f  52                       PUSH EDX
00449480  51                       PUSH ECX
00449481  e8 fa 36 fc ff           CALL 0x0040cb80
00449486  83 c4 08                 ADD ESP,0x8
00449489  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0044948d  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00449491  52                       PUSH EDX
00449492  56                       PUSH ESI
00449493  e8 98 ec fb ff           CALL 0x00408130
00449498  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0044949c  50                       PUSH EAX
0044949d  56                       PUSH ESI
0044949e  e8 8d ec fb ff           CALL 0x00408130
004494a3  83 c4 10                 ADD ESP,0x10
004494a6  5f                       POP EDI
004494a7  5e                       POP ESI
004494a8  5d                       POP EBP
004494a9  5b                       POP EBX
004494aa  83 c4 34                 ADD ESP,0x34
004494ad  c3                       RET
; COMDAT tail: 60 bytes (jump table / EH funclet) from original .text
; immediately after the inventory range; verified byte-identical batch 14.
004494ae  8b ff f6 8e 44 00 00 8f 44 00 0a 8f 44 00 00 02 
004494be  02 02 02 02 02 02 02 02 02 02 02 01 02 02 02 02 
004494ce  02 02 02 02 02 02 02 02 02 02 02 02 02 02 00 02 
004494de  02 02 02 02 02 02 02 02 02 02 02 01 
