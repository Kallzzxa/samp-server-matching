; FUN_00457960 @ 0x00457960, 202 bytes
00457960  51                       PUSH ECX
00457961  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00457965  85 c0                    TEST EAX,EAX
00457967  55                       PUSH EBP
00457968  8b e9                    MOV EBP,ECX
0045796a  89 6c 24 04              MOV dword ptr [ESP + 0x4],EBP
0045796e  0f 84 af 00 00 00        JZ 0x00457a23
00457974  8a 4d 04                 MOV CL,byte ptr [EBP + 0x4]
00457977  84 c9                    TEST CL,CL
00457979  0f 85 a4 00 00 00        JNZ 0x00457a23
0045797f  83 bd 18 0c 00 00 ff     CMP dword ptr [EBP + 0xc18],-0x1
00457986  0f 84 97 00 00 00        JZ 0x00457a23
0045798c  53                       PUSH EBX
0045798d  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
00457991  81 fb ff 00 00 00        CMP EBX,0xff
00457997  7e 05                    JLE 0x0045799e
00457999  bb ff 00 00 00           MOV EBX,0xff
0045799e  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
004579a2  85 c9                    TEST ECX,ECX
004579a4  75 02                    JNZ 0x004579a8
004579a6  33 db                    XOR EBX,EBX
004579a8  8a 08                    MOV CL,byte ptr [EAX]
004579aa  80 f9 30                 CMP CL,0x30
004579ad  7c 05                    JL 0x004579b4
004579af  80 f9 32                 CMP CL,0x32
004579b2  7e 17                    JLE 0x004579cb
004579b4  50                       PUSH EAX
004579b5  b9 31 63 4f 00           MOV ECX,0x4f6331
004579ba  e8 61 b1 00 00           CALL 0x00462b20
004579bf  85 c0                    TEST EAX,EAX
004579c1  75 08                    JNZ 0x004579cb
004579c3  5b                       POP EBX
004579c4  32 c0                    XOR AL,AL
004579c6  5d                       POP EBP
004579c7  59                       POP ECX
004579c8  c2 10 00                 RET 0x10
004579cb  56                       PUSH ESI
004579cc  57                       PUSH EDI
004579cd  33 d2                    XOR EDX,EDX
004579cf  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
004579d3  bf 98 aa 4b 00           MOV EDI,0x4baa98
004579d8  8b f0                    MOV ESI,EAX
004579da  b9 0a 00 00 00           MOV ECX,0xa
004579df  f3 a6                    CMPSB.REPE ES:EDI,ESI
004579e1  74 16                    JZ 0x004579f9
004579e3  33 ed                    XOR EBP,EBP
004579e5  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
004579e9  bf a0 ac 4b 00           MOV EDI,0x4baca0
004579ee  8b f0                    MOV ESI,EAX
004579f0  b9 08 00 00 00           MOV ECX,0x8
004579f5  f3 a6                    CMPSB.REPE ES:EDI,ESI
004579f7  75 13                    JNZ 0x00457a0c
004579f9  66 3b 95 38 02 00 00     CMP DX,word ptr [EBP + 0x238]
00457a00  75 0a                    JNZ 0x00457a0c
00457a02  5f                       POP EDI
00457a03  5e                       POP ESI
00457a04  5b                       POP EBX
00457a05  32 c0                    XOR AL,AL
00457a07  5d                       POP EBP
00457a08  59                       POP ECX
00457a09  c2 10 00                 RET 0x10
00457a0c  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00457a10  53                       PUSH EBX
00457a11  51                       PUSH ECX
00457a12  52                       PUSH EDX
00457a13  50                       PUSH EAX
00457a14  8b cd                    MOV ECX,EBP
00457a16  e8 d5 dd ff ff           CALL 0x004557f0
00457a1b  5f                       POP EDI
00457a1c  5e                       POP ESI
00457a1d  5b                       POP EBX
00457a1e  5d                       POP EBP
00457a1f  59                       POP ECX
00457a20  c2 10 00                 RET 0x10
00457a23  32 c0                    XOR AL,AL
00457a25  5d                       POP EBP
00457a26  59                       POP ECX
00457a27  c2 10 00                 RET 0x10
