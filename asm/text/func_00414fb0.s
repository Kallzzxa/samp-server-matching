; FUN_00414fb0 @ 0x00414fb0, 120 bytes
00414fb0  56                       PUSH ESI
00414fb1  8b f1                    MOV ESI,ECX
00414fb3  85 f6                    TEST ESI,ESI
00414fb5  57                       PUSH EDI
00414fb6  8b fa                    MOV EDI,EDX
00414fb8  74 6b                    JZ 0x00415025
00414fba  83 c0 12                 ADD EAX,0x12
00414fbd  83 f8 11                 CMP EAX,0x11
00414fc0  77 63                    JA 0x00415025
00414fc2  0f b6 80 44 50 41 00     MOVZX EAX,byte ptr [EAX + 0x415044]
00414fc9  ff 24 85 28 50 41 00     JMP dword ptr [EAX*0x4 + 0x415028]
00414fd0  56                       PUSH ESI
00414fd1  57                       PUSH EDI
00414fd2  e8 59 31 ff ff           CALL 0x00408130
00414fd7  83 c4 08                 ADD ESP,0x8
00414fda  5f                       POP EDI
00414fdb  5e                       POP ESI
00414fdc  c3                       RET
00414fdd  8b 06                    MOV EAX,dword ptr [ESI]
00414fdf  53                       PUSH EBX
00414fe0  57                       PUSH EDI
00414fe1  e8 aa 86 ff ff           CALL 0x0040d690
00414fe6  6a 00                    PUSH 0x0
00414fe8  8b de                    MOV EBX,ESI
00414fea  e8 91 88 ff ff           CALL 0x0040d880
00414fef  56                       PUSH ESI
00414ff0  57                       PUSH EDI
00414ff1  e8 3a 31 ff ff           CALL 0x00408130
00414ff6  83 c4 10                 ADD ESP,0x10
00414ff9  5b                       POP EBX
00414ffa  5f                       POP EDI
00414ffb  5e                       POP ESI
00414ffc  c3                       RET
00414ffd  57                       PUSH EDI
00414ffe  8b c6                    MOV EAX,ESI
00415000  e8 8b 86 ff ff           CALL 0x0040d690
00415005  83 c4 04                 ADD ESP,0x4
00415008  5f                       POP EDI
00415009  5e                       POP ESI
0041500a  c3                       RET
0041500b  e8 20 84 ff ff           CALL 0x0040d430
00415010  5f                       POP EDI
00415011  5e                       POP ESI
00415012  c3                       RET
00415013  e8 b8 b3 ff ff           CALL 0x004103d0
00415018  5f                       POP EDI
00415019  5e                       POP ESI
0041501a  c3                       RET
0041501b  b8 01 00 00 00           MOV EAX,0x1
00415020  e8 8b 86 ff ff           CALL 0x0040d6b0
00415025  5f                       POP EDI
00415026  5e                       POP ESI
00415027  c3                       RET
; COMDAT tail: 46 bytes (jump table/funclet) from original .text
; immediately after the inventory range; verified batch 17.
00415028  1b 50 41 00 d0 4f 41 00 13 50 41 00 0b 50 41 00 
00415038  dd 4f 41 00 fd 4f 41 00 25 50 41 00 00 06 01 01 
00415048  06 01 01 01 02 06 03 04 01 05 06 06 06 01 
