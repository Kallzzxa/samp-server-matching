; FUN_00437170 @ 0x00437170, 492 bytes
00437170  83 ec 08                 SUB ESP,0x8
00437173  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00437177  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
0043717a  53                       PUSH EBX
0043717b  89 4c 24 04              MOV dword ptr [ESP + 0x4],ECX
0043717f  33 d2                    XOR EDX,EDX
00437181  55                       PUSH EBP
00437182  56                       PUSH ESI
00437183  8b 74 24 30              MOV ESI,dword ptr [ESP + 0x30]
00437187  8b ce                    MOV ECX,ESI
00437189  89 11                    MOV dword ptr [ECX],EDX
0043718b  89 51 04                 MOV dword ptr [ECX + 0x4],EDX
0043718e  89 51 08                 MOV dword ptr [ECX + 0x8],EDX
00437191  89 51 0c                 MOV dword ptr [ECX + 0xc],EDX
00437194  89 51 10                 MOV dword ptr [ECX + 0x10],EDX
00437197  89 51 14                 MOV dword ptr [ECX + 0x14],EDX
0043719a  89 51 18                 MOV dword ptr [ECX + 0x18],EDX
0043719d  89 51 1c                 MOV dword ptr [ECX + 0x1c],EDX
004371a0  89 51 20                 MOV dword ptr [ECX + 0x20],EDX
004371a3  57                       PUSH EDI
004371a4  8b 7c 24 38              MOV EDI,dword ptr [ESP + 0x38]
004371a8  89 51 24                 MOV dword ptr [ECX + 0x24],EDX
004371ab  c7 06 00 00 00 08        MOV dword ptr [ESI],0x8000000
004371b1  8b 1f                    MOV EBX,dword ptr [EDI]
004371b3  33 ed                    XOR EBP,EBP
004371b5  3b dd                    CMP EBX,EBP
004371b7  75 24                    JNZ 0x004371dd
004371b9  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
004371bd  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
004371c1  52                       PUSH EDX
004371c2  50                       PUSH EAX
004371c3  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
004371c7  50                       PUSH EAX
004371c8  51                       PUSH ECX
004371c9  e8 72 62 fe ff           CALL 0x0041d440
004371ce  8b d8                    MOV EBX,EAX
004371d0  83 c4 10                 ADD ESP,0x10
004371d3  3b dd                    CMP EBX,EBP
004371d5  89 1f                    MOV dword ptr [EDI],EBX
004371d7  0f 84 77 01 00 00        JZ 0x00437354
004371dd  8b 43 10                 MOV EAX,dword ptr [EBX + 0x10]
004371e0  8b 53 04                 MOV EDX,dword ptr [EBX + 0x4]
004371e3  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
004371e7  8b 03                    MOV EAX,dword ptr [EBX]
004371e9  33 ff                    XOR EDI,EDI
004371eb  3b c5                    CMP EAX,EBP
004371ed  7e 3d                    JLE 0x0043722c
004371ef  83 c2 05                 ADD EDX,0x5
004371f2  8b 42 03                 MOV EAX,dword ptr [EDX + 0x3]
004371f5  8d 0c 80                 LEA ECX,[EAX + EAX*0x4]
004371f8  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
004371fc  8b 68 1c                 MOV EBP,dword ptr [EAX + 0x1c]
004371ff  8b 44 cd 18              MOV EAX,dword ptr [EBP + ECX*0x8 + 0x18]
00437203  8b 4c cd 1c              MOV ECX,dword ptr [EBP + ECX*0x8 + 0x1c]
00437207  8b 6c 24 2c              MOV EBP,dword ptr [ESP + 0x2c]
0043720b  23 44 24 28              AND EAX,dword ptr [ESP + 0x28]
0043720f  23 cd                    AND ECX,EBP
00437211  0b c1                    OR EAX,ECX
00437213  74 04                    JZ 0x00437219
00437215  33 c0                    XOR EAX,EAX
00437217  eb 05                    JMP 0x0043721e
00437219  b8 01 00 00 00           MOV EAX,0x1
0043721e  88 02                    MOV byte ptr [EDX],AL
00437220  8b 03                    MOV EAX,dword ptr [EBX]
00437222  47                       INC EDI
00437223  83 c2 0c                 ADD EDX,0xc
00437226  3b f8                    CMP EDI,EAX
00437228  7c c8                    JL 0x004371f2
0043722a  33 ed                    XOR EBP,EBP
0043722c  8b 0b                    MOV ECX,dword ptr [EBX]
0043722e  8b 7c 24 34              MOV EDI,dword ptr [ESP + 0x34]
00437232  c1 e1 03                 SHL ECX,0x3
00437235  8b d1                    MOV EDX,ECX
00437237  c1 e9 02                 SHR ECX,0x2
0043723a  33 c0                    XOR EAX,EAX
0043723c  f3 ab                    STOSD.REP ES:EDI
0043723e  8b ca                    MOV ECX,EDX
00437240  83 e1 03                 AND ECX,0x3
00437243  f3 aa                    STOSB.REP ES:EDI
00437245  39 6b 1c                 CMP dword ptr [EBX + 0x1c],EBP
00437248  74 0c                    JZ 0x00437256
0043724a  8b 43 18                 MOV EAX,dword ptr [EBX + 0x18]
0043724d  50                       PUSH EAX
0043724e  e8 7d 0e fd ff           CALL 0x004080d0
00437253  83 c4 04                 ADD ESP,0x4
00437256  8b 7c 24 30              MOV EDI,dword ptr [ESP + 0x30]
0043725a  dd 05 18 89 4b 00        FLD double ptr [0x004b8918]
00437260  3b fd                    CMP EDI,EBP
00437262  dd 5b 28                 FSTP double ptr [EBX + 0x28]
00437265  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
00437268  89 6b 18                 MOV dword ptr [EBX + 0x18],EBP
0043726b  89 6b 14                 MOV dword ptr [EBX + 0x14],EBP
0043726e  89 6b 1c                 MOV dword ptr [EBX + 0x1c],EBP
00437271  89 6b 20                 MOV dword ptr [EBX + 0x20],EBP
00437274  89 4c 24 38              MOV dword ptr [ESP + 0x38],ECX
00437278  75 03                    JNZ 0x0043727d
0043727a  89 6b 08                 MOV dword ptr [EBX + 0x8],EBP
0043727d  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00437281  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00437285  52                       PUSH EDX
00437286  e8 f5 62 fe ff           CALL 0x0041d580
0043728b  83 c4 04                 ADD ESP,0x4
0043728e  85 c0                    TEST EAX,EAX
00437290  0f 85 be 00 00 00        JNZ 0x00437354
00437296  8b 03                    MOV EAX,dword ptr [EBX]
00437298  8b 53 04                 MOV EDX,dword ptr [EBX + 0x4]
0043729b  33 c9                    XOR ECX,ECX
0043729d  3b c5                    CMP EAX,EBP
0043729f  7e 36                    JLE 0x004372d7
004372a1  83 c2 08                 ADD EDX,0x8
004372a4  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
004372a8  39 2c c8                 CMP dword ptr [EAX + ECX*0x8],EBP
004372ab  7e 1a                    JLE 0x004372c7
004372ad  8b 02                    MOV EAX,dword ptr [EDX]
004372af  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
004372b3  8b 7f 1c                 MOV EDI,dword ptr [EDI + 0x1c]
004372b6  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
004372b9  8b 6c c7 18              MOV EBP,dword ptr [EDI + EAX*0x8 + 0x18]
004372bd  09 6e 20                 OR dword ptr [ESI + 0x20],EBP
004372c0  8b 44 c7 1c              MOV EAX,dword ptr [EDI + EAX*0x8 + 0x1c]
004372c4  09 46 24                 OR dword ptr [ESI + 0x24],EAX
004372c7  8b 03                    MOV EAX,dword ptr [EBX]
004372c9  41                       INC ECX
004372ca  83 c2 0c                 ADD EDX,0xc
004372cd  33 ed                    XOR EBP,EBP
004372cf  3b c8                    CMP ECX,EAX
004372d1  7c d1                    JL 0x004372a4
004372d3  8b 7c 24 30              MOV EDI,dword ptr [ESP + 0x30]
004372d7  3b fd                    CMP EDI,EBP
004372d9  dd 43 28                 FLD double ptr [EBX + 0x28]
004372dc  dd 54 24 10              FST double ptr [ESP + 0x10]
004372e0  74 1d                    JZ 0x004372ff
004372e2  39 6b 20                 CMP dword ptr [EBX + 0x20],EBP
004372e5  75 18                    JNZ 0x004372ff
004372e7  83 ec 08                 SUB ESP,0x8
004372ea  dd 1c 24                 FSTP double ptr [ESP]
004372ed  e8 2e 95 fd ff           CALL 0x00410820
004372f2  dc 05 08 6a 4b 00        FADD double ptr [0x004b6a08]
004372f8  83 c4 08                 ADD ESP,0x8
004372fb  dc 4c 24 10              FMUL double ptr [ESP + 0x10]
004372ff  dd 05 18 89 4b 00        FLD double ptr [0x004b8918]
00437305  d8 d9                    FCOMP
00437307  df e0                    FNSTSW AX
00437309  f6 c4 05                 TEST AH,0x5
0043730c  7a 08                    JP 0x00437316
0043730e  dd d8                    FSTP ST0
00437310  dd 05 18 89 4b 00        FLD double ptr [0x004b8918]
00437316  dd 5e 10                 FSTP double ptr [ESI + 0x10]
00437319  89 5e 08                 MOV dword ptr [ESI + 0x8],EBX
0043731c  39 6b 20                 CMP dword ptr [EBX + 0x20],EBP
0043731f  74 06                    JZ 0x00437327
00437321  81 0e 00 00 00 01        OR dword ptr [ESI],0x1000000
00437327  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0043732b  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
0043732f  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00437333  56                       PUSH ESI
00437334  57                       PUSH EDI
00437335  52                       PUSH EDX
00437336  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0043733a  50                       PUSH EAX
0043733b  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0043733f  89 6e 04                 MOV dword ptr [ESI + 0x4],EBP
00437342  89 4b 08                 MOV dword ptr [EBX + 0x8],ECX
00437345  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
00437349  51                       PUSH ECX
0043734a  52                       PUSH EDX
0043734b  50                       PUSH EAX
0043734c  e8 0f fc ff ff           CALL 0x00436f60
00437351  83 c4 1c                 ADD ESP,0x1c
00437354  5f                       POP EDI
00437355  5e                       POP ESI
00437356  5d                       POP EBP
00437357  5b                       POP EBX
00437358  83 c4 08                 ADD ESP,0x8
0043735b  c3                       RET
