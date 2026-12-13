; FUN_00424790 @ 0x00424790, 694 bytes
00424790  83 ec 18                 SUB ESP,0x18
00424793  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00424797  55                       PUSH EBP
00424798  8b 68 0c                 MOV EBP,dword ptr [EAX + 0xc]
0042479b  56                       PUSH ESI
0042479c  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
004247a0  66 8b 46 02              MOV AX,word ptr [ESI + 0x2]
004247a4  a8 04                    TEST AL,0x4
004247a6  57                       PUSH EDI
004247a7  8b 7d 00                 MOV EDI,dword ptr [EBP]
004247aa  89 7c 24 0c              MOV dword ptr [ESP + 0xc],EDI
004247ae  74 0c                    JZ 0x004247bc
004247b0  5f                       POP EDI
004247b1  5e                       POP ESI
004247b2  b8 01 00 00 00           MOV EAX,0x1
004247b7  5d                       POP EBP
004247b8  83 c4 18                 ADD ESP,0x18
004247bb  c3                       RET
004247bc  0f b6 0e                 MOVZX ECX,byte ptr [ESI]
004247bf  83 c8 04                 OR EAX,0x4
004247c2  83 c1 ec                 ADD ECX,-0x14
004247c5  81 f9 87 00 00 00        CMP ECX,0x87
004247cb  53                       PUSH EBX
004247cc  66 89 46 02              MOV word ptr [ESI + 0x2],AX
004247d0  0f 87 49 02 00 00        JA 0x00424a1f
004247d6  0f b6 89 60 4a 42 00     MOVZX ECX,byte ptr [ECX + 0x424a60]
004247dd  ff 24 8d 48 4a 42 00     JMP dword ptr [ECX*0x4 + 0x424a48]
004247e4  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
004247e7  56                       PUSH ESI
004247e8  55                       PUSH EBP
004247e9  52                       PUSH EDX
004247ea  6a 00                    PUSH 0x0
004247ec  6a 00                    PUSH 0x0
004247ee  57                       PUSH EDI
004247ef  e8 cc f9 ff ff           CALL 0x004241c0
004247f4  83 c4 18                 ADD ESP,0x18
004247f7  5b                       POP EBX
004247f8  5f                       POP EDI
004247f9  5e                       POP ESI
004247fa  5d                       POP EBP
004247fb  83 c4 18                 ADD ESP,0x18
004247fe  c3                       RET
004247ff  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00424802  80 38 1a                 CMP byte ptr [EAX],0x1a
00424805  75 07                    JNZ 0x0042480e
00424807  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0042480a  33 c9                    XOR ECX,ECX
0042480c  eb 0c                    JMP 0x0042481a
0042480e  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00424811  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
00424814  8b 49 04                 MOV ECX,dword ptr [ECX + 0x4]
00424817  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
0042481a  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
0042481d  8b 52 04                 MOV EDX,dword ptr [EDX + 0x4]
00424820  56                       PUSH ESI
00424821  55                       PUSH EBP
00424822  50                       PUSH EAX
00424823  52                       PUSH EDX
00424824  51                       PUSH ECX
00424825  57                       PUSH EDI
00424826  e8 95 f9 ff ff           CALL 0x004241c0
0042482b  83 c4 18                 ADD ESP,0x18
0042482e  5b                       POP EBX
0042482f  5f                       POP EDI
00424830  5e                       POP ESI
00424831  5d                       POP EBP
00424832  83 c4 18                 ADD ESP,0x18
00424835  c3                       RET
00424836  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
00424839  33 c9                    XOR ECX,ECX
0042483b  3b c1                    CMP EAX,ECX
0042483d  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00424841  74 08                    JZ 0x0042484b
00424843  8b 10                    MOV EDX,dword ptr [EAX]
00424845  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
00424849  eb 04                    JMP 0x0042484f
0042484b  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
0042484f  8b 3f                    MOV EDI,dword ptr [EDI]
00424851  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
00424854  8b 5e 04                 MOV EBX,dword ptr [ESI + 0x4]
00424857  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
0042485b  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
0042485f  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
00424862  8a 51 49                 MOV DL,byte ptr [ECX + 0x49]
00424865  8b cb                    MOV ECX,EBX
00424867  88 54 24 1c              MOV byte ptr [ESP + 0x1c],DL
0042486b  e8 10 3b fe ff           CALL 0x00408380
00424870  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00424874  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00424878  6a 00                    PUSH 0x0
0042487a  51                       PUSH ECX
0042487b  52                       PUSH EDX
0042487c  50                       PUSH EAX
0042487d  53                       PUSH EBX
0042487e  57                       PUSH EDI
0042487f  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
00424883  e8 88 6e ff ff           CALL 0x0041b710
00424888  8b f8                    MOV EDI,EAX
0042488a  83 c4 18                 ADD ESP,0x18
0042488d  85 ff                    TEST EDI,EDI
0042488f  75 31                    JNZ 0x004248c2
00424891  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00424895  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00424899  50                       PUSH EAX
0042489a  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0042489e  50                       PUSH EAX
0042489f  8b 02                    MOV EAX,dword ptr [EDX]
004248a1  6a ff                    PUSH -0x1
004248a3  51                       PUSH ECX
004248a4  53                       PUSH EBX
004248a5  50                       PUSH EAX
004248a6  e8 65 6e ff ff           CALL 0x0041b710
004248ab  8b f8                    MOV EDI,EAX
004248ad  83 c4 18                 ADD ESP,0x18
004248b0  85 ff                    TEST EDI,EDI
004248b2  0f 84 9a 00 00 00        JZ 0x00424952
004248b8  c7 44 24 20 01 00 00 00  MOV dword ptr [ESP + 0x20],0x1
004248c0  eb 0e                    JMP 0x004248d0
004248c2  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
004248c5  33 c9                    XOR ECX,ECX
004248c7  85 c0                    TEST EAX,EAX
004248c9  0f 94 c1                 SETZ CL
004248cc  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
004248d0  8b 57 18                 MOV EDX,dword ptr [EDI + 0x18]
004248d3  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004248d7  6a 00                    PUSH 0x0
004248d9  52                       PUSH EDX
004248da  6a 00                    PUSH 0x0
004248dc  6a 1f                    PUSH 0x1f
004248de  e8 7d 62 ff ff           CALL 0x0041ab60
004248e3  83 c4 10                 ADD ESP,0x10
004248e6  85 c0                    TEST EAX,EAX
004248e8  74 31                    JZ 0x0042491b
004248ea  83 f8 01                 CMP EAX,0x1
004248ed  75 1c                    JNZ 0x0042490b
004248ef  8b 47 18                 MOV EAX,dword ptr [EDI + 0x18]
004248f2  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
004248f6  50                       PUSH EAX
004248f7  68 6c 78 4b 00           PUSH 0x4b786c
004248fc  e8 ff 41 ff ff           CALL 0x00418b00
00424901  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
00424904  83 c4 08                 ADD ESP,0x8
00424907  40                       INC EAX
00424908  89 45 10                 MOV dword ptr [EBP + 0x10],EAX
0042490b  5b                       POP EBX
0042490c  5f                       POP EDI
0042490d  c6 06 62                 MOV byte ptr [ESI],0x62
00424910  5e                       POP ESI
00424911  b8 01 00 00 00           MOV EAX,0x1
00424916  5d                       POP EBP
00424917  83 c4 18                 ADD ESP,0x18
0042491a  c3                       RET
0042491b  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0042491f  85 c0                    TEST EAX,EAX
00424921  74 4f                    JZ 0x00424972
00424923  8a 45 14                 MOV AL,byte ptr [EBP + 0x14]
00424926  84 c0                    TEST AL,AL
00424928  75 48                    JNZ 0x00424972
0042492a  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0042492e  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00424932  53                       PUSH EBX
00424933  51                       PUSH ECX
00424934  68 48 78 4b 00           PUSH 0x4b7848
00424939  e8 c2 41 ff ff           CALL 0x00418b00
0042493e  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
00424941  83 c4 0c                 ADD ESP,0xc
00424944  40                       INC EAX
00424945  89 45 10                 MOV dword ptr [EBP + 0x10],EAX
00424948  c7 44 24 30 00 00 00 00  MOV dword ptr [ESP + 0x30],0x0
00424950  eb 59                    JMP 0x004249ab
00424952  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00424956  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0042495a  53                       PUSH EBX
0042495b  52                       PUSH EDX
0042495c  68 30 78 4b 00           PUSH 0x4b7830
00424961  e8 9a 41 ff ff           CALL 0x00418b00
00424966  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
00424969  83 c4 0c                 ADD ESP,0xc
0042496c  40                       INC EAX
0042496d  89 45 10                 MOV dword ptr [EBP + 0x10],EAX
00424970  eb 39                    JMP 0x004249ab
00424972  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00424976  85 c0                    TEST EAX,EAX
00424978  74 1e                    JZ 0x00424998
0042497a  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0042497e  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00424982  53                       PUSH EBX
00424983  50                       PUSH EAX
00424984  68 00 78 4b 00           PUSH 0x4b7800
00424989  e8 72 41 ff ff           CALL 0x00418b00
0042498e  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
00424991  83 c4 0c                 ADD ESP,0xc
00424994  40                       INC EAX
00424995  89 45 10                 MOV dword ptr [EBP + 0x10],EAX
00424998  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0042499c  85 c0                    TEST EAX,EAX
0042499e  74 0b                    JZ 0x004249ab
004249a0  c6 06 99                 MOV byte ptr [ESI],0x99
004249a3  c6 45 15 01              MOV byte ptr [EBP + 0x15],0x1
004249a7  c6 45 14 00              MOV byte ptr [EBP + 0x14],0x0
004249ab  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
004249af  8b 5c 24 2c              MOV EBX,dword ptr [ESP + 0x2c]
004249b3  e8 08 99 fe ff           CALL 0x0040e2c0
004249b8  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
004249bc  85 c0                    TEST EAX,EAX
004249be  74 04                    JZ 0x004249c4
004249c0  c6 45 14 01              MOV byte ptr [EBP + 0x14],0x1
004249c4  5b                       POP EBX
004249c5  5f                       POP EDI
004249c6  5e                       POP ESI
004249c7  b8 01 00 00 00           MOV EAX,0x1
004249cc  5d                       POP EBP
004249cd  83 c4 18                 ADD ESP,0x18
004249d0  c3                       RET
004249d1  f6 c4 08                 TEST AH,0x8
004249d4  74 49                    JZ 0x00424a1f
004249d6  8a 45 16                 MOV AL,byte ptr [EBP + 0x16]
004249d9  84 c0                    TEST AL,AL
004249db  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
004249de  74 0d                    JZ 0x004249ed
004249e0  68 d4 77 4b 00           PUSH 0x4b77d4
004249e5  e8 16 41 ff ff           CALL 0x00418b00
004249ea  83 c4 04                 ADD ESP,0x4
004249ed  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
004249f0  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
004249f4  51                       PUSH ECX
004249f5  52                       PUSH EDX
004249f6  e8 55 0d ff ff           CALL 0x00415750
004249fb  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004249fe  83 c4 08                 ADD ESP,0x8
00424a01  3b d8                    CMP EBX,EAX
00424a03  74 1a                    JZ 0x00424a1f
00424a05  80 4e 02 20              OR byte ptr [ESI + 0x2],0x20
00424a09  eb 14                    JMP 0x00424a1f
00424a0b  8a 45 16                 MOV AL,byte ptr [EBP + 0x16]
00424a0e  84 c0                    TEST AL,AL
00424a10  74 0d                    JZ 0x00424a1f
00424a12  68 a8 77 4b 00           PUSH 0x4b77a8
00424a17  e8 e4 40 ff ff           CALL 0x00418b00
00424a1c  83 c4 04                 ADD ESP,0x4
00424a1f  8b 47 40                 MOV EAX,dword ptr [EDI + 0x40]
00424a22  85 c0                    TEST EAX,EAX
00424a24  75 13                    JNZ 0x00424a39
00424a26  8b 07                    MOV EAX,dword ptr [EDI]
00424a28  8a 48 1e                 MOV CL,byte ptr [EAX + 0x1e]
00424a2b  84 c9                    TEST CL,CL
00424a2d  75 0a                    JNZ 0x00424a39
00424a2f  5b                       POP EBX
00424a30  5f                       POP EDI
00424a31  5e                       POP ESI
00424a32  33 c0                    XOR EAX,EAX
00424a34  5d                       POP EBP
00424a35  83 c4 18                 ADD ESP,0x18
00424a38  c3                       RET
00424a39  5b                       POP EBX
00424a3a  5f                       POP EDI
00424a3b  5e                       POP ESI
00424a3c  b8 02 00 00 00           MOV EAX,0x2
00424a41  5d                       POP EBP
00424a42  83 c4 18                 ADD ESP,0x18
00424a45  c3                       RET
; COMDAT tail: 158 bytes (jump table/funclet) from original .text
; immediately after the inventory range; verified batch 17.
00424a46  8b ff d1 49 42 00 e4 47 42 00 ff 47 42 00 0b 4a 
00424a56  42 00 36 48 42 00 1f 4a 42 00 00 05 05 05 05 05 
00424a66  01 05 05 05 05 05 05 05 05 05 05 05 05 05 05 05 
00424a76  05 05 05 05 05 05 05 05 05 05 05 05 05 05 05 05 
00424a86  05 05 05 05 05 05 05 05 05 05 05 05 05 05 00 05 
00424a96  05 05 05 05 05 05 05 05 05 05 05 05 05 05 05 05 
00424aa6  05 05 05 05 05 05 05 05 05 05 05 05 05 05 05 05 
00424ab6  05 05 05 05 05 05 05 05 05 05 00 05 02 05 05 05 
00424ac6  05 05 05 05 05 05 05 05 05 05 05 03 05 05 05 05 
00424ad6  05 05 05 05 05 05 05 05 05 05 05 05 05 04 
; COMDAT tail: 4 bytes (jump/index table) from original .text
; immediately after the inventory range; verified B19R11 record
; (next function 0x424af0).
00424ae4  05 05 05 04 
