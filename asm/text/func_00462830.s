; FUN_00462830 @ 0x00462830, 252 bytes
00462830  83 ec 08                 SUB ESP,0x8
00462833  56                       PUSH ESI
00462834  8b f1                    MOV ESI,ECX
00462836  8b 46 1c                 MOV EAX,dword ptr [ESI + 0x1c]
00462839  8b c8                    MOV ECX,EAX
0046283b  c1 e9 18                 SHR ECX,0x18
0046283e  88 4c 24 04              MOV byte ptr [ESP + 0x4],CL
00462842  8b d0                    MOV EDX,EAX
00462844  c1 ea 10                 SHR EDX,0x10
00462847  88 54 24 05              MOV byte ptr [ESP + 0x5],DL
0046284b  8b c8                    MOV ECX,EAX
0046284d  c1 e9 08                 SHR ECX,0x8
00462850  88 44 24 07              MOV byte ptr [ESP + 0x7],AL
00462854  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
00462857  88 4c 24 06              MOV byte ptr [ESP + 0x6],CL
0046285b  8b d0                    MOV EDX,EAX
0046285d  c1 ea 18                 SHR EDX,0x18
00462860  57                       PUSH EDI
00462861  88 54 24 0c              MOV byte ptr [ESP + 0xc],DL
00462865  8b c8                    MOV ECX,EAX
00462867  c1 e9 10                 SHR ECX,0x10
0046286a  8b d0                    MOV EDX,EAX
0046286c  6a 01                    PUSH 0x1
0046286e  88 4c 24 11              MOV byte ptr [ESP + 0x11],CL
00462872  c1 ea 08                 SHR EDX,0x8
00462875  68 3c b2 4b 00           PUSH 0x4bb23c
0046287a  8b ce                    MOV ECX,ESI
0046287c  88 54 24 16              MOV byte ptr [ESP + 0x16],DL
00462880  88 44 24 17              MOV byte ptr [ESP + 0x17],AL
00462884  e8 d7 fe ff ff           CALL 0x00462760
00462889  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
0046288c  25 f8 01 00 00           AND EAX,0x1f8
00462891  3d c0 01 00 00           CMP EAX,0x1c0
00462896  74 27                    JZ 0x004628bf
00462898  eb 06                    JMP 0x004628a0
0046289a  8d 9b 00 00 00 00        ; alignment pad
004628a0  6a 01                    PUSH 0x1
004628a2  68 38 b2 4b 00           PUSH 0x4bb238
004628a7  8b ce                    MOV ECX,ESI
004628a9  e8 b2 fe ff ff           CALL 0x00462760
004628ae  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
004628b1  81 e1 f8 01 00 00        AND ECX,0x1f8
004628b7  81 f9 c0 01 00 00        CMP ECX,0x1c0
004628bd  75 e1                    JNZ 0x004628a0
004628bf  6a 08                    PUSH 0x8
004628c1  8d 54 24 0c              LEA EDX,[ESP + 0xc]
004628c5  52                       PUSH EDX
004628c6  8b ce                    MOV ECX,ESI
004628c8  e8 93 fe ff ff           CALL 0x00462760
004628cd  33 c0                    XOR EAX,EAX
004628cf  90                       NOP
004628d0  8b d0                    MOV EDX,EAX
004628d2  83 e2 03                 AND EDX,0x3
004628d5  b9 03 00 00 00           MOV ECX,0x3
004628da  2b ca                    SUB ECX,EDX
004628dc  8b d0                    MOV EDX,EAX
004628de  c1 ea 02                 SHR EDX,0x2
004628e1  8b 54 96 04              MOV EDX,dword ptr [ESI + EDX*0x4 + 0x4]
004628e5  c1 e1 03                 SHL ECX,0x3
004628e8  d3 ea                    SHR EDX,CL
004628ea  40                       INC EAX
004628eb  83 f8 14                 CMP EAX,0x14
004628ee  88 54 06 5f              MOV byte ptr [ESI + EAX*0x1 + 0x5f],DL
004628f2  72 dc                    JC 0x004628d0
004628f4  8d 56 20                 LEA EDX,[ESI + 0x20]
004628f7  33 c0                    XOR EAX,EAX
004628f9  8b fa                    MOV EDI,EDX
004628fb  b9 10 00 00 00           MOV ECX,0x10
00462900  f3 ab                    STOSD.REP ES:EDI
00462902  33 c9                    XOR ECX,ECX
00462904  8d 46 04                 LEA EAX,[ESI + 0x4]
00462907  8b f8                    MOV EDI,EAX
00462909  89 0f                    MOV dword ptr [EDI],ECX
0046290b  89 4f 04                 MOV dword ptr [EDI + 0x4],ECX
0046290e  89 4f 08                 MOV dword ptr [EDI + 0x8],ECX
00462911  89 4f 0c                 MOV dword ptr [EDI + 0xc],ECX
00462914  89 4f 10                 MOV dword ptr [EDI + 0x10],ECX
00462917  89 4e 18                 MOV dword ptr [ESI + 0x18],ECX
0046291a  52                       PUSH EDX
0046291b  89 4e 1c                 MOV dword ptr [ESI + 0x1c],ECX
0046291e  50                       PUSH EAX
0046291f  8b ce                    MOV ECX,ESI
00462921  e8 1a e2 ff ff           CALL 0x00460b40
00462926  5f                       POP EDI
00462927  5e                       POP ESI
00462928  83 c4 08                 ADD ESP,0x8
0046292b  c3                       RET
