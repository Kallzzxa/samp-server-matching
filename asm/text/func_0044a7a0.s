; FUN_0044a7a0 @ 0x0044a7a0, 615 bytes
0044a7a0  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
0044a7a4  8b 81 a8 01 00 00        MOV EAX,dword ptr [ECX + 0x1a8]
0044a7aa  83 ec 38                 SUB ESP,0x38
0044a7ad  85 c0                    TEST EAX,EAX
0044a7af  55                       PUSH EBP
0044a7b0  56                       PUSH ESI
0044a7b1  57                       PUSH EDI
0044a7b2  74 08                    JZ 0x0044a7bc
0044a7b4  8b f8                    MOV EDI,EAX
0044a7b6  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
0044a7ba  eb 06                    JMP 0x0044a7c2
0044a7bc  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0044a7c0  8b f9                    MOV EDI,ECX
0044a7c2  8b 31                    MOV ESI,dword ptr [ECX]
0044a7c4  b8 18 00 00 00           MOV EAX,0x18
0044a7c9  8b d6                    MOV EDX,ESI
0044a7cb  89 74 24 0c              MOV dword ptr [ESP + 0xc],ESI
0044a7cf  c7 44 24 14 00 00 00 00  MOV dword ptr [ESP + 0x14],0x0
0044a7d7  e8 94 d3 fc ff           CALL 0x00417b70
0044a7dc  8b e8                    MOV EBP,EAX
0044a7de  85 ed                    TEST EBP,EBP
0044a7e0  74 26                    JZ 0x0044a808
0044a7e2  8b 87 28 02 00 00        MOV EAX,dword ptr [EDI + 0x228]
0044a7e8  89 45 14                 MOV dword ptr [EBP + 0x14],EAX
0044a7eb  b8 18 00 00 00           MOV EAX,0x18
0044a7f0  8b d6                    MOV EDX,ESI
0044a7f2  89 af 28 02 00 00        MOV dword ptr [EDI + 0x228],EBP
0044a7f8  e8 73 d3 fc ff           CALL 0x00417b70
0044a7fd  85 c0                    TEST EAX,EAX
0044a7ff  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0044a803  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
0044a806  75 09                    JNZ 0x0044a811
0044a808  5f                       POP EDI
0044a809  5e                       POP ESI
0044a80a  33 c0                    XOR EAX,EAX
0044a80c  5d                       POP EBP
0044a80d  83 c4 38                 ADD ESP,0x38
0044a810  c3                       RET
0044a811  8b 4c 24 54              MOV ECX,dword ptr [ESP + 0x54]
0044a815  8b 7c 24 4c              MOV EDI,dword ptr [ESP + 0x4c]
0044a819  c7 40 10 01 00 00 00     MOV dword ptr [EAX + 0x10],0x1
0044a820  83 c8 ff                 OR EAX,0xffffffff
0044a823  89 45 0c                 MOV dword ptr [EBP + 0xc],EAX
0044a826  89 45 10                 MOV dword ptr [EBP + 0x10],EAX
0044a829  53                       PUSH EBX
0044a82a  b8 30 02 00 00           MOV EAX,0x230
0044a82f  8b d6                    MOV EDX,ESI
0044a831  89 7d 00                 MOV dword ptr [EBP],EDI
0044a834  89 4d 04                 MOV dword ptr [EBP + 0x4],ECX
0044a837  e8 34 d3 fc ff           CALL 0x00417b70
0044a83c  8b d8                    MOV EBX,EAX
0044a83e  85 db                    TEST EBX,EBX
0044a840  75 08                    JNZ 0x0044a84a
0044a842  5b                       POP EBX
0044a843  5f                       POP EDI
0044a844  5e                       POP ESI
0044a845  5d                       POP EBP
0044a846  83 c4 38                 ADD ESP,0x38
0044a849  c3                       RET
0044a84a  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
0044a84e  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0044a852  33 d2                    XOR EDX,EDX
0044a854  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
0044a858  89 54 24 28              MOV dword ptr [ESP + 0x28],EDX
0044a85c  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
0044a860  89 54 24 30              MOV dword ptr [ESP + 0x30],EDX
0044a864  89 54 24 34              MOV dword ptr [ESP + 0x34],EDX
0044a868  89 54 24 38              MOV dword ptr [ESP + 0x38],EDX
0044a86c  89 54 24 3c              MOV dword ptr [ESP + 0x3c],EDX
0044a870  89 54 24 40              MOV dword ptr [ESP + 0x40],EDX
0044a874  89 54 24 44              MOV dword ptr [ESP + 0x44],EDX
0044a878  89 5c 24 24              MOV dword ptr [ESP + 0x24],EBX
0044a87c  89 8b a8 01 00 00        MOV dword ptr [EBX + 0x1a8],ECX
0044a882  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
0044a886  89 33                    MOV dword ptr [EBX],ESI
0044a888  89 83 ac 01 00 00        MOV dword ptr [EBX + 0x1ac],EAX
0044a88e  8b 17                    MOV EDX,dword ptr [EDI]
0044a890  89 93 08 02 00 00        MOV dword ptr [EBX + 0x208],EDX
0044a896  8a 47 08                 MOV AL,byte ptr [EDI + 0x8]
0044a899  88 83 b8 01 00 00        MOV byte ptr [EBX + 0x1b8],AL
0044a89f  dd 81 c0 01 00 00        FLD double ptr [ECX + 0x1c0]
0044a8a5  8b fb                    MOV EDI,EBX
0044a8a7  dd 9b c0 01 00 00        FSTP double ptr [EBX + 0x1c0]
0044a8ad  e8 6e 1e fd ff           CALL 0x0041c720
0044a8b2  8b f8                    MOV EDI,EAX
0044a8b4  85 ff                    TEST EDI,EDI
0044a8b6  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
0044a8ba  0f 84 33 01 00 00        JZ 0x0044a9f3
0044a8c0  8b 54 24 50              MOV EDX,dword ptr [ESP + 0x50]
0044a8c4  8b 02                    MOV EAX,dword ptr [EDX]
0044a8c6  50                       PUSH EAX
0044a8c7  68 2c 9d 4b 00           PUSH 0x4b9d2c
0044a8cc  e8 4f e0 fc ff           CALL 0x00418920
0044a8d1  8b d0                    MOV EDX,EAX
0044a8d3  57                       PUSH EDI
0044a8d4  83 c9 ff                 OR ECX,0xffffffff
0044a8d7  83 c8 ff                 OR EAX,0xffffffff
0044a8da  e8 31 a8 fc ff           CALL 0x00415110
0044a8df  8b 4c 24 5c              MOV ECX,dword ptr [ESP + 0x5c]
0044a8e3  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
0044a8e6  83 c4 0c                 ADD ESP,0xc
0044a8e9  85 c0                    TEST EAX,EAX
0044a8eb  74 66                    JZ 0x0044a953
0044a8ed  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0044a8f1  6a 00                    PUSH 0x0
0044a8f3  50                       PUSH EAX
0044a8f4  52                       PUSH EDX
0044a8f5  e8 16 5a fd ff           CALL 0x00420310
0044a8fa  83 c4 0c                 ADD ESP,0xc
0044a8fd  8b f8                    MOV EDI,EAX
0044a8ff  8d 74 24 24              LEA ESI,[ESP + 0x24]
0044a903  e8 98 a2 fd ff           CALL 0x00424ba0
0044a908  85 c0                    TEST EAX,EAX
0044a90a  75 33                    JNZ 0x0044a93f
0044a90c  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0044a910  8a 48 1e                 MOV CL,byte ptr [EAX + 0x1e]
0044a913  84 c9                    TEST CL,CL
0044a915  75 28                    JNZ 0x0044a93f
0044a917  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0044a91b  e8 70 a5 fc ff           CALL 0x00414e90
0044a920  6a 08                    PUSH 0x8
0044a922  8b f0                    MOV ESI,EAX
0044a924  56                       PUSH ESI
0044a925  57                       PUSH EDI
0044a926  53                       PUSH EBX
0044a927  e8 94 a8 fe ff           CALL 0x004351c0
0044a92c  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0044a930  83 c4 10                 ADD ESP,0x10
0044a933  57                       PUSH EDI
0044a934  51                       PUSH ECX
0044a935  e8 96 af fc ff           CALL 0x004158d0
0044a93a  83 c4 08                 ADD ESP,0x8
0044a93d  eb 18                    JMP 0x0044a957
0044a93f  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0044a943  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
0044a947  57                       PUSH EDI
0044a948  51                       PUSH ECX
0044a949  e8 82 af fc ff           CALL 0x004158d0
0044a94e  83 c4 08                 ADD ESP,0x8
0044a951  eb 04                    JMP 0x0044a957
0044a953  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
0044a957  8b 54 24 58              MOV EDX,dword ptr [ESP + 0x58]
0044a95b  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
0044a95f  8b 40 1c                 MOV EAX,dword ptr [EAX + 0x1c]
0044a962  52                       PUSH EDX
0044a963  8b fb                    MOV EDI,EBX
0044a965  e8 d6 fc ff ff           CALL 0x0044a640
0044a96a  83 c4 04                 ADD ESP,0x4
0044a96d  85 f6                    TEST ESI,ESI
0044a96f  74 0f                    JZ 0x0044a980
0044a971  8b d6                    MOV EDX,ESI
0044a973  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
0044a977  8b ce                    MOV ECX,ESI
0044a979  e8 62 2b fc ff           CALL 0x0040d4e0
0044a97e  eb 04                    JMP 0x0044a984
0044a980  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
0044a984  56                       PUSH ESI
0044a985  b8 06 00 00 00           MOV EAX,0x6
0044a98a  e8 a1 a4 fc ff           CALL 0x00414e30
0044a98f  8b 4c 24 50              MOV ECX,dword ptr [ESP + 0x50]
0044a993  83 c4 04                 ADD ESP,0x4
0044a996  8b c3                    MOV EAX,EBX
0044a998  e8 53 59 fc ff           CALL 0x004102f0
0044a99d  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0044a9a1  8a 41 1e                 MOV AL,byte ptr [ECX + 0x1e]
0044a9a4  84 c0                    TEST AL,AL
0044a9a6  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
0044a9aa  75 19                    JNZ 0x0044a9c5
0044a9ac  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0044a9b0  8d 57 04                 LEA EDX,[EDI + 0x4]
0044a9b3  05 a4 01 00 00           ADD EAX,0x1a4
0044a9b8  52                       PUSH EDX
0044a9b9  8b ce                    MOV ECX,ESI
0044a9bb  e8 10 2c fc ff           CALL 0x0040d5d0
0044a9c0  83 c4 04                 ADD ESP,0x4
0044a9c3  89 07                    MOV dword ptr [EDI],EAX
0044a9c5  8b 43 48                 MOV EAX,dword ptr [EBX + 0x48]
0044a9c8  8b 54 24 50              MOV EDX,dword ptr [ESP + 0x50]
0044a9cc  89 47 08                 MOV dword ptr [EDI + 0x8],EAX
0044a9cf  8b 4b 44                 MOV ECX,dword ptr [EBX + 0x44]
0044a9d2  89 4f 0c                 MOV dword ptr [EDI + 0xc],ECX
0044a9d5  89 57 14                 MOV dword ptr [EDI + 0x14],EDX
0044a9d8  8b 83 b0 01 00 00        MOV EAX,dword ptr [EBX + 0x1b0]
0044a9de  89 45 0c                 MOV dword ptr [EBP + 0xc],EAX
0044a9e1  8b 8b b4 01 00 00        MOV ECX,dword ptr [EBX + 0x1b4]
0044a9e7  89 4d 10                 MOV dword ptr [EBP + 0x10],ECX
0044a9ea  e8 61 a8 fc ff           CALL 0x00415250
0044a9ef  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0044a9f3  53                       PUSH EBX
0044a9f4  56                       PUSH ESI
0044a9f5  e8 36 d7 fb ff           CALL 0x00408130
0044a9fa  83 c4 08                 ADD ESP,0x8
0044a9fd  5b                       POP EBX
0044a9fe  5f                       POP EDI
0044a9ff  5e                       POP ESI
0044aa00  8b c5                    MOV EAX,EBP
0044aa02  5d                       POP EBP
0044aa03  83 c4 38                 ADD ESP,0x38
0044aa06  c3                       RET
