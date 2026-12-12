; FUN_0044d6f0 @ 0x0044d6f0, 334 bytes
0044d6f0  83 ec 08                 SUB ESP,0x8
0044d6f3  53                       PUSH EBX
0044d6f4  55                       PUSH EBP
0044d6f5  56                       PUSH ESI
0044d6f6  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
0044d6fa  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
0044d6fd  33 db                    XOR EBX,EBX
0044d6ff  50                       PUSH EAX
0044d700  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
0044d704  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
0044d708  e8 43 a7 fb ff           CALL 0x00407e50
0044d70d  8b ae 24 01 00 00        MOV EBP,dword ptr [ESI + 0x124]
0044d713  83 c4 04                 ADD ESP,0x4
0044d716  3b eb                    CMP EBP,EBX
0044d718  75 27                    JNZ 0x0044d741
0044d71a  53                       PUSH EBX
0044d71b  6a 15                    PUSH 0x15
0044d71d  8b c6                    MOV EAX,ESI
0044d71f  e8 6c 22 fe ff           CALL 0x0042f990
0044d724  8b 4e 44                 MOV ECX,dword ptr [ESI + 0x44]
0044d727  51                       PUSH ECX
0044d728  e8 63 a7 fb ff           CALL 0x00407e90
0044d72d  68 4a 6b 01 00           PUSH 0x16b4a
0044d732  e8 89 00 fd ff           CALL 0x0041d7c0
0044d737  83 c4 10                 ADD ESP,0x10
0044d73a  5e                       POP ESI
0044d73b  5d                       POP EBP
0044d73c  5b                       POP EBX
0044d73d  83 c4 08                 ADD ESP,0x8
0044d740  c3                       RET
0044d741  57                       PUSH EDI
0044d742  b8 30 02 00 00           MOV EAX,0x230
0044d747  8b d6                    MOV EDX,ESI
0044d749  e8 22 a4 fc ff           CALL 0x00417b70
0044d74e  8b f8                    MOV EDI,EAX
0044d750  3b fb                    CMP EDI,EBX
0044d752  75 0a                    JNZ 0x0044d75e
0044d754  b9 07 00 00 00           MOV ECX,0x7
0044d759  e9 c3 00 00 00           JMP 0x0044d821
0044d75e  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0044d762  dd 05 08 6a 4b 00        FLD double ptr [0x004b6a08]
0044d768  8d 54 24 10              LEA EDX,[ESP + 0x10]
0044d76c  dd 9f c0 01 00 00        FSTP double ptr [EDI + 0x1c0]
0044d772  52                       PUSH EDX
0044d773  50                       PUSH EAX
0044d774  57                       PUSH EDI
0044d775  c6 87 14 02 00 00 01     MOV byte ptr [EDI + 0x214],0x1
0044d77c  89 37                    MOV dword ptr [EDI],ESI
0044d77e  e8 bd fb ff ff           CALL 0x0044d340
0044d783  83 c4 0c                 ADD ESP,0xc
0044d786  85 c0                    TEST EAX,EAX
0044d788  75 4b                    JNZ 0x0044d7d5
0044d78a  8b 87 00 02 00 00        MOV EAX,dword ptr [EDI + 0x200]
0044d790  3b c3                    CMP EAX,EBX
0044d792  74 41                    JZ 0x0044d7d5
0044d794  38 5e 1e                 CMP byte ptr [ESI + 0x1e],BL
0044d797  75 3c                    JNZ 0x0044d7d5
0044d799  39 58 1c                 CMP dword ptr [EAX + 0x1c],EBX
0044d79c  75 37                    JNZ 0x0044d7d5
0044d79e  f6 40 22 10              TEST byte ptr [EAX + 0x22],0x10
0044d7a2  75 31                    JNZ 0x0044d7d5
0044d7a4  39 5d 10                 CMP dword ptr [EBP + 0x10],EBX
0044d7a7  75 24                    JNZ 0x0044d7cd
0044d7a9  8b 48 10                 MOV ECX,dword ptr [EAX + 0x10]
0044d7ac  89 4d 10                 MOV dword ptr [EBP + 0x10],ECX
0044d7af  8b 97 00 02 00 00        MOV EDX,dword ptr [EDI + 0x200]
0044d7b5  8b 42 0c                 MOV EAX,dword ptr [EDX + 0xc]
0044d7b8  89 45 0c                 MOV dword ptr [EBP + 0xc],EAX
0044d7bb  8b 8f 00 02 00 00        MOV ECX,dword ptr [EDI + 0x200]
0044d7c1  89 59 0c                 MOV dword ptr [ECX + 0xc],EBX
0044d7c4  8b 97 00 02 00 00        MOV EDX,dword ptr [EDI + 0x200]
0044d7ca  89 5a 10                 MOV dword ptr [EDX + 0x10],EBX
0044d7cd  89 9e 24 01 00 00        MOV dword ptr [ESI + 0x124],EBX
0044d7d3  eb 20                    JMP 0x0044d7f5
0044d7d5  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0044d7d9  55                       PUSH EBP
0044d7da  6a 01                    PUSH 0x1
0044d7dc  8b c6                    MOV EAX,ESI
0044d7de  e8 ad 21 fe ff           CALL 0x0042f990
0044d7e3  55                       PUSH EBP
0044d7e4  56                       PUSH ESI
0044d7e5  e8 46 a9 fb ff           CALL 0x00408130
0044d7ea  83 c4 10                 ADD ESP,0x10
0044d7ed  c7 44 24 14 01 00 00 00  MOV dword ptr [ESP + 0x14],0x1
0044d7f5  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
0044d7f8  3b c3                    CMP EAX,EBX
0044d7fa  88 9f 14 02 00 00        MOV byte ptr [EDI + 0x214],BL
0044d800  74 05                    JZ 0x0044d807
0044d802  e8 29 24 fe ff           CALL 0x0042fc30
0044d807  8b 87 00 02 00 00        MOV EAX,dword ptr [EDI + 0x200]
0044d80d  50                       PUSH EAX
0044d80e  e8 8d d4 fc ff           CALL 0x0041aca0
0044d813  57                       PUSH EDI
0044d814  56                       PUSH ESI
0044d815  e8 16 a9 fb ff           CALL 0x00408130
0044d81a  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0044d81e  83 c4 0c                 ADD ESP,0xc
0044d821  e8 9a 68 fe ff           CALL 0x004340c0
0044d826  8b 4e 44                 MOV ECX,dword ptr [ESI + 0x44]
0044d829  51                       PUSH ECX
0044d82a  8b f8                    MOV EDI,EAX
0044d82c  e8 5f a6 fb ff           CALL 0x00407e90
0044d831  83 c4 04                 ADD ESP,0x4
0044d834  8b c7                    MOV EAX,EDI
0044d836  5f                       POP EDI
0044d837  5e                       POP ESI
0044d838  5d                       POP EBP
0044d839  5b                       POP EBX
0044d83a  83 c4 08                 ADD ESP,0x8
0044d83d  c3                       RET
