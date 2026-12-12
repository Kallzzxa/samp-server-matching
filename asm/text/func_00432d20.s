; FUN_00432d20 @ 0x00432d20, 1853 bytes
00432d20  55                       PUSH EBP
00432d21  8b ec                    MOV EBP,ESP
00432d23  83 e4 f8                 AND ESP,0xfffffff8
00432d26  81 ec b4 00 00 00        SUB ESP,0xb4
00432d2c  53                       PUSH EBX
00432d2d  56                       PUSH ESI
00432d2e  57                       PUSH EDI
00432d2f  8b 55 20                 MOV EDX,dword ptr [EBP + 0x20]
00432d32  dd 05 e8 80 4b 00        FLD double ptr [0x004b80e8]
00432d38  33 c9                    XOR ECX,ECX
00432d3a  8b 5d 10                 MOV EBX,dword ptr [EBP + 0x10]
00432d3d  8b 43 18                 MOV EAX,dword ptr [EBX + 0x18]
00432d40  89 44 24 50              MOV dword ptr [ESP + 0x50],EAX
00432d44  8b c2                    MOV EAX,EDX
00432d46  89 08                    MOV dword ptr [EAX],ECX
00432d48  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
00432d4b  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
00432d4e  89 48 0c                 MOV dword ptr [EAX + 0xc],ECX
00432d51  89 48 10                 MOV dword ptr [EAX + 0x10],ECX
00432d54  89 48 14                 MOV dword ptr [EAX + 0x14],ECX
00432d57  89 48 18                 MOV dword ptr [EAX + 0x18],ECX
00432d5a  89 48 1c                 MOV dword ptr [EAX + 0x1c],ECX
00432d5d  89 48 20                 MOV dword ptr [EAX + 0x20],ECX
00432d60  89 48 24                 MOV dword ptr [EAX + 0x24],ECX
00432d63  dd 5a 10                 FSTP double ptr [EDX + 0x10]
00432d66  8a 4b 15                 MOV CL,byte ptr [EBX + 0x15]
00432d69  8b 43 34                 MOV EAX,dword ptr [EBX + 0x34]
00432d6c  f6 d1                    NOT CL
00432d6e  0f b6 c9                 MOVZX ECX,CL
00432d71  83 e1 08                 AND ECX,0x8
00432d74  c1 e1 04                 SHL ECX,0x4
00432d77  83 c9 03                 OR ECX,0x3
00432d7a  33 f6                    XOR ESI,ESI
00432d7c  3b c6                    CMP EAX,ESI
00432d7e  c7 44 24 70 ff ff ff ff  MOV dword ptr [ESP + 0x70],0xffffffff
00432d86  89 4c 24 7c              MOV dword ptr [ESP + 0x7c],ECX
00432d8a  74 1b                    JZ 0x00432da7
00432d8c  8b f8                    MOV EDI,EAX
00432d8e  89 7c 24 24              MOV dword ptr [ESP + 0x24],EDI
00432d92  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
00432d96  c7 44 24 5c ff cf ff ff  MOV dword ptr [ESP + 0x5c],0xffffcfff
00432d9e  89 4c 24 54              MOV dword ptr [ESP + 0x54],ECX
00432da2  e9 99 00 00 00           JMP 0x00432e40
00432da7  33 c0                    XOR EAX,EAX
00432da9  b9 0d 00 00 00           MOV ECX,0xd
00432dae  8d bc 24 8c 00 00 00     LEA EDI,[ESP + 0x8c]
00432db5  f3 ab                    STOSD.REP ES:EDI
00432db7  8d 4c 24 70              LEA ECX,[ESP + 0x70]
00432dbb  b8 01 00 00 00           MOV EAX,0x1
00432dc0  89 8c 24 94 00 00 00     MOV dword ptr [ESP + 0x94],ECX
00432dc7  8d 4c 24 74              LEA ECX,[ESP + 0x74]
00432dcb  89 84 24 90 00 00 00     MOV dword ptr [ESP + 0x90],EAX
00432dd2  89 44 24 78              MOV dword ptr [ESP + 0x78],EAX
00432dd6  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
00432dd9  89 8c 24 98 00 00 00     MOV dword ptr [ESP + 0x98],ECX
00432de0  8a 4b 16                 MOV CL,byte ptr [EBX + 0x16]
00432de3  84 c9                    TEST CL,CL
00432de5  89 84 24 9c 00 00 00     MOV dword ptr [ESP + 0x9c],EAX
00432dec  8b 40 14                 MOV EAX,dword ptr [EAX + 0x14]
00432def  c6 84 24 a4 00 00 00 05  MOV byte ptr [ESP + 0xa4],0x5
00432df7  75 07                    JNZ 0x00432e00
00432df9  89 84 24 ac 00 00 00     MOV dword ptr [ESP + 0xac],EAX
00432e00  3b c6                    CMP EAX,ESI
00432e02  74 0b                    JZ 0x00432e0f
00432e04  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
00432e07  8b 08                    MOV ECX,dword ptr [EAX]
00432e09  89 4c 24 74              MOV dword ptr [ESP + 0x74],ECX
00432e0d  eb 08                    JMP 0x00432e17
00432e0f  c7 44 24 74 40 42 0f 00  MOV dword ptr [ESP + 0x74],0xf4240
00432e17  8d 84 24 8c 00 00 00     LEA EAX,[ESP + 0x8c]
00432e1e  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00432e22  c7 44 24 5c ff ff f0 ff  MOV dword ptr [ESP + 0x5c],0xfff0ffff
00432e2a  c7 44 24 54 03 00 00 00  MOV dword ptr [ESP + 0x54],0x3
00432e32  89 74 24 14              MOV dword ptr [ESP + 0x14],ESI
00432e36  eb 02                    JMP 0x00432e3a
00432e38  33 f6                    XOR ESI,ESI
00432e3a  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
00432e3e  8b ff                    MOV EDI,EDI
00432e40  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00432e43  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
00432e46  33 db                    XOR EBX,EBX
00432e48  85 c0                    TEST EAX,EAX
00432e4a  89 4c 24 3c              MOV dword ptr [ESP + 0x3c],ECX
00432e4e  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
00432e52  89 74 24 30              MOV dword ptr [ESP + 0x30],ESI
00432e56  89 74 24 34              MOV dword ptr [ESP + 0x34],ESI
00432e5a  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
00432e5e  c7 44 24 2c 01 00 00 00  MOV dword ptr [ESP + 0x2c],0x1
00432e66  c7 44 24 60 64 00 00 00  MOV dword ptr [ESP + 0x60],0x64
00432e6e  89 74 24 28              MOV dword ptr [ESP + 0x28],ESI
00432e72  89 74 24 6c              MOV dword ptr [ESP + 0x6c],ESI
00432e76  89 74 24 4c              MOV dword ptr [ESP + 0x4c],ESI
00432e7a  89 5c 24 58              MOV dword ptr [ESP + 0x58],EBX
00432e7e  0f 8e b0 00 00 00        JLE 0x00432f34
00432e84  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
00432e87  8b 04 9a                 MOV EAX,dword ptr [EDX + EBX*0x4]
00432e8a  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00432e8e  8b 54 24 54              MOV EDX,dword ptr [ESP + 0x54]
00432e92  51                       PUSH ECX
00432e93  8b 4d 18                 MOV ECX,dword ptr [EBP + 0x18]
00432e96  52                       PUSH EDX
00432e97  8b 55 14                 MOV EDX,dword ptr [EBP + 0x14]
00432e9a  51                       PUSH ECX
00432e9b  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00432e9e  52                       PUSH EDX
00432e9f  50                       PUSH EAX
00432ea0  8b 44 24 64              MOV EAX,dword ptr [ESP + 0x64]
00432ea4  50                       PUSH EAX
00432ea5  51                       PUSH ECX
00432ea6  e8 95 fb ff ff           CALL 0x00432a40
00432eab  83 c4 1c                 ADD ESP,0x1c
00432eae  85 c0                    TEST EAX,EAX
00432eb0  74 77                    JZ 0x00432f29
00432eb2  66 8b 48 10              MOV CX,word ptr [EAX + 0x10]
00432eb6  81 ce 00 10 01 00        OR ESI,0x11000
00432ebc  f6 c1 01                 TEST CL,0x1
00432ebf  74 38                    JZ 0x00432ef9
00432ec1  8b 08                    MOV ECX,dword ptr [EAX]
00432ec3  81 ce 00 00 04 00        OR ESI,0x40000
00432ec9  f6 41 03 08              TEST byte ptr [ECX + 0x3],0x8
00432ecd  74 15                    JZ 0x00432ee4
00432ecf  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
00432ed3  6b d2 19                 IMUL EDX,EDX,0x19
00432ed6  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
00432eda  c7 44 24 18 01 00 00 00  MOV dword ptr [ESP + 0x18],0x1
00432ee2  eb 1f                    JMP 0x00432f03
00432ee4  8b 49 10                 MOV ECX,dword ptr [ECX + 0x10]
00432ee7  85 c9                    TEST ECX,ECX
00432ee9  74 18                    JZ 0x00432f03
00432eeb  8b 09                    MOV ECX,dword ptr [ECX]
00432eed  41                       INC ECX
00432eee  0f af 4c 24 2c           IMUL ECX,dword ptr [ESP + 0x2c]
00432ef3  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
00432ef7  eb 0a                    JMP 0x00432f03
00432ef9  84 c9                    TEST CL,CL
00432efb  79 06                    JNS 0x00432f03
00432efd  81 ce 00 00 08 00        OR ESI,0x80000
00432f03  8b 50 18                 MOV EDX,dword ptr [EAX + 0x18]
00432f06  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
00432f0a  8b 40 1c                 MOV EAX,dword ptr [EAX + 0x1c]
00432f0d  0b ca                    OR ECX,EDX
00432f0f  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
00432f13  0b d0                    OR EDX,EAX
00432f15  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00432f18  43                       INC EBX
00432f19  3b d8                    CMP EBX,EAX
00432f1b  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
00432f1f  89 54 24 34              MOV dword ptr [ESP + 0x34],EDX
00432f23  0f 8c 5b ff ff ff        JL 0x00432e84
00432f29  8b 55 20                 MOV EDX,dword ptr [EBP + 0x20]
00432f2c  89 5c 24 58              MOV dword ptr [ESP + 0x58],EBX
00432f30  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
00432f34  3b 5f 04                 CMP EBX,dword ptr [EDI + 0x4]
00432f37  0f 8d 51 01 00 00        JGE 0x0043308e
00432f3d  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00432f41  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
00432f44  8b 34 99                 MOV ESI,dword ptr [ECX + EBX*0x4]
00432f47  8b 45 18                 MOV EAX,dword ptr [EBP + 0x18]
00432f4a  8b 4d 14                 MOV ECX,dword ptr [EBP + 0x14]
00432f4d  8b 7c 24 50              MOV EDI,dword ptr [ESP + 0x50]
00432f51  52                       PUSH EDX
00432f52  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00432f55  6a 3c                    PUSH 0x3c
00432f57  50                       PUSH EAX
00432f58  51                       PUSH ECX
00432f59  56                       PUSH ESI
00432f5a  57                       PUSH EDI
00432f5b  52                       PUSH EDX
00432f5c  e8 df fa ff ff           CALL 0x00432a40
00432f61  83 c4 1c                 ADD ESP,0x1c
00432f64  85 c0                    TEST EAX,EAX
00432f66  0f 84 bf 00 00 00        JZ 0x0043302b
00432f6c  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00432f70  8b 4d 18                 MOV ECX,dword ptr [EBP + 0x18]
00432f73  8b 55 14                 MOV EDX,dword ptr [EBP + 0x14]
00432f76  50                       PUSH EAX
00432f77  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00432f7a  6a 18                    PUSH 0x18
00432f7c  51                       PUSH ECX
00432f7d  52                       PUSH EDX
00432f7e  56                       PUSH ESI
00432f7f  57                       PUSH EDI
00432f80  50                       PUSH EAX
00432f81  e8 ba fa ff ff           CALL 0x00432a40
00432f86  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
00432f8a  8b 55 18                 MOV EDX,dword ptr [EBP + 0x18]
00432f8d  51                       PUSH ECX
00432f8e  8b 4c 24 70              MOV ECX,dword ptr [ESP + 0x70]
00432f92  6a 24                    PUSH 0x24
00432f94  52                       PUSH EDX
00432f95  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00432f98  8b f8                    MOV EDI,EAX
00432f9a  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
00432f9d  50                       PUSH EAX
00432f9e  56                       PUSH ESI
00432f9f  51                       PUSH ECX
00432fa0  52                       PUSH EDX
00432fa1  e8 9a fa ff ff           CALL 0x00432a40
00432fa6  8b d0                    MOV EDX,EAX
00432fa8  57                       PUSH EDI
00432fa9  8d 84 24 9c 00 00 00     LEA EAX,[ESP + 0x9c]
00432fb0  8b ca                    MOV ECX,EDX
00432fb2  e8 a9 d8 fd ff           CALL 0x00410860
00432fb7  83 c4 3c                 ADD ESP,0x3c
00432fba  85 ff                    TEST EDI,EDI
00432fbc  74 30                    JZ 0x00432fee
00432fbe  8b 47 18                 MOV EAX,dword ptr [EDI + 0x18]
00432fc1  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
00432fc5  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00432fc9  0b c8                    OR ECX,EAX
00432fcb  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00432fcf  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
00432fd3  8b 4f 1c                 MOV ECX,dword ptr [EDI + 0x1c]
00432fd6  81 ce 00 00 10 00        OR ESI,0x100000
00432fdc  0b c1                    OR EAX,ECX
00432fde  c7 44 24 28 01 00 00 00  MOV dword ptr [ESP + 0x28],0x1
00432fe6  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
00432fea  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
00432fee  85 d2                    TEST EDX,EDX
00432ff0  74 31                    JZ 0x00433023
00432ff2  8b 42 18                 MOV EAX,dword ptr [EDX + 0x18]
00432ff5  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
00432ff9  8b 7c 24 28              MOV EDI,dword ptr [ESP + 0x28]
00432ffd  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00433001  0b c8                    OR ECX,EAX
00433003  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00433007  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
0043300b  8b 4a 1c                 MOV ECX,dword ptr [EDX + 0x1c]
0043300e  47                       INC EDI
0043300f  81 ce 00 00 20 00        OR ESI,0x200000
00433015  0b c1                    OR EAX,ECX
00433017  89 7c 24 28              MOV dword ptr [ESP + 0x28],EDI
0043301b  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0043301f  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
00433023  81 4c 24 10 00 20 02 00  OR dword ptr [ESP + 0x10],0x22000
0043302b  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
0043302f  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00433033  8b 55 20                 MOV EDX,dword ptr [EBP + 0x20]
00433036  8b 45 1c                 MOV EAX,dword ptr [EBP + 0x1c]
00433039  85 c0                    TEST EAX,EAX
0043303b  74 74                    JZ 0x004330b1
0043303d  f7 c6 00 00 0c 00        TEST ESI,0xc0000
00433043  75 64                    JNZ 0x004330a9
00433045  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00433048  8d 94 24 88 00 00 00     LEA EDX,[ESP + 0x88]
0043304f  52                       PUSH EDX
00433050  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00433053  53                       PUSH EBX
00433054  50                       PUSH EAX
00433055  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
00433059  50                       PUSH EAX
0043305a  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0043305d  57                       PUSH EDI
0043305e  52                       PUSH EDX
0043305f  50                       PUSH EAX
00433060  e8 0b fb ff ff           CALL 0x00432b70
00433065  8b 55 20                 MOV EDX,dword ptr [EBP + 0x20]
00433068  83 c4 1c                 ADD ESP,0x1c
0043306b  85 c0                    TEST EAX,EAX
0043306d  74 3a                    JZ 0x004330a9
0043306f  8b 8c 24 88 00 00 00     MOV ECX,dword ptr [ESP + 0x88]
00433076  f7 d9                    NEG ECX
00433078  1b c9                    SBB ECX,ECX
0043307a  81 e1 00 00 00 02        AND ECX,0x2000000
00433080  81 c9 00 20 02 01        OR ECX,0x1022000
00433086  0b f1                    OR ESI,ECX
00433088  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0043308c  eb 23                    JMP 0x004330b1
0043308e  8a 47 18                 MOV AL,byte ptr [EDI + 0x18]
00433091  84 c0                    TEST AL,AL
00433093  74 a1                    JZ 0x00433036
00433095  f7 c6 00 00 0c 00        TEST ESI,0xc0000
0043309b  75 99                    JNZ 0x00433036
0043309d  81 ce 00 00 00 04        OR ESI,0x4000000
004330a3  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
004330a7  eb 8d                    JMP 0x00433036
004330a9  c7 44 24 6c 01 00 00 00  MOV dword ptr [ESP + 0x6c],0x1
004330b1  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004330b5  85 c0                    TEST EAX,EAX
004330b7  74 6d                    JZ 0x00433126
004330b9  85 f6                    TEST ESI,ESI
004330bb  74 69                    JZ 0x00433126
004330bd  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
004330c0  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004330c4  8b 78 28                 MOV EDI,dword ptr [EAX + 0x28]
004330c7  8b 58 2c                 MOV EBX,dword ptr [EAX + 0x2c]
004330ca  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
004330cd  85 c0                    TEST EAX,EAX
004330cf  7e 30                    JLE 0x00433101
004330d1  8b 71 08                 MOV ESI,dword ptr [ECX + 0x8]
004330d4  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
004330d8  8b 0e                    MOV ECX,dword ptr [ESI]
004330da  83 f9 3f                 CMP ECX,0x3f
004330dd  7d 14                    JGE 0x004330f3
004330df  b8 01 00 00 00           MOV EAX,0x1
004330e4  33 d2                    XOR EDX,EDX
004330e6  e8 d5 dd 06 00           CALL 0x004a0ec0
004330eb  f7 d0                    NOT EAX
004330ed  f7 d2                    NOT EDX
004330ef  23 f8                    AND EDI,EAX
004330f1  23 da                    AND EBX,EDX
004330f3  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
004330f7  83 c6 04                 ADD ESI,0x4
004330fa  48                       DEC EAX
004330fb  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
004330ff  75 d7                    JNZ 0x004330d8
00433101  8b 55 20                 MOV EDX,dword ptr [EBP + 0x20]
00433104  0b fb                    OR EDI,EBX
00433106  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
0043310a  8b 5c 24 58              MOV EBX,dword ptr [ESP + 0x58]
0043310e  75 0a                    JNZ 0x0043311a
00433110  81 4c 24 10 00 00 80 00  OR dword ptr [ESP + 0x10],0x800000
00433118  eb 08                    JMP 0x00433122
0043311a  c7 44 24 4c 01 00 00 00  MOV dword ptr [ESP + 0x4c],0x1
00433122  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00433126  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0043312a  8b 0c 98                 MOV ECX,dword ptr [EAX + EBX*0x4]
0043312d  8b c1                    MOV EAX,ECX
0043312f  0f af 44 24 2c           IMUL EAX,dword ptr [ESP + 0x2c]
00433134  85 c0                    TEST EAX,EAX
00433136  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
0043313a  db 44 24 40              FILD dword ptr [ESP + 0x40]
0043313e  7d 06                    JGE 0x00433146
00433140  dc 05 78 6c 4b 00        FADD double ptr [0x004b6c78]
00433146  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0043314a  dd 5c 24 40              FSTP double ptr [ESP + 0x40]
0043314e  85 c0                    TEST EAX,EAX
00433150  74 61                    JZ 0x004331b3
00433152  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
00433156  dd 44 24 40              FLD double ptr [ESP + 0x40]
0043315a  8b 12                    MOV EDX,dword ptr [EDX]
0043315c  dc c0                    FADD ST0,ST0
0043315e  85 d2                    TEST EDX,EDX
00433160  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
00433164  db 44 24 18              FILD dword ptr [ESP + 0x18]
00433168  7d 06                    JGE 0x00433170
0043316a  dc 05 78 6c 4b 00        FADD double ptr [0x004b6c78]
00433170  de d9                    FCOMPP
00433172  df e0                    FNSTSW AX
00433174  f6 c4 05                 TEST AH,0x5
00433177  7a 37                    JP 0x004331b0
00433179  d1 ea                    SHR EDX,0x1
0043317b  85 d2                    TEST EDX,EDX
0043317d  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
00433181  db 44 24 18              FILD dword ptr [ESP + 0x18]
00433185  7d 06                    JGE 0x0043318d
00433187  dc 05 78 6c 4b 00        FADD double ptr [0x004b6c78]
0043318d  85 c9                    TEST ECX,ECX
0043318f  dd 5c 24 40              FSTP double ptr [ESP + 0x40]
00433193  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00433197  db 44 24 18              FILD dword ptr [ESP + 0x18]
0043319b  7d 06                    JGE 0x004331a3
0043319d  dc 05 78 6c 4b 00        FADD double ptr [0x004b6c78]
004331a3  dc 7c 24 40              FDIVR double ptr [ESP + 0x40]
004331a7  e8 94 d3 06 00           CALL 0x004a0540
004331ac  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
004331b0  8b 55 20                 MOV EDX,dword ptr [EBP + 0x20]
004331b3  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
004331b7  8b 08                    MOV ECX,dword ptr [EAX]
004331b9  db 00                    FILD dword ptr [EAX]
004331bb  85 c9                    TEST ECX,ECX
004331bd  7d 06                    JGE 0x004331c5
004331bf  dc 05 78 6c 4b 00        FADD double ptr [0x004b6c78]
004331c5  83 ec 08                 SUB ESP,0x8
004331c8  dd 1c 24                 FSTP double ptr [ESP]
004331cb  e8 50 d6 fd ff           CALL 0x00410820
004331d0  da 4c 24 34              FIMUL dword ptr [ESP + 0x34]
004331d4  8b 44 24 74              MOV EAX,dword ptr [ESP + 0x74]
004331d8  83 c4 08                 ADD ESP,0x8
004331db  85 c0                    TEST EAX,EAX
004331dd  dc 44 24 40              FADD double ptr [ESP + 0x40]
004331e1  dd 5c 24 18              FSTP double ptr [ESP + 0x18]
004331e5  db 44 24 60              FILD dword ptr [ESP + 0x60]
004331e9  dd 54 24 60              FST double ptr [ESP + 0x60]
004331ed  dc 4c 24 40              FMUL double ptr [ESP + 0x40]
004331f1  dc 0d e0 80 4b 00        FMUL double ptr [0x004b80e0]
004331f7  dd 54 24 40              FST double ptr [ESP + 0x40]
004331fb  dd 44 24 60              FLD double ptr [ESP + 0x60]
004331ff  dc 4c 24 18              FMUL double ptr [ESP + 0x18]
00433203  dc 0d e0 80 4b 00        FMUL double ptr [0x004b80e0]
00433209  dd 5c 24 18              FSTP double ptr [ESP + 0x18]
0043320d  74 26                    JZ 0x00433235
0043320f  dd d8                    FSTP ST0
00433211  83 ec 08                 SUB ESP,0x8
00433214  dd 44 24 20              FLD double ptr [ESP + 0x20]
00433218  dd 1c 24                 FSTP double ptr [ESP]
0043321b  e8 00 d6 fd ff           CALL 0x00410820
00433220  dc 05 08 6a 4b 00        FADD double ptr [0x004b6a08]
00433226  83 c4 08                 ADD ESP,0x8
00433229  dc 4c 24 18              FMUL double ptr [ESP + 0x18]
0043322d  dd 5c 24 18              FSTP double ptr [ESP + 0x18]
00433231  dd 44 24 40              FLD double ptr [ESP + 0x40]
00433235  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00433239  85 c0                    TEST EAX,EAX
0043323b  74 16                    JZ 0x00433253
0043323d  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
00433241  85 c0                    TEST EAX,EAX
00433243  75 0e                    JNZ 0x00433253
00433245  dd 44 24 18              FLD double ptr [ESP + 0x18]
00433249  dc 0d f8 26 4b 00        FMUL double ptr [0x004b26f8]
0043324f  dd 5c 24 18              FSTP double ptr [ESP + 0x18]
00433253  dc 15 d8 80 4b 00        FCOM double ptr [0x004b80d8]
00433259  df e0                    FNSTSW AX
0043325b  f6 c4 41                 TEST AH,0x41
0043325e  0f 85 14 01 00 00        JNZ 0x00433378
00433264  dd 44 24 18              FLD double ptr [ESP + 0x18]
00433268  dc 5a 10                 FCOMP double ptr [EDX + 0x10]
0043326b  df e0                    FNSTSW AX
0043326d  f6 c4 41                 TEST AH,0x41
00433270  0f 8a 02 01 00 00        JP 0x00433378
00433276  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
00433279  8b 4d 18                 MOV ECX,dword ptr [EBP + 0x18]
0043327c  83 c0 ff                 ADD EAX,-0x1
0043327f  83 d1 ff                 ADC ECX,-0x1
00433282  23 45 14                 AND EAX,dword ptr [EBP + 0x14]
00433285  23 4d 18                 AND ECX,dword ptr [EBP + 0x18]
00433288  0b c1                    OR EAX,ECX
0043328a  0f 84 e8 00 00 00        JZ 0x00433378
00433290  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
00433294  dd d8                    FSTP ST0
00433296  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00433299  8b 74 24 50              MOV ESI,dword ptr [ESP + 0x50]
0043329d  89 54 24 28              MOV dword ptr [ESP + 0x28],EDX
004332a1  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
004332a4  89 5c 24 3c              MOV dword ptr [ESP + 0x3c],EBX
004332a8  e8 13 d4 fd ff           CALL 0x004106c0
004332ad  dd 44 24 40              FLD double ptr [ESP + 0x40]
004332b1  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
004332b4  89 84 24 80 00 00 00     MOV dword ptr [ESP + 0x80],EAX
004332bb  8b 41 1c                 MOV EAX,dword ptr [ECX + 0x1c]
004332be  8b 49 14                 MOV ECX,dword ptr [ECX + 0x14]
004332c1  89 94 24 84 00 00 00     MOV dword ptr [ESP + 0x84],EDX
004332c8  89 4c 24 4c              MOV dword ptr [ESP + 0x4c],ECX
004332cc  8d 70 10                 LEA ESI,[EAX + 0x10]
004332cf  90                       NOP
004332d0  85 c9                    TEST ECX,ECX
004332d2  0f 84 84 00 00 00        JZ 0x0043335c
004332d8  f6 46 02 02              TEST byte ptr [ESI + 0x2],0x2
004332dc  75 61                    JNZ 0x0043333f
004332de  8b 4d 14                 MOV ECX,dword ptr [EBP + 0x14]
004332e1  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
004332e4  8b 55 18                 MOV EDX,dword ptr [EBP + 0x18]
004332e7  23 c1                    AND EAX,ECX
004332e9  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
004332ec  23 ca                    AND ECX,EDX
004332ee  3b 84 24 80 00 00 00     CMP EAX,dword ptr [ESP + 0x80]
004332f5  75 48                    JNZ 0x0043333f
004332f7  3b 8c 24 84 00 00 00     CMP ECX,dword ptr [ESP + 0x84]
004332fe  75 3f                    JNZ 0x0043333f
00433300  66 8b 06                 MOV AX,word ptr [ESI]
00433303  a8 83                    TEST AL,0x83
00433305  74 17                    JZ 0x0043331e
00433307  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0043330b  85 c0                    TEST EAX,EAX
0043330d  74 07                    JZ 0x00433316
0043330f  48                       DEC EAX
00433310  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
00433314  eb 29                    JMP 0x0043333f
00433316  dc 0d d8 6c 4b 00        FMUL double ptr [0x004b6cd8]
0043331c  eb 21                    JMP 0x0043333f
0043331e  a8 3c                    TEST AL,0x3c
00433320  74 17                    JZ 0x00433339
00433322  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00433326  85 c0                    TEST EAX,EAX
00433328  74 07                    JZ 0x00433331
0043332a  48                       DEC EAX
0043332b  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0043332f  eb 0e                    JMP 0x0043333f
00433331  dc 0d d0 80 4b 00        FMUL double ptr [0x004b80d0]
00433337  eb 06                    JMP 0x0043333f
00433339  dc 0d f8 26 4b 00        FMUL double ptr [0x004b26f8]
0043333f  dc 15 d8 80 4b 00        FCOM double ptr [0x004b80d8]
00433345  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
00433349  49                       DEC ECX
0043334a  83 c6 28                 ADD ESI,0x28
0043334d  89 4c 24 4c              MOV dword ptr [ESP + 0x4c],ECX
00433351  df e0                    FNSTSW AX
00433353  f6 c4 41                 TEST AH,0x41
00433356  0f 84 74 ff ff ff        JZ 0x004332d0
0043335c  dc 15 d8 80 4b 00        FCOM double ptr [0x004b80d8]
00433362  8b 55 20                 MOV EDX,dword ptr [EBP + 0x20]
00433365  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00433369  df e0                    FNSTSW AX
0043336b  f6 c4 05                 TEST AH,0x5
0043336e  7a 08                    JP 0x00433378
00433370  dd d8                    FSTP ST0
00433372  dd 05 d8 80 4b 00        FLD double ptr [0x004b80d8]
00433378  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0043337c  85 c9                    TEST ECX,ECX
0043337e  74 04                    JZ 0x00433384
00433380  85 f6                    TEST ESI,ESI
00433382  74 4c                    JZ 0x004333d0
00433384  dd 44 24 18              FLD double ptr [ESP + 0x18]
00433388  dc 5a 10                 FCOMP double ptr [EDX + 0x10]
0043338b  df e0                    FNSTSW AX
0043338d  f6 c4 05                 TEST AH,0x5
00433390  7b 18                    JNP 0x004333aa
00433392  dd 44 24 18              FLD double ptr [ESP + 0x18]
00433396  dc 5a 10                 FCOMP double ptr [EDX + 0x10]
00433399  df e0                    FNSTSW AX
0043339b  f6 c4 41                 TEST AH,0x41
0043339e  7a 30                    JP 0x004333d0
004333a0  dc 52 18                 FCOM double ptr [EDX + 0x18]
004333a3  df e0                    FNSTSW AX
004333a5  f6 c4 05                 TEST AH,0x5
004333a8  7a 26                    JP 0x004333d0
004333aa  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
004333ae  dd 44 24 18              FLD double ptr [ESP + 0x18]
004333b2  89 42 20                 MOV dword ptr [EDX + 0x20],EAX
004333b5  dd 5a 10                 FSTP double ptr [EDX + 0x10]
004333b8  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
004333bc  89 42 24                 MOV dword ptr [EDX + 0x24],EAX
004333bf  dd 5a 18                 FSTP double ptr [EDX + 0x18]
004333c2  23 74 24 5c              AND ESI,dword ptr [ESP + 0x5c]
004333c6  89 32                    MOV dword ptr [EDX],ESI
004333c8  89 5a 04                 MOV dword ptr [EDX + 0x4],EBX
004333cb  89 4a 08                 MOV dword ptr [EDX + 0x8],ECX
004333ce  eb 02                    JMP 0x004333d2
004333d0  dd d8                    FSTP ST0
004333d2  8b 5d 10                 MOV EBX,dword ptr [EBP + 0x10]
004333d5  8b 43 34                 MOV EAX,dword ptr [EBX + 0x34]
004333d8  85 c0                    TEST EAX,EAX
004333da  75 23                    JNZ 0x004333ff
004333dc  8b 47 20                 MOV EAX,dword ptr [EDI + 0x20]
004333df  85 c0                    TEST EAX,EAX
004333e1  8b 4c 24 7c              MOV ECX,dword ptr [ESP + 0x7c]
004333e5  c7 44 24 5c ff cf ff ff  MOV dword ptr [ESP + 0x5c],0xffffcfff
004333ed  89 4c 24 54              MOV dword ptr [ESP + 0x54],ECX
004333f1  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
004333f5  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
004333f9  0f 85 39 fa ff ff        JNZ 0x00432e38
004333ff  8b 45 1c                 MOV EAX,dword ptr [EBP + 0x1c]
00433402  85 c0                    TEST EAX,EAX
00433404  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
00433407  75 11                    JNZ 0x0043341a
00433409  8b 0f                    MOV ECX,dword ptr [EDI]
0043340b  f7 41 0c 00 00 00 01     TEST dword ptr [ECX + 0xc],0x1000000
00433412  74 06                    JZ 0x0043341a
00433414  81 0a 00 00 00 02        OR dword ptr [EDX],0x2000000
0043341a  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
0043341d  52                       PUSH EDX
0043341e  8b 55 18                 MOV EDX,dword ptr [EBP + 0x18]
00433421  50                       PUSH EAX
00433422  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
00433425  52                       PUSH EDX
00433426  50                       PUSH EAX
00433427  53                       PUSH EBX
00433428  51                       PUSH ECX
00433429  57                       PUSH EDI
0043342a  e8 31 3b 00 00           CALL 0x00436f60
0043342f  8b 75 20                 MOV ESI,dword ptr [EBP + 0x20]
00433432  8b 55 18                 MOV EDX,dword ptr [EBP + 0x18]
00433435  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
00433438  56                       PUSH ESI
00433439  52                       PUSH EDX
0043343a  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
0043343d  50                       PUSH EAX
0043343e  53                       PUSH EBX
0043343f  8b c7                    MOV EAX,EDI
00433441  e8 6a 3e fe ff           CALL 0x004172b0
00433446  8b 06                    MOV EAX,dword ptr [ESI]
00433448  8b 8c 24 80 00 00 00     MOV ECX,dword ptr [ESP + 0x80]
0043344f  83 c4 2c                 ADD ESP,0x2c
00433452  0b c1                    OR EAX,ECX
00433454  5f                       POP EDI
00433455  89 06                    MOV dword ptr [ESI],EAX
00433457  5e                       POP ESI
00433458  5b                       POP EBX
00433459  8b e5                    MOV ESP,EBP
0043345b  5d                       POP EBP
0043345c  c3                       RET
