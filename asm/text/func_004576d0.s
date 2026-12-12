; FUN_004576d0 @ 0x004576d0, 652 bytes
004576d0  81 ec a0 00 00 00        SUB ESP,0xa0
004576d6  55                       PUSH EBP
004576d7  56                       PUSH ESI
004576d8  33 f6                    XOR ESI,ESI
004576da  8d 9b 00 00 00 00        LEA EBX,[EBX]
004576e0  0f b7 86 88 a7 4b 00     MOVZX EAX,word ptr [ESI + 0x4ba788]
004576e7  8b ac 24 ac 00 00 00     MOV EBP,dword ptr [ESP + 0xac]
004576ee  8d 54 24 38              LEA EDX,[ESP + 0x38]
004576f2  33 c9                    XOR ECX,ECX
004576f4  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
004576f8  52                       PUSH EDX
004576f9  8b c2                    MOV EAX,EDX
004576fb  89 4c 24 40              MOV dword ptr [ESP + 0x40],ECX
004576ff  50                       PUSH EAX
00457700  89 4c 24 48              MOV dword ptr [ESP + 0x48],ECX
00457704  55                       PUSH EBP
00457705  89 4c 24 50              MOV dword ptr [ESP + 0x50],ECX
00457709  83 c6 02                 ADD ESI,0x2
0045770c  e8 df b9 ff ff           CALL 0x004530f0
00457711  83 c4 0c                 ADD ESP,0xc
00457714  33 c0                    XOR EAX,EAX
00457716  8b 4c 84 38              MOV ECX,dword ptr [ESP + EAX*0x4 + 0x38]
0045771a  85 c9                    TEST ECX,ECX
0045771c  75 11                    JNZ 0x0045772f
0045771e  40                       INC EAX
0045771f  83 f8 04                 CMP EAX,0x4
00457722  72 f2                    JC 0x00457716
00457724  5e                       POP ESI
00457725  32 c0                    XOR AL,AL
00457727  5d                       POP EBP
00457728  81 c4 a0 00 00 00        ADD ESP,0xa0
0045772e  c3                       RET
0045772f  83 c6 02                 ADD ESI,0x2
00457732  81 fe 00 02 00 00        CMP ESI,0x200
00457738  72 a6                    JC 0x004576e0
0045773a  8b cd                    MOV ECX,EBP
0045773c  8b 11                    MOV EDX,dword ptr [ECX]
0045773e  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
00457741  89 54 24 08              MOV dword ptr [ESP + 0x8],EDX
00457745  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
00457748  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
0045774c  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
0045774f  8d 4c 24 08              LEA ECX,[ESP + 0x8]
00457753  53                       PUSH EBX
00457754  51                       PUSH ECX
00457755  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
00457759  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0045775d  e8 ce 98 ff ff           CALL 0x00451030
00457762  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00457766  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0045776a  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0045776e  89 54 24 34              MOV dword ptr [ESP + 0x34],EDX
00457772  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00457776  83 c4 04                 ADD ESP,0x4
00457779  33 db                    XOR EBX,EBX
0045777b  a8 01                    TEST AL,0x1
0045777d  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
00457781  89 4c 24 34              MOV dword ptr [ESP + 0x34],ECX
00457785  89 54 24 38              MOV dword ptr [ESP + 0x38],EDX
00457789  75 1b                    JNZ 0x004577a6
0045778b  eb 03                    JMP 0x00457790
0045778d  8d 49 00                 ; alignment pad
00457790  8d 44 24 2c              LEA EAX,[ESP + 0x2c]
00457794  50                       PUSH EAX
00457795  e8 66 9b ff ff           CALL 0x00451300
0045779a  8a 44 24 30              MOV AL,byte ptr [ESP + 0x30]
0045779e  83 c4 04                 ADD ESP,0x4
004577a1  43                       INC EBX
004577a2  a8 01                    TEST AL,0x1
004577a4  74 ea                    JZ 0x00457790
004577a6  33 c9                    XOR ECX,ECX
004577a8  89 4c 24 50              MOV dword ptr [ESP + 0x50],ECX
004577ac  89 4c 24 54              MOV dword ptr [ESP + 0x54],ECX
004577b0  8b d5                    MOV EDX,EBP
004577b2  8b 02                    MOV EAX,dword ptr [EDX]
004577b4  89 4c 24 58              MOV dword ptr [ESP + 0x58],ECX
004577b8  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
004577bb  89 44 24 5c              MOV dword ptr [ESP + 0x5c],EAX
004577bf  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
004577c2  89 4c 24 60              MOV dword ptr [ESP + 0x60],ECX
004577c6  8b 4a 0c                 MOV ECX,dword ptr [EDX + 0xc]
004577c9  33 d2                    XOR EDX,EDX
004577cb  89 54 24 6c              MOV dword ptr [ESP + 0x6c],EDX
004577cf  89 44 24 64              MOV dword ptr [ESP + 0x64],EAX
004577d3  8b 84 24 b4 00 00 00     MOV EAX,dword ptr [ESP + 0xb4]
004577da  85 c0                    TEST EAX,EAX
004577dc  89 54 24 70              MOV dword ptr [ESP + 0x70],EDX
004577e0  89 54 24 74              MOV dword ptr [ESP + 0x74],EDX
004577e4  57                       PUSH EDI
004577e5  c7 44 24 50 01 00 00 00  MOV dword ptr [ESP + 0x50],0x1
004577ed  89 4c 24 6c              MOV dword ptr [ESP + 0x6c],ECX
004577f1  89 54 24 7c              MOV dword ptr [ESP + 0x7c],EDX
004577f5  0f 84 47 01 00 00        JZ 0x00457942
004577fb  eb 03                    JMP 0x00457800
004577fd  8d 49 00                 ; alignment pad
00457800  ff 8c 24 b8 00 00 00     DEC dword ptr [ESP + 0xb8]
00457807  33 f6                    XOR ESI,ESI
00457809  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00457810  e8 7b 37 00 00           CALL 0x0045af90
00457815  89 84 b4 80 00 00 00     MOV dword ptr [ESP + ESI*0x4 + 0x80],EAX
0045781c  46                       INC ESI
0045781d  83 fe 04                 CMP ESI,0x4
00457820  7c ee                    JL 0x00457810
00457822  8d 84 24 80 00 00 00     LEA EAX,[ESP + 0x80]
00457829  50                       PUSH EAX
0045782a  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0045782e  51                       PUSH ECX
0045782f  8b d0                    MOV EDX,EAX
00457831  52                       PUSH EDX
00457832  e8 b9 b8 ff ff           CALL 0x004530f0
00457837  8d 44 24 2c              LEA EAX,[ESP + 0x2c]
0045783b  50                       PUSH EAX
0045783c  55                       PUSH EBP
0045783d  8d 4c 24 44              LEA ECX,[ESP + 0x44]
00457841  51                       PUSH ECX
00457842  8d 94 24 98 00 00 00     LEA EDX,[ESP + 0x98]
00457849  52                       PUSH EDX
0045784a  e8 31 d0 ff ff           CALL 0x00454880
0045784f  83 c4 1c                 ADD ESP,0x1c
00457852  b9 04 00 00 00           MOV ECX,0x4
00457857  8d 7c 24 50              LEA EDI,[ESP + 0x50]
0045785b  8d 74 24 20              LEA ESI,[ESP + 0x20]
0045785f  33 c0                    XOR EAX,EAX
00457861  f3 a7                    CMPSD.REPE ES:EDI,ESI
00457863  0f 84 ca 00 00 00        JZ 0x00457933
00457869  b9 04 00 00 00           MOV ECX,0x4
0045786e  8d 7c 24 10              LEA EDI,[ESP + 0x10]
00457872  8d 74 24 20              LEA ESI,[ESP + 0x20]
00457876  33 d2                    XOR EDX,EDX
00457878  f3 a7                    CMPSD.REPE ES:EDI,ESI
0045787a  0f 84 b3 00 00 00        JZ 0x00457933
00457880  83 fb 01                 CMP EBX,0x1
00457883  8b eb                    MOV EBP,EBX
00457885  0f 86 8e 00 00 00        JBE 0x00457919
0045788b  eb 03                    JMP 0x00457890
0045788d  8d 49 00                 ; alignment pad
00457890  4d                       DEC EBP
00457891  b9 04 00 00 00           MOV ECX,0x4
00457896  8d 7c 24 10              LEA EDI,[ESP + 0x10]
0045789a  8d 74 24 20              LEA ESI,[ESP + 0x20]
0045789e  33 c0                    XOR EAX,EAX
004578a0  f3 a7                    CMPSD.REPE ES:EDI,ESI
004578a2  74 75                    JZ 0x00457919
004578a4  8d 8c 24 90 00 00 00     LEA ECX,[ESP + 0x90]
004578ab  51                       PUSH ECX
004578ac  8d 54 24 24              LEA EDX,[ESP + 0x24]
004578b0  52                       PUSH EDX
004578b1  8b c2                    MOV EAX,EDX
004578b3  50                       PUSH EAX
004578b4  e8 77 ac ff ff           CALL 0x00452530
004578b9  8d 8c 24 9c 00 00 00     LEA ECX,[ESP + 0x9c]
004578c0  51                       PUSH ECX
004578c1  8d 54 24 70              LEA EDX,[ESP + 0x70]
004578c5  52                       PUSH EDX
004578c6  8b c1                    MOV EAX,ECX
004578c8  50                       PUSH EAX
004578c9  e8 f2 af ff ff           CALL 0x004528c0
004578ce  8b 8c 24 a8 00 00 00     MOV ECX,dword ptr [ESP + 0xa8]
004578d5  8b 94 24 ac 00 00 00     MOV EDX,dword ptr [ESP + 0xac]
004578dc  8b 84 24 b0 00 00 00     MOV EAX,dword ptr [ESP + 0xb0]
004578e3  89 4c 24 38              MOV dword ptr [ESP + 0x38],ECX
004578e7  8b 8c 24 b4 00 00 00     MOV ECX,dword ptr [ESP + 0xb4]
004578ee  83 c4 18                 ADD ESP,0x18
004578f1  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
004578f5  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
004578f9  b9 04 00 00 00           MOV ECX,0x4
004578fe  8d 7c 24 50              LEA EDI,[ESP + 0x50]
00457902  8d 74 24 20              LEA ESI,[ESP + 0x20]
00457906  33 d2                    XOR EDX,EDX
00457908  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0045790c  f3 a7                    CMPSD.REPE ES:EDI,ESI
0045790e  74 3f                    JZ 0x0045794f
00457910  83 fd 01                 CMP EBP,0x1
00457913  0f 87 77 ff ff ff        JA 0x00457890
00457919  b9 04 00 00 00           MOV ECX,0x4
0045791e  8d 7c 24 10              LEA EDI,[ESP + 0x10]
00457922  8d 74 24 20              LEA ESI,[ESP + 0x20]
00457926  33 c0                    XOR EAX,EAX
00457928  f3 a7                    CMPSD.REPE ES:EDI,ESI
0045792a  75 23                    JNZ 0x0045794f
0045792c  8b ac 24 b4 00 00 00     MOV EBP,dword ptr [ESP + 0xb4]
00457933  8b 84 24 b8 00 00 00     MOV EAX,dword ptr [ESP + 0xb8]
0045793a  85 c0                    TEST EAX,EAX
0045793c  0f 85 be fe ff ff        JNZ 0x00457800
00457942  5f                       POP EDI
00457943  5b                       POP EBX
00457944  5e                       POP ESI
00457945  b0 01                    MOV AL,0x1
00457947  5d                       POP EBP
00457948  81 c4 a0 00 00 00        ADD ESP,0xa0
0045794e  c3                       RET
0045794f  5f                       POP EDI
00457950  5b                       POP EBX
00457951  5e                       POP ESI
00457952  32 c0                    XOR AL,AL
00457954  5d                       POP EBP
00457955  81 c4 a0 00 00 00        ADD ESP,0xa0
0045795b  c3                       RET
