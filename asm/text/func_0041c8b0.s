; FUN_0041c8b0 @ 0x0041c8b0, 660 bytes
0041c8b0  83 ec 0c                 SUB ESP,0xc
0041c8b3  53                       PUSH EBX
0041c8b4  55                       PUSH EBP
0041c8b5  56                       PUSH ESI
0041c8b6  8b f0                    MOV ESI,EAX
0041c8b8  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0041c8bc  8b 68 0c                 MOV EBP,dword ptr [EAX + 0xc]
0041c8bf  57                       PUSH EDI
0041c8c0  8b c5                    MOV EAX,EBP
0041c8c2  e8 f9 0c ff ff           CALL 0x0040d5c0
0041c8c7  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0041c8cb  8b c5                    MOV EAX,EBP
0041c8cd  e8 be 85 ff ff           CALL 0x00414e90
0041c8d2  85 f6                    TEST ESI,ESI
0041c8d4  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0041c8d8  74 78                    JZ 0x0041c952
0041c8da  55                       PUSH EBP
0041c8db  8b c6                    MOV EAX,ESI
0041c8dd  b9 1b 00 00 00           MOV ECX,0x1b
0041c8e2  e8 69 85 ff ff           CALL 0x00414e50
0041c8e7  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
0041c8eb  8b 5c 24 2c              MOV EBX,dword ptr [ESP + 0x2c]
0041c8ef  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0041c8f3  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0041c8f7  52                       PUSH EDX
0041c8f8  8b 53 08                 MOV EDX,dword ptr [EBX + 0x8]
0041c8fb  50                       PUSH EAX
0041c8fc  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
0041c8ff  8d 4e 01                 LEA ECX,[ESI + 0x1]
0041c902  6a 18                    PUSH 0x18
0041c904  8b fd                    MOV EDI,EBP
0041c906  e8 b5 ce ff ff           CALL 0x004197c0
0041c90b  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0041c90f  83 c0 02                 ADD EAX,0x2
0041c912  50                       PUSH EAX
0041c913  51                       PUSH ECX
0041c914  50                       PUSH EAX
0041c915  6a 19                    PUSH 0x19
0041c917  8b c5                    MOV EAX,EBP
0041c919  e8 b2 84 ff ff           CALL 0x00414dd0
0041c91e  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0041c922  52                       PUSH EDX
0041c923  8b cd                    MOV ECX,EBP
0041c925  e8 56 0d ff ff           CALL 0x0040d680
0041c92a  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
0041c92e  8b 53 08                 MOV EDX,dword ptr [EBX + 0x8]
0041c931  50                       PUSH EAX
0041c932  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
0041c935  8d 4e 01                 LEA ECX,[ESI + 0x1]
0041c938  e8 03 94 ff ff           CALL 0x00415d40
0041c93d  55                       PUSH EBP
0041c93e  8b c6                    MOV EAX,ESI
0041c940  b9 01 00 00 00           MOV ECX,0x1
0041c945  ba 07 00 00 00           MOV EDX,0x7
0041c94a  e8 21 85 ff ff           CALL 0x00414e70
0041c94f  83 c4 2c                 ADD ESP,0x2c
0041c952  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0041c956  8b 11                    MOV EDX,dword ptr [ECX]
0041c958  8a 42 1e                 MOV AL,byte ptr [EDX + 0x1e]
0041c95b  84 c0                    TEST AL,AL
0041c95d  74 0a                    JZ 0x0041c969
0041c95f  5f                       POP EDI
0041c960  5e                       POP ESI
0041c961  5d                       POP EBP
0041c962  33 c0                    XOR EAX,EAX
0041c964  5b                       POP EBX
0041c965  83 c4 0c                 ADD ESP,0xc
0041c968  c3                       RET
0041c969  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0041c96d  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0041c971  8b f5                    MOV ESI,EBP
0041c973  e8 08 a2 ff ff           CALL 0x00416b80
0041c978  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
0041c97c  0f b6 07                 MOVZX EAX,byte ptr [EDI]
0041c97f  83 c0 fa                 ADD EAX,-0x6
0041c982  83 f8 04                 CMP EAX,0x4
0041c985  0f 87 4a 01 00 00        JA 0x0041cad5
0041c98b  ff 24 85 44 cb 41 00     JMP dword ptr [EAX*0x4 + 0x41cb44]
0041c992  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0041c996  8b c2                    MOV EAX,EDX
0041c998  e8 63 22 ff ff           CALL 0x0040ec00
0041c99d  8b d8                    MOV EBX,EAX
0041c99f  8b c2                    MOV EAX,EDX
0041c9a1  e8 5a 22 ff ff           CALL 0x0040ec00
0041c9a6  8b f0                    MOV ESI,EAX
0041c9a8  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0041c9ac  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
0041c9af  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
0041c9b2  53                       PUSH EBX
0041c9b3  51                       PUSH ECX
0041c9b4  52                       PUSH EDX
0041c9b5  6a 1e                    PUSH 0x1e
0041c9b7  8b c5                    MOV EAX,EBP
0041c9b9  e8 12 84 ff ff           CALL 0x00414dd0
0041c9be  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
0041c9c1  55                       PUSH EBP
0041c9c2  8b c6                    MOV EAX,ESI
0041c9c4  ba 36 00 00 00           MOV EDX,0x36
0041c9c9  e8 a2 84 ff ff           CALL 0x00414e70
0041c9ce  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0041c9d1  56                       PUSH ESI
0041c9d2  53                       PUSH EBX
0041c9d3  50                       PUSH EAX
0041c9d4  6a 37                    PUSH 0x37
0041c9d6  8b c5                    MOV EAX,EBP
0041c9d8  e8 f3 83 ff ff           CALL 0x00414dd0
0041c9dd  83 c4 24                 ADD ESP,0x24
0041c9e0  b2 08                    MOV DL,0x8
0041c9e2  8b c5                    MOV EAX,EBP
0041c9e4  e8 77 0c ff ff           CALL 0x0040d660
0041c9e9  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0041c9ed  e8 2e 22 ff ff           CALL 0x0040ec20
0041c9f2  8b f3                    MOV ESI,EBX
0041c9f4  e8 27 22 ff ff           CALL 0x0040ec20
0041c9f9  e9 fe 00 00 00           JMP 0x0041cafc
0041c9fe  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0041ca02  8b 08                    MOV ECX,dword ptr [EAX]
0041ca04  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
0041ca07  8a 5f 01                 MOV BL,byte ptr [EDI + 0x1]
0041ca0a  8d 70 05                 LEA ESI,[EAX + 0x5]
0041ca0d  8b 02                    MOV EAX,dword ptr [EDX]
0041ca0f  e8 fc 8d ff ff           CALL 0x00415810
0041ca14  88 06                    MOV byte ptr [ESI],AL
0041ca16  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0041ca1a  e8 e1 21 ff ff           CALL 0x0040ec00
0041ca1f  6a 01                    PUSH 0x1
0041ca21  56                       PUSH ESI
0041ca22  8b 74 24 30              MOV ESI,dword ptr [ESP + 0x30]
0041ca26  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0041ca29  6a 1e                    PUSH 0x1e
0041ca2b  b9 01 00 00 00           MOV ECX,0x1
0041ca30  8b fd                    MOV EDI,EBP
0041ca32  8b d8                    MOV EBX,EAX
0041ca34  e8 87 cd ff ff           CALL 0x004197c0
0041ca39  8b 7e 08                 MOV EDI,dword ptr [ESI + 0x8]
0041ca3c  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0041ca40  b9 01 00 00 00           MOV ECX,0x1
0041ca45  e8 e6 20 ff ff           CALL 0x0040eb30
0041ca4a  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
0041ca4e  8b 49 04                 MOV ECX,dword ptr [ECX + 0x4]
0041ca51  55                       PUSH EBP
0041ca52  8b c3                    MOV EAX,EBX
0041ca54  ba 46 00 00 00           MOV EDX,0x46
0041ca59  e8 12 84 ff ff           CALL 0x00414e70
0041ca5e  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0041ca62  83 c4 10                 ADD ESP,0x10
0041ca65  8b f3                    MOV ESI,EBX
0041ca67  e8 b4 21 ff ff           CALL 0x0040ec20
0041ca6c  e9 8b 00 00 00           JMP 0x0041cafc
0041ca71  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0041ca75  8b 7f 04                 MOV EDI,dword ptr [EDI + 0x4]
0041ca78  8b 72 08                 MOV ESI,dword ptr [EDX + 0x8]
0041ca7b  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
0041ca7f  6a 01                    PUSH 0x1
0041ca81  e8 aa 91 ff ff           CALL 0x00415c30
0041ca86  83 c4 04                 ADD ESP,0x4
0041ca89  eb 71                    JMP 0x0041cafc
0041ca8b  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
0041ca8e  85 c0                    TEST EAX,EAX
0041ca90  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
0041ca94  75 15                    JNZ 0x0041caab
0041ca96  8b 73 0c                 MOV ESI,dword ptr [EBX + 0xc]
0041ca99  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0041ca9d  e8 be 21 ff ff           CALL 0x0040ec60
0041caa2  89 47 08                 MOV dword ptr [EDI + 0x8],EAX
0041caa5  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
0041caa8  89 47 0c                 MOV dword ptr [EDI + 0xc],EAX
0041caab  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
0041caae  8b 73 08                 MOV ESI,dword ptr [EBX + 0x8]
0041cab1  8b 7f 08                 MOV EDI,dword ptr [EDI + 0x8]
0041cab4  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
0041cab8  51                       PUSH ECX
0041cab9  e8 72 91 ff ff           CALL 0x00415c30
0041cabe  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0041cac2  8b 42 04                 MOV EAX,dword ptr [EDX + 0x4]
0041cac5  55                       PUSH EBP
0041cac6  b9 04 00 00 00           MOV ECX,0x4
0041cacb  e8 80 83 ff ff           CALL 0x00414e50
0041cad0  83 c4 08                 ADD ESP,0x8
0041cad3  eb 27                    JMP 0x0041cafc
0041cad5  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
0041cad9  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0041cadc  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0041cadf  55                       PUSH EBP
0041cae0  ba 10 00 00 00           MOV EDX,0x10
0041cae5  e8 86 83 ff ff           CALL 0x00414e70
0041caea  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0041caed  8b 7e 08                 MOV EDI,dword ptr [ESI + 0x8]
0041caf0  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0041caf4  83 c4 04                 ADD ESP,0x4
0041caf7  e8 34 20 ff ff           CALL 0x0040eb30
0041cafc  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0041cb00  8b 40 30                 MOV EAX,dword ptr [EAX + 0x30]
0041cb03  85 c0                    TEST EAX,EAX
0041cb05  74 14                    JZ 0x0041cb1b
0041cb07  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
0041cb0b  6a ff                    PUSH -0x1
0041cb0d  51                       PUSH ECX
0041cb0e  50                       PUSH EAX
0041cb0f  6a 73                    PUSH 0x73
0041cb11  8b c5                    MOV EAX,EBP
0041cb13  e8 b8 82 ff ff           CALL 0x00414dd0
0041cb18  83 c4 10                 ADD ESP,0x10
0041cb1b  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0041cb1f  8b cd                    MOV ECX,EBP
0041cb21  e8 ba 09 ff ff           CALL 0x0040d4e0
0041cb26  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0041cb2a  55                       PUSH EBP
0041cb2b  b9 03 00 00 00           MOV ECX,0x3
0041cb30  e8 1b 83 ff ff           CALL 0x00414e50
0041cb35  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0041cb39  83 c4 04                 ADD ESP,0x4
0041cb3c  5f                       POP EDI
0041cb3d  5e                       POP ESI
0041cb3e  5d                       POP EBP
0041cb3f  5b                       POP EBX
0041cb40  83 c4 0c                 ADD ESP,0xc
0041cb43  c3                       RET
; COMDAT tail: 20 bytes (jump/index table) from original .text
; immediately after the inventory range; verified B19R11 record
; (next function 0x41cb60).
0041cb44  71 ca 41 00 fe c9 41 00 92 c9 41 00 92 c9 41 00 8b ca 41 00 
