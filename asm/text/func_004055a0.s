; FUN_004055a0 @ 0x004055a0, 266 bytes
004055a0  55                       PUSH EBP
004055a1  8b ec                    MOV EBP,ESP
004055a3  81 ec 10 01 00 00        SUB ESP,0x110
004055a9  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
004055ac  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
004055af  53                       PUSH EBX
004055b0  33 db                    XOR EBX,EBX
004055b2  25 ff 7f 00 00           AND EAX,0x7fff
004055b7  83 f8 03                 CMP EAX,0x3
004055ba  56                       PUSH ESI
004055bb  57                       PUSH EDI
004055bc  89 5d fc                 MOV dword ptr [EBP + -0x4],EBX
004055bf  0f 87 d6 00 00 00        JA 0x0040569b
004055c5  ff 24 85 ac 56 40 00     JMP dword ptr [EAX*0x4 + 0x4056ac]
004055cc  c7 45 0c a0 25 4b 00     MOV dword ptr [EBP + 0xc],0x4b25a0
004055d3  eb 20                    JMP 0x004055f5
004055d5  c7 45 0c 9c 25 4b 00     MOV dword ptr [EBP + 0xc],0x4b259c
004055dc  eb 17                    JMP 0x004055f5
004055de  c7 45 0c 98 25 4b 00     MOV dword ptr [EBP + 0xc],0x4b2598
004055e5  c7 45 fc 94 25 4b 00     MOV dword ptr [EBP + -0x4],0x4b2594
004055ec  eb 07                    JMP 0x004055f5
004055ee  c7 45 0c 90 25 4b 00     MOV dword ptr [EBP + 0xc],0x4b2590
004055f5  8b 49 04                 MOV ECX,dword ptr [ECX + 0x4]
004055f8  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
004055fb  8d 45 f8                 LEA EAX,[EBP + -0x8]
004055fe  50                       PUSH EAX
004055ff  51                       PUSH ECX
00405600  52                       PUSH EDX
00405601  e8 fa da ff ff           CALL 0x00403100
00405606  8b 4d f8                 MOV ECX,dword ptr [EBP + -0x8]
00405609  8d 45 f4                 LEA EAX,[EBP + -0xc]
0040560c  50                       PUSH EAX
0040560d  51                       PUSH ECX
0040560e  e8 bd db ff ff           CALL 0x004031d0
00405613  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
00405616  83 c4 14                 ADD ESP,0x14
00405619  3b c3                    CMP EAX,EBX
0040561b  7e 6f                    JLE 0x0040568c
0040561d  8d 78 01                 LEA EDI,[EAX + 0x1]
00405620  8b c7                    MOV EAX,EDI
00405622  83 c0 03                 ADD EAX,0x3
00405625  83 e0 fc                 AND EAX,0xfffffffc
00405628  e8 43 9f 09 00           CALL 0x0049f570
0040562d  8b f4                    MOV ESI,ESP
0040562f  85 f6                    TEST ESI,ESI
00405631  74 59                    JZ 0x0040568c
00405633  8b 55 f8                 MOV EDX,dword ptr [EBP + -0x8]
00405636  57                       PUSH EDI
00405637  6a 00                    PUSH 0x0
00405639  52                       PUSH EDX
0040563a  56                       PUSH ESI
0040563b  e8 10 dd ff ff           CALL 0x00403350
00405640  8d 85 f0 fe ff ff        LEA EAX,[EBP + 0xfffffef0]
00405646  68 04 01 00 00           PUSH 0x104
0040564b  50                       PUSH EAX
0040564c  8b c6                    MOV EAX,ESI
0040564e  e8 7d fd ff ff           CALL 0x004053d0
00405653  83 c4 18                 ADD ESP,0x18
00405656  85 c0                    TEST EAX,EAX
00405658  74 32                    JZ 0x0040568c
0040565a  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
0040565d  51                       PUSH ECX
0040565e  8d 95 f0 fe ff ff        LEA EDX,[EBP + 0xfffffef0]
00405664  52                       PUSH EDX
00405665  e8 7f a5 09 00           CALL 0x0049fbe9
0040566a  8b d8                    MOV EBX,EAX
0040566c  83 c4 08                 ADD ESP,0x8
0040566f  85 db                    TEST EBX,EBX
00405671  75 19                    JNZ 0x0040568c
00405673  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00405676  85 c0                    TEST EAX,EAX
00405678  74 12                    JZ 0x0040568c
0040567a  50                       PUSH EAX
0040567b  8d 85 f0 fe ff ff        LEA EAX,[EBP + 0xfffffef0]
00405681  50                       PUSH EAX
00405682  e8 62 a5 09 00           CALL 0x0049fbe9
00405687  83 c4 08                 ADD ESP,0x8
0040568a  8b d8                    MOV EBX,EAX
0040568c  8b c3                    MOV EAX,EBX
0040568e  8d a5 e4 fe ff ff        LEA ESP,[EBP + 0xfffffee4]
00405694  5f                       POP EDI
00405695  5e                       POP ESI
00405696  5b                       POP EBX
00405697  8b e5                    MOV ESP,EBP
00405699  5d                       POP EBP
0040569a  c3                       RET
0040569b  33 c0                    XOR EAX,EAX
0040569d  8d a5 e4 fe ff ff        LEA ESP,[EBP + 0xfffffee4]
004056a3  5f                       POP EDI
004056a4  5e                       POP ESI
004056a5  5b                       POP EBX
004056a6  8b e5                    MOV ESP,EBP
004056a8  5d                       POP EBP
004056a9  c3                       RET
; COMDAT tail: 18 bytes (jump table/funclet) from original .text
; immediately after the inventory range; verified batch 17.
004056aa  8b ff cc 55 40 00 d5 55 40 00 de 55 40 00 ee 55 
004056ba  40 00 
