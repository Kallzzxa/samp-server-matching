; FUN_0049ba40 @ 0x0049ba40, 510 bytes
0049ba40  83 ec 6c                 SUB ESP,0x6c
0049ba43  53                       PUSH EBX
0049ba44  8b 5c 24 78              MOV EBX,dword ptr [ESP + 0x78]
0049ba48  55                       PUSH EBP
0049ba49  8b ac 24 88 00 00 00     MOV EBP,dword ptr [ESP + 0x88]
0049ba50  56                       PUSH ESI
0049ba51  57                       PUSH EDI
0049ba52  8b bc 24 8c 00 00 00     MOV EDI,dword ptr [ESP + 0x8c]
0049ba59  55                       PUSH EBP
0049ba5a  57                       PUSH EDI
0049ba5b  53                       PUSH EBX
0049ba5c  8b f1                    MOV ESI,ECX
0049ba5e  e8 8d ff ff ff           CALL 0x0049b9f0
0049ba63  8d 45 18                 LEA EAX,[EBP + 0x18]
0049ba66  8b ac 24 88 00 00 00     MOV EBP,dword ptr [ESP + 0x88]
0049ba6d  50                       PUSH EAX
0049ba6e  8b 84 24 84 00 00 00     MOV EAX,dword ptr [ESP + 0x84]
0049ba75  55                       PUSH EBP
0049ba76  50                       PUSH EAX
0049ba77  8b ce                    MOV ECX,ESI
0049ba79  e8 72 ff ff ff           CALL 0x0049b9f0
0049ba7e  8b 94 24 80 00 00 00     MOV EDX,dword ptr [ESP + 0x80]
0049ba85  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0049ba89  51                       PUSH ECX
0049ba8a  6a 03                    PUSH 0x3
0049ba8c  6a 03                    PUSH 0x3
0049ba8e  52                       PUSH EDX
0049ba8f  53                       PUSH EBX
0049ba90  e8 2b f8 ff ff           CALL 0x0049b2c0
0049ba95  8b d8                    MOV EBX,EAX
0049ba97  8d 44 24 24              LEA EAX,[ESP + 0x24]
0049ba9b  50                       PUSH EAX
0049ba9c  6a 03                    PUSH 0x3
0049ba9e  6a 03                    PUSH 0x3
0049baa0  55                       PUSH EBP
0049baa1  57                       PUSH EDI
0049baa2  e8 19 f8 ff ff           CALL 0x0049b2c0
0049baa7  83 c4 28                 ADD ESP,0x28
0049baaa  8d 4c 24 28              LEA ECX,[ESP + 0x28]
0049baae  51                       PUSH ECX
0049baaf  8d 54 24 14              LEA EDX,[ESP + 0x14]
0049bab3  8b f8                    MOV EDI,EAX
0049bab5  52                       PUSH EDX
0049bab6  8d 44 24 24              LEA EAX,[ESP + 0x24]
0049baba  50                       PUSH EAX
0049babb  8b ce                    MOV ECX,ESI
0049babd  e8 2e ff ff ff           CALL 0x0049b9f0
0049bac2  33 f6                    XOR ESI,ESI
0049bac4  3b de                    CMP EBX,ESI
0049bac6  89 74 24 40              MOV dword ptr [ESP + 0x40],ESI
0049baca  89 74 24 44              MOV dword ptr [ESP + 0x44],ESI
0049bace  89 74 24 48              MOV dword ptr [ESP + 0x48],ESI
0049bad2  74 3f                    JZ 0x0049bb13
0049bad4  8d 4c 24 34              LEA ECX,[ESP + 0x34]
0049bad8  51                       PUSH ECX
0049bad9  6a 03                    PUSH 0x3
0049badb  6a 06                    PUSH 0x6
0049badd  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
0049bae1  52                       PUSH EDX
0049bae2  8b c1                    MOV EAX,ECX
0049bae4  50                       PUSH EAX
0049bae5  e8 d6 f7 ff ff           CALL 0x0049b2c0
0049baea  83 c4 14                 ADD ESP,0x14
0049baed  85 c0                    TEST EAX,EAX
0049baef  74 22                    JZ 0x0049bb13
0049baf1  68 33 05 00 00           PUSH 0x533
0049baf6  68 34 02 4c 00           PUSH 0x4c0234
0049bafb  8d 4c 24 54              LEA ECX,[ESP + 0x54]
0049baff  e8 5c f5 ff ff           CALL 0x0049b060
0049bb04  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049bb09  8d 4c 24 50              LEA ECX,[ESP + 0x50]
0049bb0d  51                       PUSH ECX
0049bb0e  e8 ed 67 00 00           CALL 0x004a2300
0049bb13  3b fe                    CMP EDI,ESI
0049bb15  74 3f                    JZ 0x0049bb56
0049bb17  8d 54 24 34              LEA EDX,[ESP + 0x34]
0049bb1b  52                       PUSH EDX
0049bb1c  6a 03                    PUSH 0x3
0049bb1e  6a 06                    PUSH 0x6
0049bb20  8d 44 24 28              LEA EAX,[ESP + 0x28]
0049bb24  50                       PUSH EAX
0049bb25  8b ca                    MOV ECX,EDX
0049bb27  51                       PUSH ECX
0049bb28  e8 93 f7 ff ff           CALL 0x0049b2c0
0049bb2d  83 c4 14                 ADD ESP,0x14
0049bb30  85 c0                    TEST EAX,EAX
0049bb32  74 22                    JZ 0x0049bb56
0049bb34  68 39 05 00 00           PUSH 0x539
0049bb39  68 34 02 4c 00           PUSH 0x4c0234
0049bb3e  8d 4c 24 54              LEA ECX,[ESP + 0x54]
0049bb42  e8 19 f5 ff ff           CALL 0x0049b060
0049bb47  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049bb4c  8d 54 24 50              LEA EDX,[ESP + 0x50]
0049bb50  52                       PUSH EDX
0049bb51  e8 aa 67 00 00           CALL 0x004a2300
0049bb56  3b de                    CMP EBX,ESI
0049bb58  74 15                    JZ 0x0049bb6f
0049bb5a  3b fe                    CMP EDI,ESI
0049bb5c  74 11                    JZ 0x0049bb6f
0049bb5e  b8 06 00 00 00           MOV EAX,0x6
0049bb63  ff 44 84 28              INC dword ptr [ESP + EAX*0x4 + 0x28]
0049bb67  75 06                    JNZ 0x0049bb6f
0049bb69  40                       INC EAX
0049bb6a  83 f8 09                 CMP EAX,0x9
0049bb6d  72 f4                    JC 0x0049bb63
0049bb6f  8d 44 24 28              LEA EAX,[ESP + 0x28]
0049bb73  50                       PUSH EAX
0049bb74  8b 84 24 94 00 00 00     MOV EAX,dword ptr [ESP + 0x94]
0049bb7b  6a 06                    PUSH 0x6
0049bb7d  6a 09                    PUSH 0x9
0049bb7f  83 c0 18                 ADD EAX,0x18
0049bb82  50                       PUSH EAX
0049bb83  8d 4c 24 38              LEA ECX,[ESP + 0x38]
0049bb87  51                       PUSH ECX
0049bb88  e8 b3 f7 ff ff           CALL 0x0049b340
0049bb8d  83 c4 14                 ADD ESP,0x14
0049bb90  85 c0                    TEST EAX,EAX
0049bb92  74 22                    JZ 0x0049bbb6
0049bb94  68 46 05 00 00           PUSH 0x546
0049bb99  68 34 02 4c 00           PUSH 0x4c0234
0049bb9e  8d 4c 24 54              LEA ECX,[ESP + 0x54]
0049bba2  e8 b9 f4 ff ff           CALL 0x0049b060
0049bba7  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049bbac  8d 54 24 50              LEA EDX,[ESP + 0x50]
0049bbb0  52                       PUSH EDX
0049bbb1  e8 4a 67 00 00           CALL 0x004a2300
0049bbb6  8b b4 24 90 00 00 00     MOV ESI,dword ptr [ESP + 0x90]
0049bbbd  8d 44 24 28              LEA EAX,[ESP + 0x28]
0049bbc1  50                       PUSH EAX
0049bbc2  6a 06                    PUSH 0x6
0049bbc4  6a 09                    PUSH 0x9
0049bbc6  8b c8                    MOV ECX,EAX
0049bbc8  56                       PUSH ESI
0049bbc9  51                       PUSH ECX
0049bbca  e8 71 f7 ff ff           CALL 0x0049b340
0049bbcf  83 c4 14                 ADD ESP,0x14
0049bbd2  85 c0                    TEST EAX,EAX
0049bbd4  74 22                    JZ 0x0049bbf8
0049bbd6  68 4a 05 00 00           PUSH 0x54a
0049bbdb  68 34 02 4c 00           PUSH 0x4c0234
0049bbe0  8d 4c 24 54              LEA ECX,[ESP + 0x54]
0049bbe4  e8 77 f4 ff ff           CALL 0x0049b060
0049bbe9  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049bbee  8d 54 24 50              LEA EDX,[ESP + 0x50]
0049bbf2  52                       PUSH EDX
0049bbf3  e8 08 67 00 00           CALL 0x004a2300
0049bbf8  8d 46 0c                 LEA EAX,[ESI + 0xc]
0049bbfb  50                       PUSH EAX
0049bbfc  6a 09                    PUSH 0x9
0049bbfe  6a 09                    PUSH 0x9
0049bc00  8d 4c 24 34              LEA ECX,[ESP + 0x34]
0049bc04  51                       PUSH ECX
0049bc05  50                       PUSH EAX
0049bc06  e8 b5 f6 ff ff           CALL 0x0049b2c0
0049bc0b  83 c4 14                 ADD ESP,0x14
0049bc0e  85 c0                    TEST EAX,EAX
0049bc10  74 22                    JZ 0x0049bc34
0049bc12  68 5e 05 00 00           PUSH 0x55e
0049bc17  68 34 02 4c 00           PUSH 0x4c0234
0049bc1c  8d 4c 24 54              LEA ECX,[ESP + 0x54]
0049bc20  e8 3b f4 ff ff           CALL 0x0049b060
0049bc25  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049bc2a  8d 54 24 50              LEA EDX,[ESP + 0x50]
0049bc2e  52                       PUSH EDX
0049bc2f  e8 cc 66 00 00           CALL 0x004a2300
0049bc34  5f                       POP EDI
0049bc35  5e                       POP ESI
0049bc36  5d                       POP EBP
0049bc37  5b                       POP EBX
0049bc38  83 c4 6c                 ADD ESP,0x6c
0049bc3b  c2 14 00                 RET 0x14
