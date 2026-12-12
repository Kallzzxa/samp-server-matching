; FUN_0048ba90 @ 0x0048ba90, 309 bytes
0048ba90  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0048ba94  56                       PUSH ESI
0048ba95  8b 30                    MOV ESI,dword ptr [EAX]
0048ba97  85 f6                    TEST ESI,ESI
0048ba99  57                       PUSH EDI
0048ba9a  7d 05                    JGE 0x0048baa1
0048ba9c  be 05 00 00 00           MOV ESI,0x5
0048baa1  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0048baa4  85 c9                    TEST ECX,ECX
0048baa6  89 30                    MOV dword ptr [EAX],ESI
0048baa8  75 2a                    JNZ 0x0048bad4
0048baaa  83 fe 05                 CMP ESI,0x5
0048baad  7f 0d                    JG 0x0048babc
0048baaf  8d 4c 36 0e              LEA ECX,[ESI + ESI*0x1 + 0xe]
0048bab3  ba 01 00 00 00           MOV EDX,0x1
0048bab8  d3 e2                    SHL EDX,CL
0048baba  eb 15                    JMP 0x0048bad1
0048babc  33 d2                    XOR EDX,EDX
0048babe  83 fe 06                 CMP ESI,0x6
0048bac1  0f 95 c2                 SETNZ DL
0048bac4  4a                       DEC EDX
0048bac5  81 e2 00 00 00 fe        AND EDX,0xfe000000
0048bacb  81 c2 00 00 00 04        ADD EDX,0x4000000
0048bad1  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
0048bad4  8b 78 0c                 MOV EDI,dword ptr [EAX + 0xc]
0048bad7  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
0048bada  33 c9                    XOR ECX,ECX
0048badc  3b cf                    CMP ECX,EDI
0048bade  72 3f                    JC 0x0048bb1f
0048bae0  77 05                    JA 0x0048bae7
0048bae2  3b 50 08                 CMP EDX,dword ptr [EAX + 0x8]
0048bae5  76 38                    JBE 0x0048bb1f
0048bae7  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
0048baea  b9 0b 00 00 00           MOV ECX,0xb
0048baef  90                       NOP
0048baf0  bf 02 00 00 00           MOV EDI,0x2
0048baf5  d3 e7                    SHL EDI,CL
0048baf7  3b d7                    CMP EDX,EDI
0048baf9  76 13                    JBE 0x0048bb0e
0048bafb  bf 03 00 00 00           MOV EDI,0x3
0048bb00  d3 e7                    SHL EDI,CL
0048bb02  3b d7                    CMP EDX,EDI
0048bb04  76 0f                    JBE 0x0048bb15
0048bb06  41                       INC ECX
0048bb07  83 f9 1e                 CMP ECX,0x1e
0048bb0a  76 e4                    JBE 0x0048baf0
0048bb0c  eb 11                    JMP 0x0048bb1f
0048bb0e  ba 02 00 00 00           MOV EDX,0x2
0048bb13  eb 05                    JMP 0x0048bb1a
0048bb15  ba 03 00 00 00           MOV EDX,0x3
0048bb1a  d3 e2                    SHL EDX,CL
0048bb1c  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
0048bb1f  8b 48 10                 MOV ECX,dword ptr [EAX + 0x10]
0048bb22  85 c9                    TEST ECX,ECX
0048bb24  7d 07                    JGE 0x0048bb2d
0048bb26  c7 40 10 03 00 00 00     MOV dword ptr [EAX + 0x10],0x3
0048bb2d  8b 48 14                 MOV ECX,dword ptr [EAX + 0x14]
0048bb30  85 c9                    TEST ECX,ECX
0048bb32  7d 07                    JGE 0x0048bb3b
0048bb34  c7 40 14 00 00 00 00     MOV dword ptr [EAX + 0x14],0x0
0048bb3b  8b 48 18                 MOV ECX,dword ptr [EAX + 0x18]
0048bb3e  85 c9                    TEST ECX,ECX
0048bb40  7d 07                    JGE 0x0048bb49
0048bb42  c7 40 18 02 00 00 00     MOV dword ptr [EAX + 0x18],0x2
0048bb49  8b 48 1c                 MOV ECX,dword ptr [EAX + 0x1c]
0048bb4c  85 c9                    TEST ECX,ECX
0048bb4e  7d 0b                    JGE 0x0048bb5b
0048bb50  33 c9                    XOR ECX,ECX
0048bb52  83 fe 05                 CMP ESI,0x5
0048bb55  0f 9d c1                 SETGE CL
0048bb58  89 48 1c                 MOV dword ptr [EAX + 0x1c],ECX
0048bb5b  8b 48 20                 MOV ECX,dword ptr [EAX + 0x20]
0048bb5e  85 c9                    TEST ECX,ECX
0048bb60  7d 12                    JGE 0x0048bb74
0048bb62  33 d2                    XOR EDX,EDX
0048bb64  83 fe 07                 CMP ESI,0x7
0048bb67  0f 9d c2                 SETGE DL
0048bb6a  4a                       DEC EDX
0048bb6b  83 e2 e0                 AND EDX,0xffffffe0
0048bb6e  83 c2 40                 ADD EDX,0x40
0048bb71  89 50 20                 MOV dword ptr [EAX + 0x20],EDX
0048bb74  8b 48 24                 MOV ECX,dword ptr [EAX + 0x24]
0048bb77  85 c9                    TEST ECX,ECX
0048bb79  7d 0d                    JGE 0x0048bb88
0048bb7b  8b 50 1c                 MOV EDX,dword ptr [EAX + 0x1c]
0048bb7e  33 c9                    XOR ECX,ECX
0048bb80  85 d2                    TEST EDX,EDX
0048bb82  0f 95 c1                 SETNZ CL
0048bb85  89 48 24                 MOV dword ptr [EAX + 0x24],ECX
0048bb88  8b 48 28                 MOV ECX,dword ptr [EAX + 0x28]
0048bb8b  85 c9                    TEST ECX,ECX
0048bb8d  7d 07                    JGE 0x0048bb96
0048bb8f  c7 40 28 04 00 00 00     MOV dword ptr [EAX + 0x28],0x4
0048bb96  8b 48 2c                 MOV ECX,dword ptr [EAX + 0x2c]
0048bb99  85 c9                    TEST ECX,ECX
0048bb9b  75 17                    JNZ 0x0048bbb4
0048bb9d  8b 50 20                 MOV EDX,dword ptr [EAX + 0x20]
0048bba0  8b 78 24                 MOV EDI,dword ptr [EAX + 0x24]
0048bba3  d1 fa                    SAR EDX,0x1
0048bba5  33 c9                    XOR ECX,ECX
0048bba7  83 c2 10                 ADD EDX,0x10
0048bbaa  85 ff                    TEST EDI,EDI
0048bbac  0f 94 c1                 SETZ CL
0048bbaf  d3 fa                    SAR EDX,CL
0048bbb1  89 50 2c                 MOV dword ptr [EAX + 0x2c],EDX
0048bbb4  8b 48 34                 MOV ECX,dword ptr [EAX + 0x34]
0048bbb7  85 c9                    TEST ECX,ECX
0048bbb9  5f                       POP EDI
0048bbba  5e                       POP ESI
0048bbbb  7d 07                    JGE 0x0048bbc4
0048bbbd  c7 40 34 01 00 00 00     MOV dword ptr [EAX + 0x34],0x1
0048bbc4  c3                       RET
