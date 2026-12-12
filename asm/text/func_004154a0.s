; FUN_004154a0 @ 0x004154a0, 106 bytes
004154a0  56                       PUSH ESI
004154a1  57                       PUSH EDI
004154a2  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
004154a6  8b 77 30                 MOV ESI,dword ptr [EDI + 0x30]
004154a9  f6 46 1d 20              TEST byte ptr [ESI + 0x1d],0x20
004154ad  75 55                    JNZ 0x00415504
004154af  53                       PUSH EBX
004154b0  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
004154b4  85 db                    TEST EBX,EBX
004154b6  7f 1b                    JG 0x004154d3
004154b8  8b c6                    MOV EAX,ESI
004154ba  e8 21 7d ff ff           CALL 0x0040d1e0
004154bf  5b                       POP EBX
004154c0  c7 46 14 00 00 00 00     MOV dword ptr [ESI + 0x14],0x0
004154c7  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
004154ca  5f                       POP EDI
004154cb  66 c7 46 1c 01 00        MOV word ptr [ESI + 0x1c],0x1
004154d1  5e                       POP ESI
004154d2  c3                       RET
004154d3  56                       PUSH ESI
004154d4  33 c0                    XOR EAX,EAX
004154d6  8b cb                    MOV ECX,EBX
004154d8  e8 a3 f6 ff ff           CALL 0x00414b80
004154dd  66 c7 46 1c 00 20        MOV word ptr [ESI + 0x1c],0x2000
004154e3  8b 07                    MOV EAX,dword ptr [EDI]
004154e5  8b 7e 14                 MOV EDI,dword ptr [ESI + 0x14]
004154e8  83 c4 04                 ADD ESP,0x4
004154eb  85 ff                    TEST EDI,EDI
004154ed  89 06                    MOV dword ptr [ESI],EAX
004154ef  74 12                    JZ 0x00415503
004154f1  8b cb                    MOV ECX,EBX
004154f3  8b d1                    MOV EDX,ECX
004154f5  c1 e9 02                 SHR ECX,0x2
004154f8  33 c0                    XOR EAX,EAX
004154fa  f3 ab                    STOSD.REP ES:EDI
004154fc  8b ca                    MOV ECX,EDX
004154fe  83 e1 03                 AND ECX,0x3
00415501  f3 aa                    STOSB.REP ES:EDI
00415503  5b                       POP EBX
00415504  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
00415507  5f                       POP EDI
00415508  5e                       POP ESI
00415509  c3                       RET
