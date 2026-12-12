; FUN_0041c720 @ 0x0041c720, 42 bytes
0041c720  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
0041c723  85 c0                    TEST EAX,EAX
0041c725  75 22                    JNZ 0x0041c749
0041c727  56                       PUSH ESI
0041c728  8b 37                    MOV ESI,dword ptr [EDI]
0041c72a  e8 51 d0 ff ff           CALL 0x00419780
0041c72f  8b f0                    MOV ESI,EAX
0041c731  85 f6                    TEST ESI,ESI
0041c733  89 77 0c                 MOV dword ptr [EDI + 0xc],ESI
0041c736  74 0e                    JZ 0x0041c746
0041c738  56                       PUSH ESI
0041c739  b8 87 00 00 00           MOV EAX,0x87
0041c73e  e8 ed 86 ff ff           CALL 0x00414e30
0041c743  83 c4 04                 ADD ESP,0x4
0041c746  8b c6                    MOV EAX,ESI
0041c748  5e                       POP ESI
0041c749  c3                       RET
