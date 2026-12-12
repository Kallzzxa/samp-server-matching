; FUN_004105f0 @ 0x004105f0, 110 bytes
004105f0  51                       PUSH ECX
004105f1  8b 8f 28 01 00 00        MOV ECX,dword ptr [EDI + 0x128]
004105f7  53                       PUSH EBX
004105f8  55                       PUSH EBP
004105f9  33 db                    XOR EBX,EBX
004105fb  56                       PUSH ESI
004105fc  89 4c 24 0c              MOV dword ptr [ESP + 0xc],ECX
00410600  89 9f 28 01 00 00        MOV dword ptr [EDI + 0x128],EBX
00410606  33 ed                    XOR EBP,EBP
00410608  3b af 2c 01 00 00        CMP EBP,dword ptr [EDI + 0x12c]
0041060e  7d 41                    JGE 0x00410651
00410610  8b 04 a9                 MOV EAX,dword ptr [ECX + EBP*0x4]
00410613  8b 70 08                 MOV ESI,dword ptr [EAX + 0x8]
00410616  85 f6                    TEST ESI,ESI
00410618  74 32                    JZ 0x0041064c
0041061a  8b 16                    MOV EDX,dword ptr [ESI]
0041061c  8b 42 3c                 MOV EAX,dword ptr [EDX + 0x3c]
0041061f  85 c0                    TEST EAX,EAX
00410621  74 29                    JZ 0x0041064c
00410623  56                       PUSH ESI
00410624  ff d0                    CALL EAX
00410626  8b d8                    MOV EBX,EAX
00410628  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0041062c  8b 08                    MOV ECX,dword ptr [EAX]
0041062e  51                       PUSH ECX
0041062f  57                       PUSH EDI
00410630  e8 fb 7a ff ff           CALL 0x00408130
00410635  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
00410638  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0041063c  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00410640  89 10                    MOV dword ptr [EAX],EDX
00410642  83 c4 0c                 ADD ESP,0xc
00410645  c7 46 08 00 00 00 00     MOV dword ptr [ESI + 0x8],0x0
0041064c  45                       INC EBP
0041064d  85 db                    TEST EBX,EBX
0041064f  74 b7                    JZ 0x00410608
00410651  5e                       POP ESI
00410652  5d                       POP EBP
00410653  8b c3                    MOV EAX,EBX
00410655  89 8f 28 01 00 00        MOV dword ptr [EDI + 0x128],ECX
0041065b  5b                       POP EBX
0041065c  59                       POP ECX
0041065d  c3                       RET
