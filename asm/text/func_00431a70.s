; FUN_00431a70 @ 0x00431a70, 173 bytes
00431a70  83 ec 08                 SUB ESP,0x8
00431a73  53                       PUSH EBX
00431a74  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
00431a78  f6 43 22 10              TEST byte ptr [EBX + 0x22],0x10
00431a7c  55                       PUSH EBP
00431a7d  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
00431a81  74 08                    JZ 0x00431a8b
00431a83  5d                       POP EBP
00431a84  33 c0                    XOR EAX,EAX
00431a86  5b                       POP EBX
00431a87  83 c4 08                 ADD ESP,0x8
00431a8a  c3                       RET
00431a8b  8b 4d 00                 MOV ECX,dword ptr [EBP]
00431a8e  56                       PUSH ESI
00431a8f  8b 73 44                 MOV ESI,dword ptr [EBX + 0x44]
00431a92  57                       PUSH EDI
00431a93  e8 98 e1 fd ff           CALL 0x0040fc30
00431a98  8b f0                    MOV ESI,EAX
00431a9a  8b fd                    MOV EDI,EBP
00431a9c  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
00431aa0  e8 7b ac fe ff           CALL 0x0041c720
00431aa5  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00431aa9  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00431aad  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00431ab1  50                       PUSH EAX
00431ab2  56                       PUSH ESI
00431ab3  51                       PUSH ECX
00431ab4  8b f3                    MOV ESI,EBX
00431ab6  8b c5                    MOV EAX,EBP
00431ab8  e8 03 fb fe ff           CALL 0x004215c0
00431abd  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
00431ac1  8b 72 14                 MOV ESI,dword ptr [EDX + 0x14]
00431ac4  83 c4 0c                 ADD ESP,0xc
00431ac7  85 f6                    TEST ESI,ESI
00431ac9  bb 01 00 00 00           MOV EBX,0x1
00431ace  74 31                    JZ 0x00431b01
00431ad0  56                       PUSH ESI
00431ad1  55                       PUSH EBP
00431ad2  e8 89 ee ff ff           CALL 0x00430960
00431ad7  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
00431adb  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
00431adf  6a f0                    PUSH -0x10
00431ae1  50                       PUSH EAX
00431ae2  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00431ae6  8d 14 03                 LEA EDX,[EBX + EAX*0x1]
00431ae9  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00431aed  51                       PUSH ECX
00431aee  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
00431af1  e8 ca 7c fe ff           CALL 0x004197c0
00431af6  8b 76 20                 MOV ESI,dword ptr [ESI + 0x20]
00431af9  83 c4 14                 ADD ESP,0x14
00431afc  43                       INC EBX
00431afd  85 f6                    TEST ESI,ESI
00431aff  75 cf                    JNZ 0x00431ad0
00431b01  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00431b05  8b 4d 44                 MOV ECX,dword ptr [EBP + 0x44]
00431b08  8d 04 13                 LEA EAX,[EBX + EDX*0x1]
00431b0b  3b c8                    CMP ECX,EAX
00431b0d  5f                       POP EDI
00431b0e  5e                       POP ESI
00431b0f  7d 03                    JGE 0x00431b14
00431b11  89 45 44                 MOV dword ptr [EBP + 0x44],EAX
00431b14  5d                       POP EBP
00431b15  8d 43 ff                 LEA EAX,[EBX + -0x1]
00431b18  5b                       POP EBX
00431b19  83 c4 08                 ADD ESP,0x8
00431b1c  c3                       RET
