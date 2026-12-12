; FUN_0044ab70 @ 0x0044ab70, 458 bytes
0044ab70  83 ec 0c                 SUB ESP,0xc
0044ab73  53                       PUSH EBX
0044ab74  55                       PUSH EBP
0044ab75  56                       PUSH ESI
0044ab76  57                       PUSH EDI
0044ab77  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
0044ab7b  8b 77 0c                 MOV ESI,dword ptr [EDI + 0xc]
0044ab7e  8b c6                    MOV EAX,ESI
0044ab80  89 74 24 14              MOV dword ptr [ESP + 0x14],ESI
0044ab84  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0044ab8c  e8 ff a2 fc ff           CALL 0x00414e90
0044ab91  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0044ab95  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0044ab99  51                       PUSH ECX
0044ab9a  50                       PUSH EAX
0044ab9b  52                       PUSH EDX
0044ab9c  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0044aba0  6a 34                    PUSH 0x34
0044aba2  8b c6                    MOV EAX,ESI
0044aba4  e8 27 a2 fc ff           CALL 0x00414dd0
0044aba9  8b 6c 24 34              MOV EBP,dword ptr [ESP + 0x34]
0044abad  6a 00                    PUSH 0x0
0044abaf  6a 00                    PUSH 0x0
0044abb1  55                       PUSH EBP
0044abb2  8b c7                    MOV EAX,EDI
0044abb4  e8 a7 4c fc ff           CALL 0x0040f860
0044abb9  83 c4 1c                 ADD ESP,0x1c
0044abbc  85 c0                    TEST EAX,EAX
0044abbe  75 0c                    JNZ 0x0044abcc
0044abc0  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0044abc4  85 c0                    TEST EAX,EAX
0044abc6  0f 84 de 00 00 00        JZ 0x0044acaa
0044abcc  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0044abd0  50                       PUSH EAX
0044abd1  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0044abd5  6a 03                    PUSH 0x3
0044abd7  6a 00                    PUSH 0x0
0044abd9  6a 00                    PUSH 0x0
0044abdb  57                       PUSH EDI
0044abdc  8b dd                    MOV EBX,EBP
0044abde  e8 3d 57 fc ff           CALL 0x00410320
0044abe3  55                       PUSH EBP
0044abe4  57                       PUSH EDI
0044abe5  8b d8                    MOV EBX,EAX
0044abe7  e8 14 11 fd ff           CALL 0x0041bd00
0044abec  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
0044abef  0b d8                    OR EBX,EAX
0044abf1  8b 47 48                 MOV EAX,dword ptr [EDI + 0x48]
0044abf4  8d 54 01 01              LEA EDX,[ECX + EAX*0x1 + 0x1]
0044abf8  8b 4c 24 48              MOV ECX,dword ptr [ESP + 0x48]
0044abfc  89 5c 24 34              MOV dword ptr [ESP + 0x34],EBX
0044ac00  8d 58 01                 LEA EBX,[EAX + 0x1]
0044ac03  89 57 48                 MOV dword ptr [EDI + 0x48],EDX
0044ac06  56                       PUSH ESI
0044ac07  8b c3                    MOV EAX,EBX
0044ac09  ba 0e 00 00 00           MOV EDX,0xe
0044ac0e  89 5c 24 30              MOV dword ptr [ESP + 0x30],EBX
0044ac12  e8 59 a2 fc ff           CALL 0x00414e70
0044ac17  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
0044ac1a  33 c9                    XOR ECX,ECX
0044ac1c  83 c4 20                 ADD ESP,0x20
0044ac1f  85 c0                    TEST EAX,EAX
0044ac21  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
0044ac25  7e 41                    JLE 0x0044ac68
0044ac27  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0044ac2b  83 f8 ff                 CMP EAX,-0x1
0044ac2e  74 0b                    JZ 0x0044ac3b
0044ac30  ba 01 00 00 00           MOV EDX,0x1
0044ac35  d3 e2                    SHL EDX,CL
0044ac37  85 d0                    TEST EAX,EDX
0044ac39  74 21                    JZ 0x0044ac5c
0044ac3b  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0044ac3f  8d 44 19 01              LEA EAX,[ECX + EBX*0x1 + 0x1]
0044ac43  50                       PUSH EAX
0044ac44  8b f1                    MOV ESI,ECX
0044ac46  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0044ac4a  8b c5                    MOV EAX,EBP
0044ac4c  e8 df c9 fe ff           CALL 0x00437630
0044ac51  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
0044ac55  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0044ac59  83 c4 04                 ADD ESP,0x4
0044ac5c  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
0044ac5f  41                       INC ECX
0044ac60  3b c8                    CMP ECX,EAX
0044ac62  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
0044ac66  7c bf                    JL 0x0044ac27
0044ac68  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0044ac6c  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
0044ac70  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0044ac74  51                       PUSH ECX
0044ac75  52                       PUSH EDX
0044ac76  53                       PUSH EBX
0044ac77  55                       PUSH EBP
0044ac78  6a 01                    PUSH 0x1
0044ac7a  6a 00                    PUSH 0x0
0044ac7c  6a 6a                    PUSH 0x6a
0044ac7e  50                       PUSH EAX
0044ac7f  57                       PUSH EDI
0044ac80  e8 7b fe ff ff           CALL 0x0044ab00
0044ac85  8b 4c 24 50              MOV ECX,dword ptr [ESP + 0x50]
0044ac89  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
0044ac8d  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
0044ac91  51                       PUSH ECX
0044ac92  52                       PUSH EDX
0044ac93  50                       PUSH EAX
0044ac94  6a 34                    PUSH 0x34
0044ac96  8b c6                    MOV EAX,ESI
0044ac98  e8 33 a1 fc ff           CALL 0x00414dd0
0044ac9d  6a 00                    PUSH 0x0
0044ac9f  53                       PUSH EBX
0044aca0  55                       PUSH EBP
0044aca1  57                       PUSH EDI
0044aca2  e8 29 82 ff ff           CALL 0x00442ed0
0044aca7  83 c4 44                 ADD ESP,0x44
0044acaa  8b 45 1c                 MOV EAX,dword ptr [EBP + 0x1c]
0044acad  85 c0                    TEST EAX,EAX
0044acaf  75 45                    JNZ 0x0044acf6
0044acb1  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0044acb5  6a 00                    PUSH 0x0
0044acb7  51                       PUSH ECX
0044acb8  8b c5                    MOV EAX,EBP
0044acba  8b df                    MOV EBX,EDI
0044acbc  e8 bf 55 ff ff           CALL 0x00440280
0044acc1  8b 5c 24 38              MOV EBX,dword ptr [ESP + 0x38]
0044acc5  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0044acc9  33 c0                    XOR EAX,EAX
0044accb  85 db                    TEST EBX,EBX
0044accd  0f 95 c0                 SETNZ AL
0044acd0  56                       PUSH ESI
0044acd1  ba 39 00 00 00           MOV EDX,0x39
0044acd6  e8 95 a1 fc ff           CALL 0x00414e70
0044acdb  83 c4 0c                 ADD ESP,0xc
0044acde  85 db                    TEST EBX,EBX
0044ace0  74 14                    JZ 0x0044acf6
0044ace2  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
0044ace5  56                       PUSH ESI
0044ace6  b9 fe ff ff ff           MOV ECX,0xfffffffe
0044aceb  83 c8 ff                 OR EAX,0xffffffff
0044acee  e8 1d a4 fc ff           CALL 0x00415110
0044acf3  83 c4 04                 ADD ESP,0x4
0044acf6  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0044acfa  52                       PUSH EDX
0044acfb  6a 00                    PUSH 0x0
0044acfd  8b f5                    MOV ESI,EBP
0044acff  e8 6c 68 fd ff           CALL 0x00421570
0044ad04  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
0044ad08  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0044ad0c  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0044ad10  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
0044ad14  56                       PUSH ESI
0044ad15  50                       PUSH EAX
0044ad16  51                       PUSH ECX
0044ad17  55                       PUSH EBP
0044ad18  6a 02                    PUSH 0x2
0044ad1a  6a 00                    PUSH 0x0
0044ad1c  6a 6a                    PUSH 0x6a
0044ad1e  52                       PUSH EDX
0044ad1f  57                       PUSH EDI
0044ad20  e8 db fd ff ff           CALL 0x0044ab00
0044ad25  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
0044ad29  83 c4 2c                 ADD ESP,0x2c
0044ad2c  5f                       POP EDI
0044ad2d  8b d6                    MOV EDX,ESI
0044ad2f  5e                       POP ESI
0044ad30  5d                       POP EBP
0044ad31  5b                       POP EBX
0044ad32  83 c4 0c                 ADD ESP,0xc
0044ad35  e9 a6 27 fc ff           JMP 0x0040d4e0
