; FUN_0040cff0 @ 0x0040cff0, 46 bytes
0040cff0  56                       PUSH ESI
0040cff1  57                       PUSH EDI
0040cff2  8b f8                    MOV EDI,EAX
0040cff4  8b 77 04                 MOV ESI,dword ptr [EDI + 0x4]
0040cff7  e8 c4 f2 ff ff           CALL 0x0040c2c0
0040cffc  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0040cfff  8b 48 40                 MOV ECX,dword ptr [EAX + 0x40]
0040d002  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
0040d006  8d 44 91 24              LEA EAX,[ECX + EDX*0x4 + 0x24]
0040d00a  e8 71 bf ff ff           CALL 0x00408f80
0040d00f  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0040d013  89 01                    MOV dword ptr [ECX],EAX
0040d015  8b c7                    MOV EAX,EDI
0040d017  5f                       POP EDI
0040d018  5e                       POP ESI
0040d019  e9 22 f3 ff ff           JMP 0x0040c340
