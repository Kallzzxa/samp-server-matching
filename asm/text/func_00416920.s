; FUN_00416920 @ 0x00416920, 70 bytes
00416920  55                       PUSH EBP
00416921  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
00416925  85 ed                    TEST EBP,EBP
00416927  57                       PUSH EDI
00416928  8b f8                    MOV EDI,EAX
0041692a  74 37                    JZ 0x00416963
0041692c  53                       PUSH EBX
0041692d  56                       PUSH ESI
0041692e  8b 75 1c                 MOV ESI,dword ptr [EBP + 0x1c]
00416931  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
00416934  50                       PUSH EAX
00416935  57                       PUSH EDI
00416936  e8 95 ef ff ff           CALL 0x004158d0
0041693b  8b 5e 18                 MOV EBX,dword ptr [ESI + 0x18]
0041693e  e8 3d 7c ff ff           CALL 0x0040e580
00416943  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00416946  51                       PUSH ECX
00416947  57                       PUSH EDI
00416948  e8 93 93 ff ff           CALL 0x0040fce0
0041694d  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00416950  52                       PUSH EDX
00416951  57                       PUSH EDI
00416952  e8 79 ef ff ff           CALL 0x004158d0
00416957  55                       PUSH EBP
00416958  57                       PUSH EDI
00416959  e8 d2 17 ff ff           CALL 0x00408130
0041695e  83 c4 20                 ADD ESP,0x20
00416961  5e                       POP ESI
00416962  5b                       POP EBX
00416963  5f                       POP EDI
00416964  5d                       POP EBP
00416965  c3                       RET
