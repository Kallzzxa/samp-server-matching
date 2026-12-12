; FUN_004165d0 @ 0x004165d0, 70 bytes
004165d0  c1 e0 04                 SHL EAX,0x4
004165d3  55                       PUSH EBP
004165d4  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
004165d8  57                       PUSH EDI
004165d9  8b f8                    MOV EDI,EAX
004165db  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004165de  8b 44 07 0c              MOV EAX,dword ptr [EDI + EAX*0x1 + 0xc]
004165e2  f6 40 4a 02              TEST byte ptr [EAX + 0x4a],0x2
004165e6  74 2b                    JZ 0x00416613
004165e8  56                       PUSH ESI
004165e9  8b 70 0c                 MOV ESI,dword ptr [EAX + 0xc]
004165ec  85 f6                    TEST ESI,ESI
004165ee  74 17                    JZ 0x00416607
004165f0  53                       PUSH EBX
004165f1  8b 5e 08                 MOV EBX,dword ptr [ESI + 0x8]
004165f4  8b 43 1c                 MOV EAX,dword ptr [EBX + 0x1c]
004165f7  85 c0                    TEST EAX,EAX
004165f9  74 05                    JZ 0x00416600
004165fb  e8 b0 fd ff ff           CALL 0x004163b0
00416600  8b 36                    MOV ESI,dword ptr [ESI]
00416602  85 f6                    TEST ESI,ESI
00416604  75 eb                    JNZ 0x004165f1
00416606  5b                       POP EBX
00416607  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
0041660a  8b 44 0f 0c              MOV EAX,dword ptr [EDI + ECX*0x1 + 0xc]
0041660e  80 60 4a fd              AND byte ptr [EAX + 0x4a],0xfd
00416612  5e                       POP ESI
00416613  5f                       POP EDI
00416614  5d                       POP EBP
00416615  c3                       RET
