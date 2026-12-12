; FUN_00451620 @ 0x00451620, 155 bytes
00451620  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00451624  83 ec 40                 SUB ESP,0x40
00451627  53                       PUSH EBX
00451628  55                       PUSH EBP
00451629  56                       PUSH ESI
0045162a  8b f0                    MOV ESI,EAX
0045162c  57                       PUSH EDI
0045162d  b9 08 00 00 00           MOV ECX,0x8
00451632  8d 7c 24 30              LEA EDI,[ESP + 0x30]
00451636  f3 a5                    MOVSD.REP ES:EDI,ESI
00451638  8b f0                    MOV ESI,EAX
0045163a  b9 08 00 00 00           MOV ECX,0x8
0045163f  8d 7c 24 10              LEA EDI,[ESP + 0x10]
00451643  f3 a5                    MOVSD.REP ES:EDI,ESI
00451645  33 c9                    XOR ECX,ECX
00451647  89 08                    MOV dword ptr [EAX],ECX
00451649  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
0045164c  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
0045164f  89 48 0c                 MOV dword ptr [EAX + 0xc],ECX
00451652  89 48 10                 MOV dword ptr [EAX + 0x10],ECX
00451655  89 48 14                 MOV dword ptr [EAX + 0x14],ECX
00451658  89 48 18                 MOV dword ptr [EAX + 0x18],ECX
0045165b  33 f6                    XOR ESI,ESI
0045165d  89 48 1c                 MOV dword ptr [EAX + 0x1c],ECX
00451660  33 ed                    XOR EBP,EBP
00451662  8b 5c ac 30              MOV EBX,dword ptr [ESP + EBP*0x4 + 0x30]
00451666  85 db                    TEST EBX,EBX
00451668  bf 20 00 00 00           MOV EDI,0x20
0045166d  74 39                    JZ 0x004516a8
0045166f  90                       NOP
00451670  f6 c3 01                 TEST BL,0x1
00451673  74 26                    JZ 0x0045169b
00451675  85 f6                    TEST ESI,ESI
00451677  74 10                    JZ 0x00451689
00451679  8d 54 24 10              LEA EDX,[ESP + 0x10]
0045167d  56                       PUSH ESI
0045167e  52                       PUSH EDX
0045167f  e8 5c fb ff ff           CALL 0x004511e0
00451684  83 c4 08                 ADD ESP,0x8
00451687  33 f6                    XOR ESI,ESI
00451689  8b 4c 24 54              MOV ECX,dword ptr [ESP + 0x54]
0045168d  8d 44 24 10              LEA EAX,[ESP + 0x10]
00451691  50                       PUSH EAX
00451692  51                       PUSH ECX
00451693  e8 e8 fa ff ff           CALL 0x00451180
00451698  83 c4 08                 ADD ESP,0x8
0045169b  d1 eb                    SHR EBX,0x1
0045169d  46                       INC ESI
0045169e  81 c7 ff ff 00 00        ADD EDI,0xffff
004516a4  85 db                    TEST EBX,EBX
004516a6  75 c8                    JNZ 0x00451670
004516a8  0f b7 d7                 MOVZX EDX,DI
004516ab  03 f2                    ADD ESI,EDX
004516ad  45                       INC EBP
004516ae  83 fd 08                 CMP EBP,0x8
004516b1  72 af                    JC 0x00451662
004516b3  5f                       POP EDI
004516b4  5e                       POP ESI
004516b5  5d                       POP EBP
004516b6  5b                       POP EBX
004516b7  83 c4 40                 ADD ESP,0x40
004516ba  c3                       RET
