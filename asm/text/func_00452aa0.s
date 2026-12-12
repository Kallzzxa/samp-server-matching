; FUN_00452aa0 @ 0x00452aa0, 161 bytes
00452aa0  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
00452aa4  81 ec 80 00 00 00        SUB ESP,0x80
00452aaa  53                       PUSH EBX
00452aab  55                       PUSH EBP
00452aac  56                       PUSH ESI
00452aad  57                       PUSH EDI
00452aae  b9 10 00 00 00           MOV ECX,0x10
00452ab3  8b f2                    MOV ESI,EDX
00452ab5  8d 7c 24 50              LEA EDI,[ESP + 0x50]
00452ab9  f3 a5                    MOVSD.REP ES:EDI,ESI
00452abb  b9 10 00 00 00           MOV ECX,0x10
00452ac0  8b f2                    MOV ESI,EDX
00452ac2  8d 7c 24 10              LEA EDI,[ESP + 0x10]
00452ac6  f3 a5                    MOVSD.REP ES:EDI,ESI
00452ac8  33 c0                    XOR EAX,EAX
00452aca  b9 10 00 00 00           MOV ECX,0x10
00452acf  8b fa                    MOV EDI,EDX
00452ad1  33 f6                    XOR ESI,ESI
00452ad3  f3 ab                    STOSD.REP ES:EDI
00452ad5  33 ed                    XOR EBP,EBP
00452ad7  eb 07                    JMP 0x00452ae0
00452ad9  8d a4 24 00 00 00 00     ; alignment pad
00452ae0  8b 5c ac 50              MOV EBX,dword ptr [ESP + EBP*0x4 + 0x50]
00452ae4  85 db                    TEST EBX,EBX
00452ae6  bf 20 00 00 00           MOV EDI,0x20
00452aeb  74 3e                    JZ 0x00452b2b
00452aed  8d 49 00                 LEA ECX,[ECX]
00452af0  f6 c3 01                 TEST BL,0x1
00452af3  74 29                    JZ 0x00452b1e
00452af5  85 f6                    TEST ESI,ESI
00452af7  74 10                    JZ 0x00452b09
00452af9  8d 44 24 10              LEA EAX,[ESP + 0x10]
00452afd  56                       PUSH ESI
00452afe  50                       PUSH EAX
00452aff  e8 dc e8 ff ff           CALL 0x004513e0
00452b04  83 c4 08                 ADD ESP,0x8
00452b07  33 f6                    XOR ESI,ESI
00452b09  8b 94 24 94 00 00 00     MOV EDX,dword ptr [ESP + 0x94]
00452b10  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00452b14  51                       PUSH ECX
00452b15  52                       PUSH EDX
00452b16  e8 a5 eb ff ff           CALL 0x004516c0
00452b1b  83 c4 08                 ADD ESP,0x8
00452b1e  d1 eb                    SHR EBX,0x1
00452b20  46                       INC ESI
00452b21  81 c7 ff ff 00 00        ADD EDI,0xffff
00452b27  85 db                    TEST EBX,EBX
00452b29  75 c5                    JNZ 0x00452af0
00452b2b  0f b7 c7                 MOVZX EAX,DI
00452b2e  03 f0                    ADD ESI,EAX
00452b30  45                       INC EBP
00452b31  83 fd 10                 CMP EBP,0x10
00452b34  72 aa                    JC 0x00452ae0
00452b36  5f                       POP EDI
00452b37  5e                       POP ESI
00452b38  5d                       POP EBP
00452b39  5b                       POP EBX
00452b3a  81 c4 80 00 00 00        ADD ESP,0x80
00452b40  c3                       RET
