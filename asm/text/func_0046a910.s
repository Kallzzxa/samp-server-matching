; FUN_0046a910 @ 0x0046a910, 105 bytes
0046a910  51                       PUSH ECX
0046a911  a0 f8 b2 4f 00           MOV AL,[0x004fb2f8]
0046a916  53                       PUSH EBX
0046a917  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
0046a91b  55                       PUSH EBP
0046a91c  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
0046a920  88 44 24 08              MOV byte ptr [ESP + 0x8],AL
0046a924  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0046a928  8a 08                    MOV CL,byte ptr [EAX]
0046a92a  88 4c 24 14              MOV byte ptr [ESP + 0x14],CL
0046a92e  8b 4d 00                 MOV ECX,dword ptr [EBP]
0046a931  49                       DEC ECX
0046a932  89 4d 00                 MOV dword ptr [EBP],ECX
0046a935  56                       PUSH ESI
0046a936  8b d1                    MOV EDX,ECX
0046a938  57                       PUSH EDI
0046a939  c1 e9 02                 SHR ECX,0x2
0046a93c  8d 70 01                 LEA ESI,[EAX + 0x1]
0046a93f  8b fb                    MOV EDI,EBX
0046a941  f3 a5                    MOVSD.REP ES:EDI,ESI
0046a943  8b ca                    MOV ECX,EDX
0046a945  83 e1 03                 AND ECX,0x3
0046a948  f3 a4                    MOVSB.REP ES:EDI,ESI
0046a94a  8b 45 00                 MOV EAX,dword ptr [EBP]
0046a94d  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0046a951  50                       PUSH EAX
0046a952  53                       PUSH EBX
0046a953  51                       PUSH ECX
0046a954  6a 00                    PUSH 0x0
0046a956  e8 65 ff ff ff           CALL 0x0046a8c0
0046a95b  8b 55 00                 MOV EDX,dword ptr [EBP]
0046a95e  52                       PUSH EDX
0046a95f  53                       PUSH EBX
0046a960  e8 2b ff ff ff           CALL 0x0046a890
0046a965  8a 5c 24 34              MOV BL,byte ptr [ESP + 0x34]
0046a969  83 c4 18                 ADD ESP,0x18
0046a96c  2a c3                    SUB AL,BL
0046a96e  f6 d8                    NEG AL
0046a970  5f                       POP EDI
0046a971  5e                       POP ESI
0046a972  5d                       POP EBP
0046a973  5b                       POP EBX
0046a974  1b c0                    SBB EAX,EAX
0046a976  40                       INC EAX
0046a977  59                       POP ECX
0046a978  c3                       RET
