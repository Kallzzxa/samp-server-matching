; FUN_00415510 @ 0x00415510, 171 bytes
00415510  53                       PUSH EBX
00415511  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
00415515  85 db                    TEST EBX,EBX
00415517  55                       PUSH EBP
00415518  56                       PUSH ESI
00415519  57                       PUSH EDI
0041551a  7c 30                    JL 0x0041554c
0041551c  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
00415520  8b 75 04                 MOV ESI,dword ptr [EBP + 0x4]
00415523  85 f6                    TEST ESI,ESI
00415525  74 09                    JZ 0x00415530
00415527  8b 7e 04                 MOV EDI,dword ptr [ESI + 0x4]
0041552a  3b fb                    CMP EDI,EBX
0041552c  7f 62                    JG 0x00415590
0041552e  eb 02                    JMP 0x00415532
00415530  33 ff                    XOR EDI,EDI
00415532  8b 45 18                 MOV EAX,dword ptr [EBP + 0x18]
00415535  56                       PUSH ESI
00415536  8d 14 dd 10 00 00 00     LEA EDX,[EBX*0x8 + 0x10]
0041553d  50                       PUSH EAX
0041553e  e8 5d d4 ff ff           CALL 0x004129a0
00415543  8b f0                    MOV ESI,EAX
00415545  83 c4 08                 ADD ESP,0x8
00415548  85 f6                    TEST ESI,ESI
0041554a  75 17                    JNZ 0x00415563
0041554c  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00415550  85 c0                    TEST EAX,EAX
00415552  74 62                    JZ 0x004155b6
00415554  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00415558  51                       PUSH ECX
00415559  ff d0                    CALL EAX
0041555b  83 c4 04                 ADD ESP,0x4
0041555e  5f                       POP EDI
0041555f  5e                       POP ESI
00415560  5d                       POP EBP
00415561  5b                       POP EBX
00415562  c3                       RET
00415563  8b d3                    MOV EDX,EBX
00415565  2b d7                    SUB EDX,EDI
00415567  8d 0c d5 08 00 00 00     LEA ECX,[EDX*0x8 + 0x8]
0041556e  8b d1                    MOV EDX,ECX
00415570  c1 e9 02                 SHR ECX,0x2
00415573  89 75 04                 MOV dword ptr [EBP + 0x4],ESI
00415576  33 c0                    XOR EAX,EAX
00415578  8d 7c fe 08              LEA EDI,[ESI + EDI*0x8 + 0x8]
0041557c  f3 ab                    STOSD.REP ES:EDI
0041557e  8b ca                    MOV ECX,EDX
00415580  83 e1 03                 AND ECX,0x3
00415583  f3 aa                    STOSB.REP ES:EDI
00415585  8d 43 01                 LEA EAX,[EBX + 0x1]
00415588  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
0041558b  8b 4d 00                 MOV ECX,dword ptr [EBP]
0041558e  89 0e                    MOV dword ptr [ESI],ECX
00415590  8b 4c de 08              MOV ECX,dword ptr [ESI + EBX*0x8 + 0x8]
00415594  85 c9                    TEST ECX,ECX
00415596  74 0e                    JZ 0x004155a6
00415598  8b 44 de 0c              MOV EAX,dword ptr [ESI + EBX*0x8 + 0xc]
0041559c  85 c0                    TEST EAX,EAX
0041559e  74 06                    JZ 0x004155a6
004155a0  51                       PUSH ECX
004155a1  ff d0                    CALL EAX
004155a3  83 c4 04                 ADD ESP,0x4
004155a6  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
004155aa  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
004155ae  89 54 de 08              MOV dword ptr [ESI + EBX*0x8 + 0x8],EDX
004155b2  89 44 de 0c              MOV dword ptr [ESI + EBX*0x8 + 0xc],EAX
004155b6  5f                       POP EDI
004155b7  5e                       POP ESI
004155b8  5d                       POP EBP
004155b9  5b                       POP EBX
004155ba  c3                       RET
