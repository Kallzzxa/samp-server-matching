; FUN_004158d0 @ 0x004158d0, 118 bytes
004158d0  56                       PUSH ESI
004158d1  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
004158d5  85 f6                    TEST ESI,ESI
004158d7  74 6b                    JZ 0x00415944
004158d9  f6 46 03 20              TEST byte ptr [ESI + 0x3],0x20
004158dd  57                       PUSH EDI
004158de  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
004158e2  75 4f                    JNZ 0x00415933
004158e4  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
004158e7  50                       PUSH EAX
004158e8  57                       PUSH EDI
004158e9  e8 e2 ff ff ff           CALL 0x004158d0
004158ee  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
004158f1  51                       PUSH ECX
004158f2  57                       PUSH EDI
004158f3  e8 d8 ff ff ff           CALL 0x004158d0
004158f8  83 c4 10                 ADD ESP,0x10
004158fb  f6 46 03 10              TEST byte ptr [ESI + 0x3],0x10
004158ff  75 13                    JNZ 0x00415914
00415901  f6 46 22 01              TEST byte ptr [ESI + 0x22],0x1
00415905  74 0d                    JZ 0x00415914
00415907  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0041590a  52                       PUSH EDX
0041590b  57                       PUSH EDI
0041590c  e8 1f 28 ff ff           CALL 0x00408130
00415911  83 c4 08                 ADD ESP,0x8
00415914  f6 46 03 08              TEST byte ptr [ESI + 0x3],0x8
00415918  74 0f                    JZ 0x00415929
0041591a  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0041591d  50                       PUSH EAX
0041591e  57                       PUSH EDI
0041591f  e8 bc a3 ff ff           CALL 0x0040fce0
00415924  83 c4 08                 ADD ESP,0x8
00415927  eb 0a                    JMP 0x00415933
00415929  53                       PUSH EBX
0041592a  8b 5e 10                 MOV EBX,dword ptr [ESI + 0x10]
0041592d  e8 4e 8c ff ff           CALL 0x0040e580
00415932  5b                       POP EBX
00415933  f6 46 03 40              TEST byte ptr [ESI + 0x3],0x40
00415937  75 0a                    JNZ 0x00415943
00415939  56                       PUSH ESI
0041593a  57                       PUSH EDI
0041593b  e8 f0 27 ff ff           CALL 0x00408130
00415940  83 c4 08                 ADD ESP,0x8
00415943  5f                       POP EDI
00415944  5e                       POP ESI
00415945  c3                       RET
