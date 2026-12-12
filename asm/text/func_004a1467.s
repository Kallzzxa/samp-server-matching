; _CallSETranslator @ 0x004a1467, 199 bytes
004a1467  55                       PUSH EBP
004a1468  8b ec                    MOV EBP,ESP
004a146a  83 ec 34                 SUB ESP,0x34
004a146d  53                       PUSH EBX
004a146e  81 7d 08 23 01 00 00     CMP dword ptr [EBP + 0x8],0x123
004a1475  75 12                    JNZ 0x004a1489
004a1477  b8 02 15 4a 00           MOV EAX,0x4a1502
004a147c  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
004a147f  89 01                    MOV dword ptr [ECX],EAX
004a1481  33 c0                    XOR EAX,EAX
004a1483  40                       INC EAX
004a1484  e9 a2 00 00 00           JMP 0x004a152b
004a1489  83 65 d8 00              AND dword ptr [EBP + -0x28],0x0
004a148d  c7 45 dc 2e 15 4a 00     MOV dword ptr [EBP + -0x24],0x4a152e
004a1494  a1 b4 c7 4e 00           MOV EAX,[0x004ec7b4]
004a1499  89 45 e0                 MOV dword ptr [EBP + -0x20],EAX
004a149c  8b 45 18                 MOV EAX,dword ptr [EBP + 0x18]
004a149f  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004a14a2  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004a14a5  89 45 e8                 MOV dword ptr [EBP + -0x18],EAX
004a14a8  8b 45 1c                 MOV EAX,dword ptr [EBP + 0x1c]
004a14ab  89 45 ec                 MOV dword ptr [EBP + -0x14],EAX
004a14ae  8b 45 20                 MOV EAX,dword ptr [EBP + 0x20]
004a14b1  89 45 f0                 MOV dword ptr [EBP + -0x10],EAX
004a14b4  83 65 f4 00              AND dword ptr [EBP + -0xc],0x0
004a14b8  83 65 f8 00              AND dword ptr [EBP + -0x8],0x0
004a14bc  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004a14c0  89 65 f4                 MOV dword ptr [EBP + -0xc],ESP
004a14c3  89 6d f8                 MOV dword ptr [EBP + -0x8],EBP
004a14c6  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
004a14cc  89 45 d8                 MOV dword ptr [EBP + -0x28],EAX
004a14cf  8d 45 d8                 LEA EAX,[EBP + -0x28]
004a14d2  64 a3 00 00 00 00        MOV FS:[0x0],EAX
004a14d8  c7 45 cc 01 00 00 00     MOV dword ptr [EBP + -0x34],0x1
004a14df  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a14e2  89 45 d0                 MOV dword ptr [EBP + -0x30],EAX
004a14e5  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
004a14e8  89 45 d4                 MOV dword ptr [EBP + -0x2c],EAX
004a14eb  8d 45 d0                 LEA EAX,[EBP + -0x30]
004a14ee  50                       PUSH EAX
004a14ef  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a14f2  ff 30                    PUSH dword ptr [EAX]
004a14f4  e8 84 42 00 00           CALL 0x004a577d
004a14f9  ff 50 74                 CALL dword ptr [EAX + 0x74]
004a14fc  59                       POP ECX
004a14fd  59                       POP ECX
004a14fe  83 65 cc 00              AND dword ptr [EBP + -0x34],0x0
004a1502  83 7d fc 00              CMP dword ptr [EBP + -0x4],0x0
004a1506  74 17                    JZ 0x004a151f
004a1508  64 8b 1d 00 00 00 00     MOV EBX,dword ptr FS:[0x0]
004a150f  8b 03                    MOV EAX,dword ptr [EBX]
004a1511  8b 5d d8                 MOV EBX,dword ptr [EBP + -0x28]
004a1514  89 03                    MOV dword ptr [EBX],EAX
004a1516  64 89 1d 00 00 00 00     MOV dword ptr FS:[0x0],EBX
004a151d  eb 09                    JMP 0x004a1528
004a151f  8b 45 d8                 MOV EAX,dword ptr [EBP + -0x28]
004a1522  64 a3 00 00 00 00        MOV FS:[0x0],EAX
004a1528  8b 45 cc                 MOV EAX,dword ptr [EBP + -0x34]
004a152b  5b                       POP EBX
004a152c  c9                       LEAVE
004a152d  c3                       RET
