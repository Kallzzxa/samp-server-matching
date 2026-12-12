; FUN_00401240 @ 0x00401240, 214 bytes
00401240  81 ec 04 02 00 00        SUB ESP,0x204
00401246  55                       PUSH EBP
00401247  33 ed                    XOR EBP,EBP
00401249  33 d2                    XOR EDX,EDX
0040124b  85 c0                    TEST EAX,EAX
0040124d  89 6c 24 04              MOV dword ptr [ESP + 0x4],EBP
00401251  0f 8e b7 00 00 00        JLE 0x0040130e
00401257  53                       PUSH EBX
00401258  56                       PUSH ESI
00401259  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00401260  33 f6                    XOR ESI,ESI
00401262  33 c9                    XOR ECX,ECX
00401264  33 db                    XOR EBX,EBX
00401266  8a 5c 07 ff              MOV BL,byte ptr [EDI + EAX*0x1 + -0x1]
0040126a  48                       DEC EAX
0040126b  83 e3 7f                 AND EBX,0x7f
0040126e  d3 e3                    SHL EBX,CL
00401270  83 c1 07                 ADD ECX,0x7
00401273  0b f3                    OR ESI,EBX
00401275  85 c0                    TEST EAX,EAX
00401277  7e 08                    JLE 0x00401281
00401279  8a 5c 07 ff              MOV BL,byte ptr [EDI + EAX*0x1 + -0x1]
0040127d  84 db                    TEST BL,BL
0040127f  78 e3                    JS 0x00401264
00401281  f6 04 07 40              TEST byte ptr [EDI + EAX*0x1],0x40
00401285  74 1a                    JZ 0x004012a1
00401287  83 f9 20                 CMP ECX,0x20
0040128a  7d 15                    JGE 0x004012a1
0040128c  8d 64 24 00              LEA ESP,[ESP]
00401290  bb ff 00 00 00           MOV EBX,0xff
00401295  d3 e3                    SHL EBX,CL
00401297  83 c1 08                 ADD ECX,0x8
0040129a  0b f3                    OR ESI,EBX
0040129c  83 f9 20                 CMP ECX,0x20
0040129f  7c ef                    JL 0x00401290
004012a1  85 d2                    TEST EDX,EDX
004012a3  74 20                    JZ 0x004012c5
004012a5  8b 4c ec 10              MOV ECX,dword ptr [ESP + EBP*0x8 + 0x10]
004012a9  3b c8                    CMP ECX,EAX
004012ab  7e 18                    JLE 0x004012c5
004012ad  8b 5c ec 14              MOV EBX,dword ptr [ESP + EBP*0x8 + 0x14]
004012b1  45                       INC EBP
004012b2  81 e5 3f 00 00 80        AND EBP,0x8000003f
004012b8  89 1c 39                 MOV dword ptr [ECX + EDI*0x1],EBX
004012bb  79 05                    JNS 0x004012c2
004012bd  4d                       DEC EBP
004012be  83 cd c0                 OR EBP,0xffffffc0
004012c1  45                       INC EBP
004012c2  4a                       DEC EDX
004012c3  75 e0                    JNZ 0x004012a5
004012c5  8b 8c 24 14 02 00 00     MOV ECX,dword ptr [ESP + 0x214]
004012cc  83 e9 04                 SUB ECX,0x4
004012cf  3b c8                    CMP ECX,EAX
004012d1  89 8c 24 14 02 00 00     MOV dword ptr [ESP + 0x214],ECX
004012d8  7f 27                    JG 0x00401301
004012da  75 04                    JNZ 0x004012e0
004012dc  85 c9                    TEST ECX,ECX
004012de  74 21                    JZ 0x00401301
004012e0  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
004012e4  89 4c dc 10              MOV dword ptr [ESP + EBX*0x8 + 0x10],ECX
004012e8  89 74 dc 14              MOV dword ptr [ESP + EBX*0x8 + 0x14],ESI
004012ec  43                       INC EBX
004012ed  81 e3 3f 00 00 80        AND EBX,0x8000003f
004012f3  79 05                    JNS 0x004012fa
004012f5  4b                       DEC EBX
004012f6  83 cb c0                 OR EBX,0xffffffc0
004012f9  43                       INC EBX
004012fa  89 5c 24 0c              MOV dword ptr [ESP + 0xc],EBX
004012fe  42                       INC EDX
004012ff  eb 03                    JMP 0x00401304
00401301  89 34 0f                 MOV dword ptr [EDI + ECX*0x1],ESI
00401304  85 c0                    TEST EAX,EAX
00401306  0f 8f 54 ff ff ff        JG 0x00401260
0040130c  5e                       POP ESI
0040130d  5b                       POP EBX
0040130e  5d                       POP EBP
0040130f  81 c4 04 02 00 00        ADD ESP,0x204
00401315  c3                       RET
