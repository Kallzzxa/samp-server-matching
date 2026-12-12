; FUN_00468540 @ 0x00468540, 863 bytes
00468540  55                       PUSH EBP
00468541  8b ec                    MOV EBP,ESP
00468543  83 e4 f8                 AND ESP,0xfffffff8
00468546  b8 58 11 00 00           MOV EAX,0x1158
0046854b  e8 20 70 03 00           CALL 0x0049f570
00468550  53                       PUSH EBX
00468551  55                       PUSH EBP
00468552  56                       PUSH ESI
00468553  57                       PUSH EDI
00468554  8b e9                    MOV EBP,ECX
00468556  33 c0                    XOR EAX,EAX
00468558  b9 10 00 00 00           MOV ECX,0x10
0046855d  8d 7c 24 20              LEA EDI,[ESP + 0x20]
00468561  f3 ab                    STOSD.REP ES:EDI
00468563  33 f6                    XOR ESI,ESI
00468565  b9 00 04 00 00           MOV ECX,0x400
0046856a  8d bc 24 68 01 00 00     LEA EDI,[ESP + 0x168]
00468571  f3 ab                    STOSD.REP ES:EDI
00468573  68 00 10 00 00           PUSH 0x1000
00468578  8d 84 24 6c 01 00 00     LEA EAX,[ESP + 0x16c]
0046857f  50                       PUSH EAX
00468580  8b cd                    MOV ECX,EBP
00468582  c6 44 24 1a 00           MOV byte ptr [ESP + 0x1a],0x0
00468587  c6 44 24 1b 00           MOV byte ptr [ESP + 0x1b],0x0
0046858c  89 74 24 20              MOV dword ptr [ESP + 0x20],ESI
00468590  89 b5 13 72 00 00        MOV dword ptr [EBP + 0x7213],ESI
00468596  89 b5 17 72 00 00        MOV dword ptr [EBP + 0x7217],ESI
0046859c  89 b5 1b 72 00 00        MOV dword ptr [EBP + 0x721b],ESI
004685a2  89 b5 1f 72 00 00        MOV dword ptr [EBP + 0x721f],ESI
004685a8  e8 03 fe ff ff           CALL 0x004683b0
004685ad  8b d8                    MOV EBX,EAX
004685af  85 db                    TEST EBX,EBX
004685b1  0f 8e d9 01 00 00        JLE 0x00468790
004685b7  6a 05                    PUSH 0x5
004685b9  ff 15 38 20 4b 00        CALL dword ptr [0x004b2038]
004685bf  8b 8d 17 72 00 00        MOV ECX,dword ptr [EBP + 0x7217]
004685c5  03 f3                    ADD ESI,EBX
004685c7  89 74 24 14              MOV dword ptr [ESP + 0x14],ESI
004685cb  46                       INC ESI
004685cc  56                       PUSH ESI
004685cd  51                       PUSH ECX
004685ce  e8 62 8a 03 00           CALL 0x004a1035
004685d3  83 c4 08                 ADD ESP,0x8
004685d6  85 c0                    TEST EAX,EAX
004685d8  89 85 17 72 00 00        MOV dword ptr [EBP + 0x7217],EAX
004685de  0f 84 a0 01 00 00        JZ 0x00468784
004685e4  8b f8                    MOV EDI,EAX
004685e6  8a 44 24 12              MOV AL,byte ptr [ESP + 0x12]
004685ea  2b fb                    SUB EDI,EBX
004685ec  8b cb                    MOV ECX,EBX
004685ee  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
004685f2  8b d1                    MOV EDX,ECX
004685f4  c1 e9 02                 SHR ECX,0x2
004685f7  03 fb                    ADD EDI,EBX
004685f9  8d b4 24 68 01 00 00     LEA ESI,[ESP + 0x168]
00468600  f3 a5                    MOVSD.REP ES:EDI,ESI
00468602  8b ca                    MOV ECX,EDX
00468604  83 e1 03                 AND ECX,0x3
00468607  84 c0                    TEST AL,AL
00468609  f3 a4                    MOVSB.REP ES:EDI,ESI
0046860b  0f 85 2f 01 00 00        JNZ 0x00468740
00468611  8b 85 17 72 00 00        MOV EAX,dword ptr [EBP + 0x7217]
00468617  68 8c b5 4b 00           PUSH 0x4bb58c
0046861c  50                       PUSH EAX
0046861d  e8 7e 94 03 00           CALL 0x004a1aa0
00468622  83 c4 08                 ADD ESP,0x8
00468625  85 c0                    TEST EAX,EAX
00468627  75 1c                    JNZ 0x00468645
00468629  8b 8d 17 72 00 00        MOV ECX,dword ptr [EBP + 0x7217]
0046862f  68 88 b5 4b 00           PUSH 0x4bb588
00468634  51                       PUSH ECX
00468635  e8 66 94 03 00           CALL 0x004a1aa0
0046863a  83 c4 08                 ADD ESP,0x8
0046863d  85 c0                    TEST EAX,EAX
0046863f  0f 84 0f 01 00 00        JZ 0x00468754
00468645  2b 85 17 72 00 00        SUB EAX,dword ptr [EBP + 0x7217]
0046864b  89 85 1b 72 00 00        MOV dword ptr [EBP + 0x721b],EAX
00468651  40                       INC EAX
00468652  50                       PUSH EAX
00468653  6a 01                    PUSH 0x1
00468655  c6 44 24 1a 01           MOV byte ptr [ESP + 0x1a],0x1
0046865a  e8 1d 99 03 00           CALL 0x004a1f7c
0046865f  8b 8d 1b 72 00 00        MOV ECX,dword ptr [EBP + 0x721b]
00468665  8b b5 17 72 00 00        MOV ESI,dword ptr [EBP + 0x7217]
0046866b  8b d1                    MOV EDX,ECX
0046866d  c1 e9 02                 SHR ECX,0x2
00468670  89 85 13 72 00 00        MOV dword ptr [EBP + 0x7213],EAX
00468676  8b f8                    MOV EDI,EAX
00468678  f3 a5                    MOVSD.REP ES:EDI,ESI
0046867a  8b ca                    MOV ECX,EDX
0046867c  83 e1 03                 AND ECX,0x3
0046867f  f3 a4                    MOVSB.REP ES:EDI,ESI
00468681  8b 85 1b 72 00 00        MOV EAX,dword ptr [EBP + 0x721b]
00468687  8b 8d 13 72 00 00        MOV ECX,dword ptr [EBP + 0x7213]
0046868d  c6 04 08 00              MOV byte ptr [EAX + ECX*0x1],0x0
00468691  8b 85 1b 72 00 00        MOV EAX,dword ptr [EBP + 0x721b]
00468697  8b 8d 17 72 00 00        MOV ECX,dword ptr [EBP + 0x7217]
0046869d  8a 14 08                 MOV DL,byte ptr [EAX + ECX*0x1]
004686a0  83 c4 08                 ADD ESP,0x8
004686a3  80 fa 0a                 CMP DL,0xa
004686a6  75 0d                    JNZ 0x004686b5
004686a8  ba fe ff ff ff           MOV EDX,0xfffffffe
004686ad  2b d0                    SUB EDX,EAX
004686af  8d 44 08 02              LEA EAX,[EAX + ECX*0x1 + 0x2]
004686b3  eb 0b                    JMP 0x004686c0
004686b5  ba fc ff ff ff           MOV EDX,0xfffffffc
004686ba  2b d0                    SUB EDX,EAX
004686bc  8d 44 08 04              LEA EAX,[EAX + ECX*0x1 + 0x4]
004686c0  03 da                    ADD EBX,EDX
004686c2  53                       PUSH EBX
004686c3  50                       PUSH EAX
004686c4  51                       PUSH ECX
004686c5  89 5c 24 20              MOV dword ptr [ESP + 0x20],EBX
004686c9  e8 82 81 03 00           CALL 0x004a0850
004686ce  8b 8d 13 72 00 00        MOV ECX,dword ptr [EBP + 0x7213]
004686d4  83 c4 0c                 ADD ESP,0xc
004686d7  68 78 b5 4b 00           PUSH 0x4bb578
004686dc  51                       PUSH ECX
004686dd  e8 9e 05 00 00           CALL 0x00468c80
004686e2  83 c4 08                 ADD ESP,0x8
004686e5  85 c0                    TEST EAX,EAX
004686e7  74 57                    JZ 0x00468740
004686e9  8a 48 10                 MOV CL,byte ptr [EAX + 0x10]
004686ec  83 c0 10                 ADD EAX,0x10
004686ef  84 c9                    TEST CL,CL
004686f1  74 0d                    JZ 0x00468700
004686f3  80 f9 0a                 CMP CL,0xa
004686f6  74 08                    JZ 0x00468700
004686f8  8a 48 01                 MOV CL,byte ptr [EAX + 0x1]
004686fb  40                       INC EAX
004686fc  84 c9                    TEST CL,CL
004686fe  75 f3                    JNZ 0x004686f3
00468700  8b f0                    MOV ESI,EAX
00468702  8d 7c 24 20              LEA EDI,[ESP + 0x20]
00468706  33 c9                    XOR ECX,ECX
00468708  8b c7                    MOV EAX,EDI
0046870a  8a 48 ff                 MOV CL,byte ptr [EAX + -0x1]
0046870d  48                       DEC EAX
0046870e  80 f9 0d                 CMP CL,0xd
00468711  75 05                    JNZ 0x00468718
00468713  c6 00 00                 MOV byte ptr [EAX],0x0
00468716  eb 05                    JMP 0x0046871d
00468718  c6 44 24 20 00           MOV byte ptr [ESP + 0x20],0x0
0046871d  8d 54 24 20              LEA EDX,[ESP + 0x20]
00468721  52                       PUSH EDX
00468722  e8 c9 70 03 00           CALL 0x0049f7f0
00468727  83 c4 04                 ADD ESP,0x4
0046872a  3d 00 00 10 00           CMP EAX,0x100000
0046872f  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00468733  0f 8f 1b 01 00 00        JG 0x00468854
00468739  c6 44 24 13 01           MOV byte ptr [ESP + 0x13],0x1
0046873e  eb 0c                    JMP 0x0046874c
00468740  8a 44 24 13              MOV AL,byte ptr [ESP + 0x13]
00468744  84 c0                    TEST AL,AL
00468746  74 0c                    JZ 0x00468754
00468748  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0046874c  3b d8                    CMP EBX,EAX
0046874e  7d 3c                    JGE 0x0046878c
00468750  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
00468754  81 fb 00 00 10 00        CMP EBX,0x100000
0046875a  8b cd                    MOV ECX,EBP
0046875c  0f 8f f4 00 00 00        JG 0x00468856
00468762  68 00 10 00 00           PUSH 0x1000
00468767  8d 84 24 6c 01 00 00     LEA EAX,[ESP + 0x16c]
0046876e  50                       PUSH EAX
0046876f  e8 3c fc ff ff           CALL 0x004683b0
00468774  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00468778  8b d8                    MOV EBX,EAX
0046877a  85 db                    TEST EBX,EBX
0046877c  0f 8f 35 fe ff ff        JG 0x004685b7
00468782  eb 0c                    JMP 0x00468790
00468784  c7 44 24 14 00 00 00 00  MOV dword ptr [ESP + 0x14],0x0
0046878c  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00468790  8b cd                    MOV ECX,EBP
00468792  e8 c9 fb ff ff           CALL 0x00468360
00468797  8b 85 17 72 00 00        MOV EAX,dword ptr [EBP + 0x7217]
0046879d  85 c0                    TEST EAX,EAX
0046879f  74 04                    JZ 0x004687a5
004687a1  c6 04 30 00              MOV byte ptr [EAX + ESI*0x1],0x0
004687a5  85 f6                    TEST ESI,ESI
004687a7  0f 8e e3 00 00 00        JLE 0x00468890
004687ad  8a 44 24 12              MOV AL,byte ptr [ESP + 0x12]
004687b1  84 c0                    TEST AL,AL
004687b3  0f 84 d7 00 00 00        JZ 0x00468890
004687b9  8b 8d 13 72 00 00        MOV ECX,dword ptr [EBP + 0x7213]
004687bf  6a 04                    PUSH 0x4
004687c1  68 70 b5 4b 00           PUSH 0x4bb570
004687c6  51                       PUSH ECX
004687c7  e8 84 05 00 00           CALL 0x00468d50
004687cc  83 c4 0c                 ADD ESP,0xc
004687cf  85 c0                    TEST EAX,EAX
004687d1  0f 85 b9 00 00 00        JNZ 0x00468890
004687d7  8b 95 13 72 00 00        MOV EDX,dword ptr [EBP + 0x7213]
004687dd  6a 03                    PUSH 0x3
004687df  83 c2 09                 ADD EDX,0x9
004687e2  52                       PUSH EDX
004687e3  8d 44 24 24              LEA EAX,[ESP + 0x24]
004687e7  50                       PUSH EAX
004687e8  e8 83 91 03 00           CALL 0x004a1970
004687ed  8d 4c 24 28              LEA ECX,[ESP + 0x28]
004687f1  51                       PUSH ECX
004687f2  c6 44 24 2f 00           MOV byte ptr [ESP + 0x2f],0x0
004687f7  e8 f4 6f 03 00           CALL 0x0049f7f0
004687fc  83 c4 10                 ADD ESP,0x10
004687ff  68 00 01 00 00           PUSH 0x100
00468804  8d 54 24 6c              LEA EDX,[ESP + 0x6c]
00468808  89 b5 1f 72 00 00        MOV dword ptr [EBP + 0x721f],ESI
0046880e  52                       PUSH EDX
0046880f  be 02 00 00 00           MOV ESI,0x2
00468814  68 60 b5 4b 00           PUSH 0x4bb560
00468819  8b cd                    MOV ECX,EBP
0046881b  89 85 23 72 00 00        MOV dword ptr [EBP + 0x7223],EAX
00468821  89 b5 27 72 00 00        MOV dword ptr [EBP + 0x7227],ESI
00468827  e8 a4 fa ff ff           CALL 0x004682d0
0046882c  3c 01                    CMP AL,0x1
0046882e  75 67                    JNZ 0x00468897
00468830  8d 44 24 68              LEA EAX,[ESP + 0x68]
00468834  68 54 b5 4b 00           PUSH 0x4bb554
00468839  50                       PUSH EAX
0046883a  e8 61 92 03 00           CALL 0x004a1aa0
0046883f  83 c4 08                 ADD ESP,0x8
00468842  85 c0                    TEST EAX,EAX
00468844  74 24                    JZ 0x0046886a
00468846  89 b5 27 72 00 00        MOV dword ptr [EBP + 0x7227],ESI
0046884c  5f                       POP EDI
0046884d  5e                       POP ESI
0046884e  5d                       POP EBP
0046884f  5b                       POP EBX
00468850  8b e5                    MOV ESP,EBP
00468852  5d                       POP EBP
00468853  c3                       RET
00468854  8b cd                    MOV ECX,EBP
00468856  e8 05 fb ff ff           CALL 0x00468360
0046885b  c7 45 04 05 00 00 00     MOV dword ptr [EBP + 0x4],0x5
00468862  5f                       POP EDI
00468863  5e                       POP ESI
00468864  5d                       POP EBP
00468865  5b                       POP EBX
00468866  8b e5                    MOV ESP,EBP
00468868  5d                       POP EBP
00468869  c3                       RET
0046886a  8d 4c 24 68              LEA ECX,[ESP + 0x68]
0046886e  68 48 b5 4b 00           PUSH 0x4bb548
00468873  51                       PUSH ECX
00468874  e8 27 92 03 00           CALL 0x004a1aa0
00468879  83 c4 08                 ADD ESP,0x8
0046887c  f7 d8                    NEG EAX
0046887e  1b c0                    SBB EAX,EAX
00468880  f7 d8                    NEG EAX
00468882  89 85 27 72 00 00        MOV dword ptr [EBP + 0x7227],EAX
00468888  5f                       POP EDI
00468889  5e                       POP ESI
0046888a  5d                       POP EBP
0046888b  5b                       POP EBX
0046888c  8b e5                    MOV ESP,EBP
0046888e  5d                       POP EBP
0046888f  c3                       RET
00468890  c7 45 04 06 00 00 00     MOV dword ptr [EBP + 0x4],0x6
00468897  5f                       POP EDI
00468898  5e                       POP ESI
00468899  5d                       POP EBP
0046889a  5b                       POP EBX
0046889b  8b e5                    MOV ESP,EBP
0046889d  5d                       POP EBP
0046889e  c3                       RET
