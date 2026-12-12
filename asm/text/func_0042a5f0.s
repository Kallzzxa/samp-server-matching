; FUN_0042a5f0 @ 0x0042a5f0, 92 bytes
0042a5f0  56                       PUSH ESI
0042a5f1  8b 77 04                 MOV ESI,dword ptr [EDI + 0x4]
0042a5f4  83 fb 01                 CMP EBX,0x1
0042a5f7  0f 94 c0                 SETZ AL
0042a5fa  6a 00                    PUSH 0x0
0042a5fc  57                       PUSH EDI
0042a5fd  88 46 23                 MOV byte ptr [ESI + 0x23],AL
0042a600  e8 7b d7 ff ff           CALL 0x00427d80
0042a605  83 c4 08                 ADD ESP,0x8
0042a608  85 c0                    TEST EAX,EAX
0042a60a  75 3a                    JNZ 0x0042a646
0042a60c  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0042a60f  55                       PUSH EBP
0042a610  8b 69 40                 MOV EBP,dword ptr [ECX + 0x40]
0042a613  38 5d 12                 CMP byte ptr [EBP + 0x12],BL
0042a616  75 05                    JNZ 0x0042a61d
0042a618  38 5d 13                 CMP byte ptr [EBP + 0x13],BL
0042a61b  74 28                    JZ 0x0042a645
0042a61d  6a 02                    PUSH 0x2
0042a61f  57                       PUSH EDI
0042a620  e8 5b d7 ff ff           CALL 0x00427d80
0042a625  83 c4 08                 ADD ESP,0x8
0042a628  85 c0                    TEST EAX,EAX
0042a62a  75 19                    JNZ 0x0042a645
0042a62c  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
0042a62f  8b 42 44                 MOV EAX,dword ptr [EDX + 0x44]
0042a632  50                       PUSH EAX
0042a633  e8 18 90 ff ff           CALL 0x00423650
0042a638  83 c4 04                 ADD ESP,0x4
0042a63b  85 c0                    TEST EAX,EAX
0042a63d  75 06                    JNZ 0x0042a645
0042a63f  88 5d 12                 MOV byte ptr [EBP + 0x12],BL
0042a642  88 5d 13                 MOV byte ptr [EBP + 0x13],BL
0042a645  5d                       POP EBP
0042a646  c6 46 23 00              MOV byte ptr [ESI + 0x23],0x0
0042a64a  5e                       POP ESI
0042a64b  c3                       RET
