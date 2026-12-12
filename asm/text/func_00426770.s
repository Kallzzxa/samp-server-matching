; FUN_00426770 @ 0x00426770, 168 bytes
00426770  83 ec 28                 SUB ESP,0x28
00426773  53                       PUSH EBX
00426774  8b 18                    MOV EBX,dword ptr [EAX]
00426776  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
00426779  55                       PUSH EBP
0042677a  8b 29                    MOV EBP,dword ptr [ECX]
0042677c  56                       PUSH ESI
0042677d  57                       PUSH EDI
0042677e  8b fa                    MOV EDI,EDX
00426780  33 d2                    XOR EDX,EDX
00426782  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
00426786  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
0042678a  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
0042678e  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
00426792  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
00426796  89 54 24 28              MOV dword ptr [ESP + 0x28],EDX
0042679a  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
0042679e  89 54 24 30              MOV dword ptr [ESP + 0x30],EDX
004267a2  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
004267a6  b0 01                    MOV AL,0x1
004267a8  89 54 24 34              MOV dword ptr [ESP + 0x34],EDX
004267ac  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
004267b0  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
004267b4  88 44 24 28              MOV byte ptr [ESP + 0x28],AL
004267b8  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
004267bc  8a 4d 21                 MOV CL,byte ptr [EBP + 0x21]
004267bf  8d 74 24 14              LEA ESI,[ESP + 0x14]
004267c3  88 4c 24 13              MOV byte ptr [ESP + 0x13],CL
004267c7  88 45 21                 MOV byte ptr [EBP + 0x21],AL
004267ca  e8 d1 e3 ff ff           CALL 0x00424ba0
004267cf  85 c0                    TEST EAX,EAX
004267d1  8a 54 24 13              MOV DL,byte ptr [ESP + 0x13]
004267d5  88 55 21                 MOV byte ptr [EBP + 0x21],DL
004267d8  75 29                    JNZ 0x00426803
004267da  8b 03                    MOV EAX,dword ptr [EBX]
004267dc  33 ed                    XOR EBP,EBP
004267de  85 c0                    TEST EAX,EAX
004267e0  7e 21                    JLE 0x00426803
004267e2  33 f6                    XOR ESI,ESI
004267e4  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
004267e7  8b 0c 30                 MOV ECX,dword ptr [EAX + ESI*0x1]
004267ea  57                       PUSH EDI
004267eb  51                       PUSH ECX
004267ec  e8 ef f7 fe ff           CALL 0x00415fe0
004267f1  83 c4 08                 ADD ESP,0x8
004267f4  83 f8 02                 CMP EAX,0x2
004267f7  7c 14                    JL 0x0042680d
004267f9  8b 03                    MOV EAX,dword ptr [EBX]
004267fb  45                       INC EBP
004267fc  83 c6 14                 ADD ESI,0x14
004267ff  3b e8                    CMP EBP,EAX
00426801  7c e1                    JL 0x004267e4
00426803  5f                       POP EDI
00426804  5e                       POP ESI
00426805  5d                       POP EBP
00426806  33 c0                    XOR EAX,EAX
00426808  5b                       POP EBX
00426809  83 c4 28                 ADD ESP,0x28
0042680c  c3                       RET
0042680d  5f                       POP EDI
0042680e  5e                       POP ESI
0042680f  8d 45 01                 LEA EAX,[EBP + 0x1]
00426812  5d                       POP EBP
00426813  5b                       POP EBX
00426814  83 c4 28                 ADD ESP,0x28
00426817  c3                       RET
