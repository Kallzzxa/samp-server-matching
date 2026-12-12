; FUN_004513e0 @ 0x004513e0, 134 bytes
004513e0  51                       PUSH ECX
004513e1  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
004513e5  55                       PUSH EBP
004513e6  8b c8                    MOV ECX,EAX
004513e8  83 e0 1f                 AND EAX,0x1f
004513eb  56                       PUSH ESI
004513ec  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
004513f0  c1 e9 05                 SHR ECX,0x5
004513f3  85 c9                    TEST ECX,ECX
004513f5  8b e8                    MOV EBP,EAX
004513f7  57                       PUSH EDI
004513f8  89 6c 24 18              MOV dword ptr [ESP + 0x18],EBP
004513fc  74 25                    JZ 0x00451423
004513fe  b8 0f 00 00 00           MOV EAX,0xf
00451403  2b c1                    SUB EAX,ECX
00451405  78 16                    JS 0x0045141d
00451407  8d 14 08                 LEA EDX,[EAX + ECX*0x1]
0045140a  8d 14 96                 LEA EDX,[ESI + EDX*0x4]
0045140d  8d 49 00                 LEA ECX,[ECX]
00451410  8b 3c 86                 MOV EDI,dword ptr [ESI + EAX*0x4]
00451413  89 3a                    MOV dword ptr [EDX],EDI
00451415  48                       DEC EAX
00451416  83 ea 04                 SUB EDX,0x4
00451419  85 c0                    TEST EAX,EAX
0045141b  7d f3                    JGE 0x00451410
0045141d  33 c0                    XOR EAX,EAX
0045141f  8b fe                    MOV EDI,ESI
00451421  f3 ab                    STOSD.REP ES:EDI
00451423  85 ed                    TEST EBP,EBP
00451425  74 3a                    JZ 0x00451461
00451427  53                       PUSH EBX
00451428  bb 20 00 00 00           MOV EBX,0x20
0045142d  33 ff                    XOR EDI,EDI
0045142f  33 d2                    XOR EDX,EDX
00451431  2b dd                    SUB EBX,EBP
00451433  eb 0b                    JMP 0x00451440
00451435  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
00451439  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00451440  8b 04 96                 MOV EAX,dword ptr [ESI + EDX*0x4]
00451443  8b c8                    MOV ECX,EAX
00451445  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00451449  8b cd                    MOV ECX,EBP
0045144b  8b e8                    MOV EBP,EAX
0045144d  d3 e5                    SHL EBP,CL
0045144f  8b cb                    MOV ECX,EBX
00451451  d3 e8                    SHR EAX,CL
00451453  0b ef                    OR EBP,EDI
00451455  89 2c 96                 MOV dword ptr [ESI + EDX*0x4],EBP
00451458  42                       INC EDX
00451459  83 fa 10                 CMP EDX,0x10
0045145c  8b f8                    MOV EDI,EAX
0045145e  72 d5                    JC 0x00451435
00451460  5b                       POP EBX
00451461  5f                       POP EDI
00451462  5e                       POP ESI
00451463  5d                       POP EBP
00451464  59                       POP ECX
00451465  c3                       RET
