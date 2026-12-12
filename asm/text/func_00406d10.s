; FUN_00406d10 @ 0x00406d10, 242 bytes
00406d10  83 ec 10                 SUB ESP,0x10
00406d13  53                       PUSH EBX
00406d14  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
00406d18  56                       PUSH ESI
00406d19  8b f0                    MOV ESI,EAX
00406d1b  83 fe 3f                 CMP ESI,0x3f
00406d1e  57                       PUSH EDI
00406d1f  8b f9                    MOV EDI,ECX
00406d21  7e 09                    JLE 0x00406d2c
00406d23  5f                       POP EDI
00406d24  5e                       POP ESI
00406d25  33 c0                    XOR EAX,EAX
00406d27  5b                       POP EBX
00406d28  83 c4 10                 ADD ESP,0x10
00406d2b  c3                       RET
00406d2c  8b c6                    MOV EAX,ESI
00406d2e  83 e0 3f                 AND EAX,0x3f
00406d31  75 07                    JNZ 0x00406d3a
00406d33  b8 60 00 00 00           MOV EAX,0x60
00406d38  eb 03                    JMP 0x00406d3d
00406d3a  83 c0 20                 ADD EAX,0x20
00406d3d  88 07                    MOV byte ptr [EDI],AL
00406d3f  47                       INC EDI
00406d40  85 f6                    TEST ESI,ESI
00406d42  0f 8e ab 00 00 00        JLE 0x00406df3
00406d48  55                       PUSH EBP
00406d49  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
00406d4d  8d 49 00                 LEA ECX,[ECX]
00406d50  0f b6 03                 MOVZX EAX,byte ptr [EBX]
00406d53  8b d0                    MOV EDX,EAX
00406d55  c1 ea 02                 SHR EDX,0x2
00406d58  c1 e0 04                 SHL EAX,0x4
00406d5b  83 fe 01                 CMP ESI,0x1
00406d5e  7e 2a                    JLE 0x00406d8a
00406d60  0f b6 4b 01              MOVZX ECX,byte ptr [EBX + 0x1]
00406d64  8b e9                    MOV EBP,ECX
00406d66  c1 ed 04                 SHR EBP,0x4
00406d69  0b c5                    OR EAX,EBP
00406d6b  83 fe 02                 CMP ESI,0x2
00406d6e  8d 2c 8d 00 00 00 00     LEA EBP,[ECX*0x4 + 0x0]
00406d75  7e 13                    JLE 0x00406d8a
00406d77  0f b6 4b 02              MOVZX ECX,byte ptr [EBX + 0x2]
00406d7b  8b d9                    MOV EBX,ECX
00406d7d  c1 eb 06                 SHR EBX,0x6
00406d80  0b eb                    OR EBP,EBX
00406d82  8b 5c 24 24              MOV EBX,dword ptr [ESP + 0x24]
00406d86  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
00406d8a  83 e2 3f                 AND EDX,0x3f
00406d8d  b9 60 00 00 00           MOV ECX,0x60
00406d92  74 03                    JZ 0x00406d97
00406d94  8d 4a 20                 LEA ECX,[EDX + 0x20]
00406d97  88 0f                    MOV byte ptr [EDI],CL
00406d99  47                       INC EDI
00406d9a  83 e0 3f                 AND EAX,0x3f
00406d9d  75 07                    JNZ 0x00406da6
00406d9f  b8 60 00 00 00           MOV EAX,0x60
00406da4  eb 03                    JMP 0x00406da9
00406da6  83 c0 20                 ADD EAX,0x20
00406da9  88 07                    MOV byte ptr [EDI],AL
00406dab  47                       INC EDI
00406dac  83 fe 01                 CMP ESI,0x1
00406daf  7e 14                    JLE 0x00406dc5
00406db1  8b c5                    MOV EAX,EBP
00406db3  83 e0 3f                 AND EAX,0x3f
00406db6  75 07                    JNZ 0x00406dbf
00406db8  b8 60 00 00 00           MOV EAX,0x60
00406dbd  eb 03                    JMP 0x00406dc2
00406dbf  83 c0 20                 ADD EAX,0x20
00406dc2  88 07                    MOV byte ptr [EDI],AL
00406dc4  47                       INC EDI
00406dc5  83 fe 02                 CMP ESI,0x2
00406dc8  7e 16                    JLE 0x00406de0
00406dca  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00406dce  83 e0 3f                 AND EAX,0x3f
00406dd1  75 07                    JNZ 0x00406dda
00406dd3  b8 60 00 00 00           MOV EAX,0x60
00406dd8  eb 03                    JMP 0x00406ddd
00406dda  83 c0 20                 ADD EAX,0x20
00406ddd  88 07                    MOV byte ptr [EDI],AL
00406ddf  47                       INC EDI
00406de0  83 c3 03                 ADD EBX,0x3
00406de3  83 ee 03                 SUB ESI,0x3
00406de6  85 f6                    TEST ESI,ESI
00406de8  89 5c 24 24              MOV dword ptr [ESP + 0x24],EBX
00406dec  0f 8f 5e ff ff ff        JG 0x00406d50
00406df2  5d                       POP EBP
00406df3  c6 07 00                 MOV byte ptr [EDI],0x0
00406df6  5f                       POP EDI
00406df7  5e                       POP ESI
00406df8  b8 01 00 00 00           MOV EAX,0x1
00406dfd  5b                       POP EBX
00406dfe  83 c4 10                 ADD ESP,0x10
00406e01  c3                       RET
