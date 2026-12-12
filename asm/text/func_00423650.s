; FUN_00423650 @ 0x00423650, 422 bytes
00423650  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
00423654  83 ec 14                 SUB ESP,0x14
00423657  56                       PUSH ESI
00423658  8b 71 10                 MOV ESI,dword ptr [ECX + 0x10]
0042365b  8b 46 78                 MOV EAX,dword ptr [ESI + 0x78]
0042365e  33 d2                    XOR EDX,EDX
00423660  f7 b6 84 00 00 00        DIV dword ptr [ESI + 0x84]
00423666  57                       PUSH EDI
00423667  8b f8                    MOV EDI,EAX
00423669  83 ff 01                 CMP EDI,0x1
0042366c  0f 86 77 01 00 00        JBE 0x004237e9
00423672  8a 56 15                 MOV DL,byte ptr [ESI + 0x15]
00423675  53                       PUSH EBX
00423676  33 db                    XOR EBX,EBX
00423678  fe c2                    INC DL
0042367a  55                       PUSH EBP
0042367b  88 56 15                 MOV byte ptr [ESI + 0x15],DL
0042367e  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
00423681  8d 6f ff                 LEA EBP,[EDI + -0x1]
00423684  48                       DEC EAX
00423685  f7 d5                    NOT EBP
00423687  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0042368b  23 e8                    AND EBP,EAX
0042368d  51                       PUSH ECX
0042368e  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
00423692  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
00423696  45                       INC EBP
00423697  e8 74 09 ff ff           CALL 0x00414010
0042369c  8b d0                    MOV EDX,EAX
0042369e  83 c4 04                 ADD ESP,0x4
004236a1  85 d2                    TEST EDX,EDX
004236a3  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
004236a7  75 31                    JNZ 0x004236da
004236a9  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
004236ad  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
004236b0  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
004236b4  3b c1                    CMP EAX,ECX
004236b6  76 09                    JBE 0x004236c1
004236b8  2b c5                    SUB EAX,EBP
004236ba  40                       INC EAX
004236bb  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
004236bf  eb 15                    JMP 0x004236d6
004236c1  8d 44 2f ff              LEA EAX,[EDI + EBP*0x1 + -0x1]
004236c5  3b c1                    CMP EAX,ECX
004236c7  76 09                    JBE 0x004236d2
004236c9  2b cd                    SUB ECX,EBP
004236cb  41                       INC ECX
004236cc  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
004236d0  eb 04                    JMP 0x004236d6
004236d2  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
004236d6  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
004236da  85 db                    TEST EBX,EBX
004236dc  c7 44 24 20 00 00 00 00  MOV dword ptr [ESP + 0x20],0x0
004236e4  0f 8e b7 00 00 00        JLE 0x004237a1
004236ea  8b fd                    MOV EDI,EBP
004236ec  8d 64 24 00              LEA ESP,[ESP]
004236f0  85 d2                    TEST EDX,EDX
004236f2  0f 85 df 00 00 00        JNZ 0x004237d7
004236f8  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
004236fc  3b 79 0c                 CMP EDI,dword ptr [ECX + 0xc]
004236ff  74 35                    JZ 0x00423736
00423701  8b 4e 34                 MOV ECX,dword ptr [ESI + 0x34]
00423704  8b c7                    MOV EAX,EDI
00423706  e8 85 67 fe ff           CALL 0x00409e90
0042370b  85 c0                    TEST EAX,EAX
0042370d  74 27                    JZ 0x00423736
0042370f  8b cf                    MOV ECX,EDI
00423711  8b d6                    MOV EDX,ESI
00423713  e8 68 7d fe ff           CALL 0x0040b480
00423718  85 c0                    TEST EAX,EAX
0042371a  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0042371e  74 6b                    JZ 0x0042378b
00423720  f6 40 14 04              TEST byte ptr [EAX + 0x14],0x4
00423724  74 08                    JZ 0x0042372e
00423726  c7 44 24 18 01 00 00 00  MOV dword ptr [ESP + 0x18],0x1
0042372e  50                       PUSH EAX
0042372f  e8 4c 39 00 00           CALL 0x00427080
00423734  eb 52                    JMP 0x00423788
00423736  a1 04 a2 4c 00           MOV EAX,[0x004ca204]
0042373b  99                       CDQ
0042373c  f7 be 84 00 00 00        IDIV dword ptr [ESI + 0x84]
00423742  40                       INC EAX
00423743  3b f8                    CMP EDI,EAX
00423745  74 44                    JZ 0x0042378b
00423747  6a 00                    PUSH 0x0
00423749  8d 54 24 20              LEA EDX,[ESP + 0x20]
0042374d  52                       PUSH EDX
0042374e  57                       PUSH EDI
0042374f  8b c6                    MOV EAX,ESI
00423751  e8 9a fd ff ff           CALL 0x004234f0
00423756  83 c4 0c                 ADD ESP,0xc
00423759  85 c0                    TEST EAX,EAX
0042375b  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0042375f  75 2a                    JNZ 0x0042378b
00423761  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
00423765  8b c3                    MOV EAX,EBX
00423767  e8 f4 5b ff ff           CALL 0x00419360
0042376c  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00423770  f6 43 14 04              TEST byte ptr [EBX + 0x14],0x4
00423774  74 08                    JZ 0x0042377e
00423776  c7 44 24 18 01 00 00 00  MOV dword ptr [ESP + 0x18],0x1
0042377e  53                       PUSH EBX
0042377f  e8 fc 38 00 00           CALL 0x00427080
00423784  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
00423788  83 c4 04                 ADD ESP,0x4
0042378b  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0042378f  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00423793  40                       INC EAX
00423794  47                       INC EDI
00423795  3b c3                    CMP EAX,EBX
00423797  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0042379b  0f 8c 4f ff ff ff        JL 0x004236f0
004237a1  85 d2                    TEST EDX,EDX
004237a3  75 32                    JNZ 0x004237d7
004237a5  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004237a9  85 c0                    TEST EAX,EAX
004237ab  74 2a                    JZ 0x004237d7
004237ad  33 ff                    XOR EDI,EDI
004237af  85 db                    TEST EBX,EBX
004237b1  7e 24                    JLE 0x004237d7
004237b3  8d 0c 2f                 LEA ECX,[EDI + EBP*0x1]
004237b6  8b d6                    MOV EDX,ESI
004237b8  e8 c3 7c fe ff           CALL 0x0040b480
004237bd  85 c0                    TEST EAX,EAX
004237bf  74 0d                    JZ 0x004237ce
004237c1  80 48 14 04              OR byte ptr [EAX + 0x14],0x4
004237c5  50                       PUSH EAX
004237c6  e8 b5 38 00 00           CALL 0x00427080
004237cb  83 c4 04                 ADD ESP,0x4
004237ce  47                       INC EDI
004237cf  3b fb                    CMP EDI,EBX
004237d1  7c e0                    JL 0x004237b3
004237d3  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004237d7  8a 46 15                 MOV AL,byte ptr [ESI + 0x15]
004237da  5d                       POP EBP
004237db  5b                       POP EBX
004237dc  fe c8                    DEC AL
004237de  88 46 15                 MOV byte ptr [ESI + 0x15],AL
004237e1  5f                       POP EDI
004237e2  8b c2                    MOV EAX,EDX
004237e4  5e                       POP ESI
004237e5  83 c4 14                 ADD ESP,0x14
004237e8  c3                       RET
004237e9  8b c1                    MOV EAX,ECX
004237eb  e8 70 5b ff ff           CALL 0x00419360
004237f0  5f                       POP EDI
004237f1  5e                       POP ESI
004237f2  83 c4 14                 ADD ESP,0x14
004237f5  c3                       RET
