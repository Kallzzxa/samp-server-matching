; FUN_0042e600 @ 0x0042e600, 784 bytes
0042e600  83 ec 0c                 SUB ESP,0xc
0042e603  53                       PUSH EBX
0042e604  55                       PUSH EBP
0042e605  56                       PUSH ESI
0042e606  57                       PUSH EDI
0042e607  8b f8                    MOV EDI,EAX
0042e609  8b 07                    MOV EAX,dword ptr [EDI]
0042e60b  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0042e60f  8b 47 4c                 MOV EAX,dword ptr [EDI + 0x4c]
0042e612  8d 70 28                 LEA ESI,[EAX + 0x28]
0042e615  33 db                    XOR EBX,EBX
0042e617  33 ed                    XOR EBP,EBP
0042e619  b8 08 00 00 00           MOV EAX,0x8
0042e61e  8b ce                    MOV ECX,ESI
0042e620  89 6c 24 10              MOV dword ptr [ESP + 0x10],EBP
0042e624  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
0042e628  89 77 2c                 MOV dword ptr [EDI + 0x2c],ESI
0042e62b  e8 20 f1 fd ff           CALL 0x0040d750
0042e630  83 7f 58 07              CMP dword ptr [EDI + 0x58],0x7
0042e634  75 14                    JNZ 0x0042e64a
0042e636  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0042e63a  5f                       POP EDI
0042e63b  5e                       POP ESI
0042e63c  b8 01 00 00 00           MOV EAX,0x1
0042e641  5d                       POP EBP
0042e642  88 41 1e                 MOV byte ptr [ECX + 0x1e],AL
0042e645  5b                       POP EBX
0042e646  83 c4 0c                 ADD ESP,0xc
0042e649  c3                       RET
0042e64a  80 7f 60 01              CMP byte ptr [EDI + 0x60],0x1
0042e64e  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
0042e651  75 3d                    JNZ 0x0042e690
0042e653  8b 47 4c                 MOV EAX,dword ptr [EDI + 0x4c]
0042e656  8a 90 84 01 00 00        MOV DL,byte ptr [EAX + 0x184]
0042e65c  05 68 01 00 00           ADD EAX,0x168
0042e661  f6 c2 10                 TEST DL,0x10
0042e664  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0042e668  74 0f                    JZ 0x0042e679
0042e66a  8b 50 18                 MOV EDX,dword ptr [EAX + 0x18]
0042e66d  8b 58 14                 MOV EBX,dword ptr [EAX + 0x14]
0042e670  c1 ea 02                 SHR EDX,0x2
0042e673  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
0042e677  8b ea                    MOV EBP,EDX
0042e679  33 c0                    XOR EAX,EAX
0042e67b  85 ed                    TEST EBP,EBP
0042e67d  7e 11                    JLE 0x0042e690
0042e67f  90                       NOP
0042e680  8b 14 83                 MOV EDX,dword ptr [EBX + EAX*0x4]
0042e683  03 4a 04                 ADD ECX,dword ptr [EDX + 0x4]
0042e686  40                       INC EAX
0042e687  3b c5                    CMP EAX,EBP
0042e689  7c f5                    JL 0x0042e680
0042e68b  eb 03                    JMP 0x0042e690
0042e68d  8d 49 00                 ; alignment pad
0042e690  8b 47 54                 MOV EAX,dword ptr [EDI + 0x54]
0042e693  3b c1                    CMP EAX,ECX
0042e695  8d 50 01                 LEA EDX,[EAX + 0x1]
0042e698  89 57 54                 MOV dword ptr [EDI + 0x54],EDX
0042e69b  7d 50                    JGE 0x0042e6ed
0042e69d  80 7f 60 02              CMP byte ptr [EDI + 0x60],0x2
0042e6a1  75 0d                    JNZ 0x0042e6b0
0042e6a3  8b 6f 14                 MOV EBP,dword ptr [EDI + 0x14]
0042e6a6  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
0042e6a9  80 7c 95 00 89           CMP byte ptr [EBP + EDX*0x4],0x89
0042e6ae  75 e0                    JNZ 0x0042e690
0042e6b0  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0042e6b4  8b 91 e0 00 00 00        MOV EDX,dword ptr [ECX + 0xe0]
0042e6ba  85 d2                    TEST EDX,EDX
0042e6bc  74 45                    JZ 0x0042e703
0042e6be  b8 09 00 00 00           MOV EAX,0x9
0042e6c3  89 47 58                 MOV dword ptr [EDI + 0x58],EAX
0042e6c6  be 01 00 00 00           MOV ESI,0x1
0042e6cb  e8 70 2e fe ff           CALL 0x00411540
0042e6d0  50                       PUSH EAX
0042e6d1  68 ac 23 4b 00           PUSH 0x4b23ac
0042e6d6  83 c7 5c                 ADD EDI,0x5c
0042e6d9  8b c1                    MOV EAX,ECX
0042e6db  e8 70 f4 fe ff           CALL 0x0041db50
0042e6e0  83 c4 08                 ADD ESP,0x8
0042e6e3  5f                       POP EDI
0042e6e4  8b c6                    MOV EAX,ESI
0042e6e6  5e                       POP ESI
0042e6e7  5d                       POP EBP
0042e6e8  5b                       POP EBX
0042e6e9  83 c4 0c                 ADD ESP,0xc
0042e6ec  c3                       RET
0042e6ed  be 65 00 00 00           MOV ESI,0x65
0042e6f2  c7 47 58 00 00 00 00     MOV dword ptr [EDI + 0x58],0x0
0042e6f9  5f                       POP EDI
0042e6fa  8b c6                    MOV EAX,ESI
0042e6fc  5e                       POP ESI
0042e6fd  5d                       POP EBP
0042e6fe  5b                       POP EBX
0042e6ff  83 c4 0c                 ADD ESP,0xc
0042e702  c3                       RET
0042e703  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
0042e706  3b c1                    CMP EAX,ECX
0042e708  7d 05                    JGE 0x0042e70f
0042e70a  8b 57 14                 MOV EDX,dword ptr [EDI + 0x14]
0042e70d  eb 24                    JMP 0x0042e733
0042e70f  2b c1                    SUB EAX,ECX
0042e711  8b 0b                    MOV ECX,dword ptr [EBX]
0042e713  8b 49 04                 MOV ECX,dword ptr [ECX + 0x4]
0042e716  33 d2                    XOR EDX,EDX
0042e718  3b c1                    CMP EAX,ECX
0042e71a  7c 12                    JL 0x0042e72e
0042e71c  8d 64 24 00              LEA ESP,[ESP]
0042e720  2b c1                    SUB EAX,ECX
0042e722  8b 4c 93 04              MOV ECX,dword ptr [EBX + EDX*0x4 + 0x4]
0042e726  8b 49 04                 MOV ECX,dword ptr [ECX + 0x4]
0042e729  42                       INC EDX
0042e72a  3b c1                    CMP EAX,ECX
0042e72c  7d f2                    JGE 0x0042e720
0042e72e  8b 14 93                 MOV EDX,dword ptr [EBX + EDX*0x4]
0042e731  8b 12                    MOV EDX,dword ptr [EDX]
0042e733  8d 0c 80                 LEA ECX,[EAX + EAX*0x4]
0042e736  8d 2c 8a                 LEA EBP,[EDX + ECX*0x4]
0042e739  80 7f 60 01              CMP byte ptr [EDI + 0x60],0x1
0042e73d  0f 85 9d 00 00 00        JNZ 0x0042e7e0
0042e743  99                       CDQ
0042e744  66 c7 46 1c 04 00        MOV word ptr [ESI + 0x1c],0x4
0042e74a  c6 46 1e 01              MOV byte ptr [ESI + 0x1e],0x1
0042e74e  89 06                    MOV dword ptr [ESI],EAX
0042e750  89 56 04                 MOV dword ptr [ESI + 0x4],EDX
0042e753  83 c6 28                 ADD ESI,0x28
0042e756  66 c7 46 1c 02 0a        MOV word ptr [ESI + 0x1c],0xa02
0042e75c  0f b6 45 00              MOVZX EAX,byte ptr [EBP]
0042e760  e8 4b aa fd ff           CALL 0x004091b0
0042e765  8b c8                    MOV ECX,EAX
0042e767  89 46 14                 MOV dword ptr [ESI + 0x14],EAX
0042e76a  e8 11 9c fd ff           CALL 0x00408380
0042e76f  89 46 18                 MOV dword ptr [ESI + 0x18],EAX
0042e772  c6 46 1e 03              MOV byte ptr [ESI + 0x1e],0x3
0042e776  c6 46 1f 01              MOV byte ptr [ESI + 0x1f],0x1
0042e77a  8a 45 01                 MOV AL,byte ptr [EBP + 0x1]
0042e77d  83 c6 28                 ADD ESI,0x28
0042e780  3c ee                    CMP AL,0xee
0042e782  75 5c                    JNZ 0x0042e7e0
0042e784  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0042e788  8d 04 95 04 00 00 00     LEA EAX,[EDX*0x4 + 0x4]
0042e78f  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0042e793  33 c0                    XOR EAX,EAX
0042e795  85 d2                    TEST EDX,EDX
0042e797  7e 11                    JLE 0x0042e7aa
0042e799  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
0042e79c  8d 64 24 00              LEA ESP,[ESP]
0042e7a0  39 0c 83                 CMP dword ptr [EBX + EAX*0x4],ECX
0042e7a3  74 05                    JZ 0x0042e7aa
0042e7a5  40                       INC EAX
0042e7a6  3b c2                    CMP EAX,EDX
0042e7a8  7c f6                    JL 0x0042e7a0
0042e7aa  3b c2                    CMP EAX,EDX
0042e7ac  75 32                    JNZ 0x0042e7e0
0042e7ae  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0042e7b2  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0042e7b6  53                       PUSH EBX
0042e7b7  b8 01 00 00 00           MOV EAX,0x1
0042e7bc  e8 bf 63 fe ff           CALL 0x00414b80
0042e7c1  83 c4 04                 ADD ESP,0x4
0042e7c4  85 c0                    TEST EAX,EAX
0042e7c6  75 18                    JNZ 0x0042e7e0
0042e7c8  8b 55 10                 MOV EDX,dword ptr [EBP + 0x10]
0042e7cb  8b 4b 14                 MOV ECX,dword ptr [EBX + 0x14]
0042e7ce  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042e7d2  89 14 81                 MOV dword ptr [ECX + EAX*0x4],EDX
0042e7d5  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0042e7d9  80 4b 1c 10              OR byte ptr [EBX + 0x1c],0x10
0042e7dd  89 4b 18                 MOV dword ptr [EBX + 0x18],ECX
0042e7e0  bb 04 00 00 00           MOV EBX,0x4
0042e7e5  66 89 5e 1c              MOV word ptr [ESI + 0x1c],BX
0042e7e9  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0042e7ec  99                       CDQ
0042e7ed  89 06                    MOV dword ptr [ESI],EAX
0042e7ef  89 56 04                 MOV dword ptr [ESI + 0x4],EDX
0042e7f2  c6 46 1e 01              MOV byte ptr [ESI + 0x1e],0x1
0042e7f6  83 c6 28                 ADD ESI,0x28
0042e7f9  66 89 5e 1c              MOV word ptr [ESI + 0x1c],BX
0042e7fd  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0042e800  99                       CDQ
0042e801  89 06                    MOV dword ptr [ESI],EAX
0042e803  89 56 04                 MOV dword ptr [ESI + 0x4],EDX
0042e806  c6 46 1e 01              MOV byte ptr [ESI + 0x1e],0x1
0042e80a  8a 47 60                 MOV AL,byte ptr [EDI + 0x60]
0042e80d  83 c6 28                 ADD ESI,0x28
0042e810  3c 01                    CMP AL,0x1
0042e812  75 14                    JNZ 0x0042e828
0042e814  66 89 5e 1c              MOV word ptr [ESI + 0x1c],BX
0042e818  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
0042e81b  99                       CDQ
0042e81c  89 06                    MOV dword ptr [ESI],EAX
0042e81e  89 56 04                 MOV dword ptr [ESI + 0x4],EDX
0042e821  c6 46 1e 01              MOV byte ptr [ESI + 0x1e],0x1
0042e825  83 c6 28                 ADD ESI,0x28
0042e828  56                       PUSH ESI
0042e829  33 c0                    XOR EAX,EAX
0042e82b  b9 20 00 00 00           MOV ECX,0x20
0042e830  e8 4b 63 fe ff           CALL 0x00414b80
0042e835  83 c4 04                 ADD ESP,0x4
0042e838  85 c0                    TEST EAX,EAX
0042e83a  75 63                    JNZ 0x0042e89f
0042e83c  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
0042e83f  6a 20                    PUSH 0x20
0042e841  52                       PUSH EDX
0042e842  8b c5                    MOV EAX,EBP
0042e844  66 c7 46 1c 02 06        MOV word ptr [ESI + 0x1c],0x602
0042e84a  e8 d1 af fe ff           CALL 0x00419820
0042e84f  8b c8                    MOV ECX,EAX
0042e851  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
0042e854  83 c4 08                 ADD ESP,0x8
0042e857  3b c8                    CMP ECX,EAX
0042e859  74 17                    JZ 0x0042e872
0042e85b  6a 01                    PUSH 0x1
0042e85d  6a ff                    PUSH -0x1
0042e85f  33 c0                    XOR EAX,EAX
0042e861  8b de                    MOV EBX,ESI
0042e863  e8 f8 fb ff ff           CALL 0x0042e460
0042e868  83 c4 08                 ADD ESP,0x8
0042e86b  bb 04 00 00 00           MOV EBX,0x4
0042e870  eb 0e                    JMP 0x0042e880
0042e872  8b c8                    MOV ECX,EAX
0042e874  e8 07 9b fd ff           CALL 0x00408380
0042e879  89 46 18                 MOV dword ptr [ESI + 0x18],EAX
0042e87c  c6 46 1f 01              MOV byte ptr [ESI + 0x1f],0x1
0042e880  c6 46 1e 03              MOV byte ptr [ESI + 0x1e],0x3
0042e884  8a 47 60                 MOV AL,byte ptr [EDI + 0x60]
0042e887  83 c6 28                 ADD ESI,0x28
0042e88a  3c 01                    CMP AL,0x1
0042e88c  75 58                    JNZ 0x0042e8e6
0042e88e  56                       PUSH ESI
0042e88f  33 c0                    XOR EAX,EAX
0042e891  8b cb                    MOV ECX,EBX
0042e893  e8 e8 62 fe ff           CALL 0x00414b80
0042e898  83 c4 04                 ADD ESP,0x4
0042e89b  85 c0                    TEST EAX,EAX
0042e89d  74 0d                    JZ 0x0042e8ac
0042e89f  5f                       POP EDI
0042e8a0  5e                       POP ESI
0042e8a1  5d                       POP EBP
0042e8a2  b8 01 00 00 00           MOV EAX,0x1
0042e8a7  5b                       POP EBX
0042e8a8  83 c4 0c                 ADD ESP,0xc
0042e8ab  c3                       RET
0042e8ac  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
0042e8af  66 c7 46 1c 02 06        MOV word ptr [ESI + 0x1c],0x602
0042e8b5  c7 46 18 02 00 00 00     MOV dword ptr [ESI + 0x18],0x2
0042e8bc  0f b6 45 03              MOVZX EAX,byte ptr [EBP + 0x3]
0042e8c0  50                       PUSH EAX
0042e8c1  68 88 7e 4b 00           PUSH 0x4b7e88
0042e8c6  51                       PUSH ECX
0042e8c7  6a 03                    PUSH 0x3
0042e8c9  e8 22 a1 fe ff           CALL 0x004189f0
0042e8ce  c6 46 1e 03              MOV byte ptr [ESI + 0x1e],0x3
0042e8d2  c6 46 1f 01              MOV byte ptr [ESI + 0x1f],0x1
0042e8d6  83 c4 10                 ADD ESP,0x10
0042e8d9  83 c6 28                 ADD ESI,0x28
0042e8dc  66 c7 46 1c 01 00        MOV word ptr [ESI + 0x1c],0x1
0042e8e2  c6 46 1e 05              MOV byte ptr [ESI + 0x1e],0x5
0042e8e6  66 0f b6 47 60           MOVZX AX,byte ptr [EDI + 0x60]
0042e8eb  be 64 00 00 00           MOV ESI,0x64
0042e8f0  c7 47 58 00 00 00 00     MOV dword ptr [EDI + 0x58],0x0
0042e8f7  48                       DEC EAX
0042e8f8  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
0042e8fb  b8 08 00 00 00           MOV EAX,0x8
0042e900  2b c2                    SUB EAX,EDX
0042e902  66 89 47 30              MOV word ptr [EDI + 0x30],AX
0042e906  5f                       POP EDI
0042e907  8b c6                    MOV EAX,ESI
0042e909  5e                       POP ESI
0042e90a  5d                       POP EBP
0042e90b  5b                       POP EBX
0042e90c  83 c4 0c                 ADD ESP,0xc
0042e90f  c3                       RET
