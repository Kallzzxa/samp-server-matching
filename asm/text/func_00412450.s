; FUN_00412450 @ 0x00412450, 103 bytes
00412450  e8 bb 7f 02 00           CALL 0x0043a410
00412455  85 c0                    TEST EAX,EAX
00412457  75 5d                    JNZ 0x004124b6
00412459  56                       PUSH ESI
0041245a  57                       PUSH EDI
0041245b  6a 02                    PUSH 0x2
0041245d  e8 ae 59 ff ff           CALL 0x00407e10
00412462  8b f8                    MOV EDI,EAX
00412464  57                       PUSH EDI
00412465  e8 e6 59 ff ff           CALL 0x00407e50
0041246a  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0041246e  83 c4 08                 ADD ESP,0x8
00412471  8b d6                    MOV EDX,ESI
00412473  e8 b8 58 ff ff           CALL 0x00407d30
00412478  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0041247c  85 c0                    TEST EAX,EAX
0041247e  a1 68 d4 4e 00           MOV EAX,[0x004ed468]
00412483  75 1b                    JNZ 0x004124a0
00412485  85 c0                    TEST EAX,EAX
00412487  74 17                    JZ 0x004124a0
00412489  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
0041248c  89 4e 0c                 MOV dword ptr [ESI + 0xc],ECX
0041248f  57                       PUSH EDI
00412490  89 70 0c                 MOV dword ptr [EAX + 0xc],ESI
00412493  e8 f8 59 ff ff           CALL 0x00407e90
00412498  83 c4 04                 ADD ESP,0x4
0041249b  5f                       POP EDI
0041249c  33 c0                    XOR EAX,EAX
0041249e  5e                       POP ESI
0041249f  c3                       RET
004124a0  57                       PUSH EDI
004124a1  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
004124a4  89 35 68 d4 4e 00        MOV dword ptr [0x004ed468],ESI
004124aa  e8 e1 59 ff ff           CALL 0x00407e90
004124af  83 c4 04                 ADD ESP,0x4
004124b2  5f                       POP EDI
004124b3  33 c0                    XOR EAX,EAX
004124b5  5e                       POP ESI
004124b6  c3                       RET
