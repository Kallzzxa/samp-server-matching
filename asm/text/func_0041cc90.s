; FUN_0041cc90 @ 0x0041cc90, 112 bytes
0041cc90  53                       PUSH EBX
0041cc91  55                       PUSH EBP
0041cc92  56                       PUSH ESI
0041cc93  57                       PUSH EDI
0041cc94  8b f9                    MOV EDI,ECX
0041cc96  8b da                    MOV EBX,EDX
0041cc98  6a 69                    PUSH 0x69
0041cc9a  8b d7                    MOV EDX,EDI
0041cc9c  8b f0                    MOV ESI,EAX
0041cc9e  e8 ad ff ff ff           CALL 0x0041cc50
0041cca3  8b e8                    MOV EBP,EAX
0041cca5  83 c4 04                 ADD ESP,0x4
0041cca8  85 ed                    TEST EBP,EBP
0041ccaa  74 2f                    JZ 0x0041ccdb
0041ccac  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0041ccb0  6a 01                    PUSH 0x1
0041ccb2  50                       PUSH EAX
0041ccb3  57                       PUSH EDI
0041ccb4  e8 b7 d7 ff ff           CALL 0x0041a470
0041ccb9  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0041ccbd  6a 01                    PUSH 0x1
0041ccbf  51                       PUSH ECX
0041ccc0  57                       PUSH EDI
0041ccc1  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
0041ccc4  89 75 1c                 MOV dword ptr [EBP + 0x1c],ESI
0041ccc7  e8 84 8c ff ff           CALL 0x00415950
0041cccc  8a 54 24 34              MOV DL,byte ptr [ESP + 0x34]
0041ccd0  83 c4 18                 ADD ESP,0x18
0041ccd3  89 45 18                 MOV dword ptr [EBP + 0x18],EAX
0041ccd6  88 55 01                 MOV byte ptr [EBP + 0x1],DL
0041ccd9  eb 07                    JMP 0x0041cce2
0041ccdb  8b df                    MOV EBX,EDI
0041ccdd  e8 6e 24 ff ff           CALL 0x0040f150
0041cce2  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0041cce6  e8 95 18 ff ff           CALL 0x0040e580
0041cceb  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0041ccef  50                       PUSH EAX
0041ccf0  57                       PUSH EDI
0041ccf1  e8 ea 2f ff ff           CALL 0x0040fce0
0041ccf6  83 c4 08                 ADD ESP,0x8
0041ccf9  5f                       POP EDI
0041ccfa  5e                       POP ESI
0041ccfb  8b c5                    MOV EAX,EBP
0041ccfd  5d                       POP EBP
0041ccfe  5b                       POP EBX
0041ccff  c3                       RET
