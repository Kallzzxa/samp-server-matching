; FUN_00419290 @ 0x00419290, 201 bytes
00419290  51                       PUSH ECX
00419291  53                       PUSH EBX
00419292  56                       PUSH ESI
00419293  8b f0                    MOV ESI,EAX
00419295  8b 46 24                 MOV EAX,dword ptr [ESI + 0x24]
00419298  33 db                    XOR EBX,EBX
0041929a  3b c3                    CMP EAX,EBX
0041929c  57                       PUSH EDI
0041929d  8b 3e                    MOV EDI,dword ptr [ESI]
0041929f  0f 85 af 00 00 00        JNZ 0x00419354
004192a5  8d 44 24 0c              LEA EAX,[ESP + 0xc]
004192a9  50                       PUSH EAX
004192aa  e8 61 ad ff ff           CALL 0x00414010
004192af  83 c4 04                 ADD ESP,0x4
004192b2  3b c3                    CMP EAX,EBX
004192b4  0f 85 9a 00 00 00        JNZ 0x00419354
004192ba  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
004192be  51                       PUSH ECX
004192bf  e8 9c a1 ff ff           CALL 0x00413460
004192c4  83 c4 04                 ADD ESP,0x4
004192c7  3b c3                    CMP EAX,EBX
004192c9  89 46 34                 MOV dword ptr [ESI + 0x34],EAX
004192cc  75 0a                    JNZ 0x004192d8
004192ce  5f                       POP EDI
004192cf  5e                       POP ESI
004192d0  b8 07 00 00 00           MOV EAX,0x7
004192d5  5b                       POP EBX
004192d6  59                       POP ECX
004192d7  c3                       RET
004192d8  8b 56 3c                 MOV EDX,dword ptr [ESI + 0x3c]
004192db  39 1a                    CMP dword ptr [EDX],EBX
004192dd  75 3b                    JNZ 0x0041931a
004192df  80 7e 05 04              CMP byte ptr [ESI + 0x5],0x4
004192e3  75 07                    JNZ 0x004192ec
004192e5  e8 26 c3 ff ff           CALL 0x00415610
004192ea  eb 2e                    JMP 0x0041931a
004192ec  8a 46 0b                 MOV AL,byte ptr [ESI + 0xb]
004192ef  f6 d8                    NEG AL
004192f1  52                       PUSH EDX
004192f2  8b 96 90 00 00 00        MOV EDX,dword ptr [ESI + 0x90]
004192f8  52                       PUSH EDX
004192f9  8b cf                    MOV ECX,EDI
004192fb  1b c0                    SBB EAX,EAX
004192fd  25 08 08 00 00           AND EAX,0x808
00419302  05 00 08 00 00           ADD EAX,0x800
00419307  83 c8 06                 OR EAX,0x6
0041930a  33 d2                    XOR EDX,EDX
0041930c  e8 0f e9 fe ff           CALL 0x00407c20
00419311  8b f8                    MOV EDI,EAX
00419313  83 c4 08                 ADD ESP,0x8
00419316  3b fb                    CMP EDI,EBX
00419318  75 29                    JNZ 0x00419343
0041931a  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
0041931d  89 46 1c                 MOV dword ptr [ESI + 0x1c],EAX
00419320  88 5e 11                 MOV byte ptr [ESI + 0x11],BL
00419323  88 5e 10                 MOV byte ptr [ESI + 0x10],BL
00419326  89 5e 28                 MOV dword ptr [ESI + 0x28],EBX
00419329  89 5e 48                 MOV dword ptr [ESI + 0x48],EBX
0041932c  89 5e 4c                 MOV dword ptr [ESI + 0x4c],EBX
0041932f  88 5e 13                 MOV byte ptr [ESI + 0x13],BL
00419332  89 5e 50                 MOV dword ptr [ESI + 0x50],EBX
00419335  89 5e 54                 MOV dword ptr [ESI + 0x54],EBX
00419338  e8 a3 a5 ff ff           CALL 0x004138e0
0041933d  8b f8                    MOV EDI,EAX
0041933f  3b fb                    CMP EDI,EBX
00419341  74 0f                    JZ 0x00419352
00419343  8b 4e 34                 MOV ECX,dword ptr [ESI + 0x34]
00419346  51                       PUSH ECX
00419347  e8 b4 0c ff ff           CALL 0x0040a000
0041934c  83 c4 04                 ADD ESP,0x4
0041934f  89 5e 34                 MOV dword ptr [ESI + 0x34],EBX
00419352  8b c7                    MOV EAX,EDI
00419354  5f                       POP EDI
00419355  5e                       POP ESI
00419356  5b                       POP EBX
00419357  59                       POP ECX
00419358  c3                       RET
