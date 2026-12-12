; FUN_00484600 @ 0x00484600, 1008 bytes
00484600  6a ff                    PUSH -0x1
00484602  68 01 18 4b 00           PUSH 0x4b1801
00484607  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0048460d  50                       PUSH EAX
0048460e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00484615  51                       PUSH ECX
00484616  53                       PUSH EBX
00484617  33 db                    XOR EBX,EBX
00484619  55                       PUSH EBP
0048461a  56                       PUSH ESI
0048461b  8b f1                    MOV ESI,ECX
0048461d  83 cd ff                 OR EBP,0xffffffff
00484620  89 9e 55 2d 00 00        MOV dword ptr [ESI + 0x2d55],EBX
00484626  66 89 9e 22 30 00 00     MOV word ptr [ESI + 0x3022],BX
0048462d  89 9e 89 2f 00 00        MOV dword ptr [ESI + 0x2f89],EBX
00484633  89 9e 8d 2f 00 00        MOV dword ptr [ESI + 0x2f8d],EBX
00484639  88 9e 95 2f 00 00        MOV byte ptr [ESI + 0x2f95],BL
0048463f  89 9e 24 30 00 00        MOV dword ptr [ESI + 0x3024],EBX
00484645  66 89 9e 31 2d 00 00     MOV word ptr [ESI + 0x2d31],BX
0048464c  66 89 9e 33 2d 00 00     MOV word ptr [ESI + 0x2d33],BX
00484653  89 9e 35 2d 00 00        MOV dword ptr [ESI + 0x2d35],EBX
00484659  89 9e 39 2d 00 00        MOV dword ptr [ESI + 0x2d39],EBX
0048465f  89 9e fd 2c 00 00        MOV dword ptr [ESI + 0x2cfd],EBX
00484665  89 9e 01 2d 00 00        MOV dword ptr [ESI + 0x2d01],EBX
0048466b  89 9e 05 2d 00 00        MOV dword ptr [ESI + 0x2d05],EBX
00484671  89 9e 15 2d 00 00        MOV dword ptr [ESI + 0x2d15],EBX
00484677  89 9e 19 2d 00 00        MOV dword ptr [ESI + 0x2d19],EBX
0048467d  89 9e 1d 2d 00 00        MOV dword ptr [ESI + 0x2d1d],EBX
00484683  89 9e 11 2d 00 00        MOV dword ptr [ESI + 0x2d11],EBX
00484689  89 9e 21 2d 00 00        MOV dword ptr [ESI + 0x2d21],EBX
0048468f  89 9e 09 2d 00 00        MOV dword ptr [ESI + 0x2d09],EBX
00484695  89 9e 0d 2d 00 00        MOV dword ptr [ESI + 0x2d0d],EBX
0048469b  89 9e a8 30 00 00        MOV dword ptr [ESI + 0x30a8],EBX
004846a1  88 9e a7 30 00 00        MOV byte ptr [ESI + 0x30a7],BL
004846a7  88 9e 1f 30 00 00        MOV byte ptr [ESI + 0x301f],BL
004846ad  c6 86 20 30 00 00 04     MOV byte ptr [ESI + 0x3020],0x4
004846b4  89 9e 28 30 00 00        MOV dword ptr [ESI + 0x3028],EBX
004846ba  89 9e 2c 30 00 00        MOV dword ptr [ESI + 0x302c],EBX
004846c0  89 9e 30 30 00 00        MOV dword ptr [ESI + 0x3030],EBX
004846c6  88 9e ac 30 00 00        MOV byte ptr [ESI + 0x30ac],BL
004846cc  89 ae ad 30 00 00        MOV dword ptr [ESI + 0x30ad],EBP
004846d2  89 9e dd 2c 00 00        MOV dword ptr [ESI + 0x2cdd],EBX
004846d8  89 9e e1 2c 00 00        MOV dword ptr [ESI + 0x2ce1],EBX
004846de  89 9e cb 2f 00 00        MOV dword ptr [ESI + 0x2fcb],EBX
004846e4  88 9e 21 30 00 00        MOV byte ptr [ESI + 0x3021],BL
004846ea  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
004846f0  57                       PUSH EDI
004846f1  e8 aa ec 00 00           CALL 0x004933a0
004846f6  89 86 b1 30 00 00        MOV dword ptr [ESI + 0x30b1],EAX
004846fc  33 c0                    XOR EAX,EAX
004846fe  8d 8e 34 30 00 00        LEA ECX,[ESI + 0x3034]
00484704  88 9c 06 68 30 00 00     MOV byte ptr [ESI + EAX*0x1 + 0x3068],BL
0048470b  89 19                    MOV dword ptr [ECX],EBX
0048470d  40                       INC EAX
0048470e  83 c1 04                 ADD ECX,0x4
00484711  83 f8 0d                 CMP EAX,0xd
00484714  7c ee                    JL 0x00484704
00484716  53                       PUSH EBX
00484717  8b ce                    MOV ECX,ESI
00484719  e8 72 fb ff ff           CALL 0x00484290
0048471e  b8 ff ff 00 00           MOV EAX,0xffff
00484723  66 89 86 76 30 00 00     MOV word ptr [ESI + 0x3076],AX
0048472a  66 89 86 78 30 00 00     MOV word ptr [ESI + 0x3078],AX
00484731  b8 e7 03 e7 03           MOV EAX,0x3e703e7
00484736  89 86 cf 2f 00 00        MOV dword ptr [ESI + 0x2fcf],EAX
0048473c  89 86 d3 2f 00 00        MOV dword ptr [ESI + 0x2fd3],EAX
00484742  89 86 d7 2f 00 00        MOV dword ptr [ESI + 0x2fd7],EAX
00484748  89 86 db 2f 00 00        MOV dword ptr [ESI + 0x2fdb],EAX
0048474e  89 86 df 2f 00 00        MOV dword ptr [ESI + 0x2fdf],EAX
00484754  66 89 86 e3 2f 00 00     MOV word ptr [ESI + 0x2fe3],AX
0048475b  33 c0                    XOR EAX,EAX
0048475d  b9 fa 00 00 00           MOV ECX,0xfa
00484762  8d be 55 01 00 00        LEA EDI,[ESI + 0x155]
00484768  f3 ab                    STOSD.REP ES:EDI
0048476a  b9 f4 01 00 00           MOV ECX,0x1f4
0048476f  8d be 3d 05 00 00        LEA EDI,[ESI + 0x53d]
00484775  f3 ab                    STOSD.REP ES:EDI
00484777  b9 f4 01 00 00           MOV ECX,0x1f4
0048477c  8d be 0d 0d 00 00        LEA EDI,[ESI + 0xd0d]
00484782  f3 ab                    STOSD.REP ES:EDI
00484784  b9 00 01 00 00           MOV ECX,0x100
00484789  8d be dd 14 00 00        LEA EDI,[ESI + 0x14dd]
0048478f  f3 ab                    STOSD.REP ES:EDI
00484791  b9 00 04 00 00           MOV ECX,0x400
00484796  8d be dd 18 00 00        LEA EDI,[ESI + 0x18dd]
0048479c  f3 ab                    STOSD.REP ES:EDI
0048479e  b9 fa 00 00 00           MOV ECX,0xfa
004847a3  8d be dd 28 00 00        LEA EDI,[ESI + 0x28dd]
004847a9  f3 ab                    STOSD.REP ES:EDI
004847ab  89 9e c5 2c 00 00        MOV dword ptr [ESI + 0x2cc5],EBX
004847b1  89 9e c9 2c 00 00        MOV dword ptr [ESI + 0x2cc9],EBX
004847b7  89 9e cd 2c 00 00        MOV dword ptr [ESI + 0x2ccd],EBX
004847bd  89 9e d1 2c 00 00        MOV dword ptr [ESI + 0x2cd1],EBX
004847c3  89 9e d5 2c 00 00        MOV dword ptr [ESI + 0x2cd5],EBX
004847c9  89 9e d9 2c 00 00        MOV dword ptr [ESI + 0x2cd9],EBX
004847cf  89 9e 1b 30 00 00        MOV dword ptr [ESI + 0x301b],EBX
004847d5  b9 0c 00 00 00           MOV ECX,0xc
004847da  8d be e9 2f 00 00        LEA EDI,[ESI + 0x2fe9]
004847e0  f3 ab                    STOSD.REP ES:EDI
004847e2  66 ab                    STOSW ES:EDI
004847e4  88 9e a7 30 00 00        MOV byte ptr [ESI + 0x30a7],BL
004847ea  c7 86 a8 30 00 00 00 00 34 44 MOV dword ptr [ESI + 0x30a8],0x44340000
004847f4  89 9e b6 30 00 00        MOV dword ptr [ESI + 0x30b6],EBX
004847fa  89 9e ba 30 00 00        MOV dword ptr [ESI + 0x30ba],EBX
00484800  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00484806  e8 95 eb 00 00           CALL 0x004933a0
0048480b  8b be 4b 2d 00 00        MOV EDI,dword ptr [ESI + 0x2d4b]
00484811  3b fb                    CMP EDI,EBX
00484813  89 86 e5 2f 00 00        MOV dword ptr [ESI + 0x2fe5],EAX
00484819  74 10                    JZ 0x0048482b
0048481b  8b cf                    MOV ECX,EDI
0048481d  e8 ee 3e 00 00           CALL 0x00488710
00484822  57                       PUSH EDI
00484823  e8 40 cb 01 00           CALL 0x004a1368
00484828  83 c4 04                 ADD ESP,0x4
0048482b  68 02 0d 00 00           PUSH 0xd02
00484830  e8 bc ca 01 00           CALL 0x004a12f1
00484835  83 c4 04                 ADD ESP,0x4
00484838  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0048483c  3b c3                    CMP EAX,EBX
0048483e  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
00484842  74 09                    JZ 0x0048484d
00484844  8b c8                    MOV ECX,EAX
00484846  e8 85 3e 00 00           CALL 0x004886d0
0048484b  eb 02                    JMP 0x0048484f
0048484d  33 c0                    XOR EAX,EAX
0048484f  66 8b 8e 53 2d 00 00     MOV CX,word ptr [ESI + 0x2d53]
00484856  89 86 4b 2d 00 00        MOV dword ptr [ESI + 0x2d4b],EAX
0048485c  66 89 88 00 0d 00 00     MOV word ptr [EAX + 0xd00],CX
00484863  8b be 4f 2d 00 00        MOV EDI,dword ptr [ESI + 0x2d4f]
00484869  3b fb                    CMP EDI,EBX
0048486b  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
0048486f  74 10                    JZ 0x00484881
00484871  8b cf                    MOV ECX,EDI
00484873  e8 f8 37 00 00           CALL 0x00488070
00484878  57                       PUSH EDI
00484879  e8 ea ca 01 00           CALL 0x004a1368
0048487e  83 c4 04                 ADD ESP,0x4
00484881  68 02 98 00 00           PUSH 0x9802
00484886  e8 66 ca 01 00           CALL 0x004a12f1
0048488b  83 c4 04                 ADD ESP,0x4
0048488e  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00484892  3b c3                    CMP EAX,EBX
00484894  c7 44 24 1c 01 00 00 00  MOV dword ptr [ESP + 0x1c],0x1
0048489c  74 09                    JZ 0x004848a7
0048489e  8b c8                    MOV ECX,EAX
004848a0  e8 2b 33 00 00           CALL 0x00487bd0
004848a5  eb 02                    JMP 0x004848a9
004848a7  33 c0                    XOR EAX,EAX
004848a9  66 8b 8e 53 2d 00 00     MOV CX,word ptr [ESI + 0x2d53]
004848b0  89 86 4f 2d 00 00        MOV dword ptr [ESI + 0x2d4f],EAX
004848b6  66 89 88 00 98 00 00     MOV word ptr [EAX + 0x9800],CX
004848bd  8b be cb 30 00 00        MOV EDI,dword ptr [ESI + 0x30cb]
004848c3  3b fb                    CMP EDI,EBX
004848c5  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
004848c9  74 10                    JZ 0x004848db
004848cb  8b cf                    MOV ECX,EDI
004848cd  e8 0e 45 00 00           CALL 0x00488de0
004848d2  57                       PUSH EDI
004848d3  e8 90 ca 01 00           CALL 0x004a1368
004848d8  83 c4 04                 ADD ESP,0x4
004848db  68 24 cb 00 00           PUSH 0xcb24
004848e0  e8 0c ca 01 00           CALL 0x004a12f1
004848e5  83 c4 04                 ADD ESP,0x4
004848e8  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
004848ec  3b c3                    CMP EAX,EBX
004848ee  c7 44 24 1c 02 00 00 00  MOV dword ptr [ESP + 0x1c],0x2
004848f6  74 09                    JZ 0x00484901
004848f8  8b c8                    MOV ECX,EAX
004848fa  e8 a1 44 00 00           CALL 0x00488da0
004848ff  eb 02                    JMP 0x00484903
00484901  33 c0                    XOR EAX,EAX
00484903  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
00484907  89 86 cb 30 00 00        MOV dword ptr [ESI + 0x30cb],EAX
0048490d  89 9e 25 2d 00 00        MOV dword ptr [ESI + 0x2d25],EBX
00484913  89 9e 29 2d 00 00        MOV dword ptr [ESI + 0x2d29],EBX
00484919  89 9e 2d 2d 00 00        MOV dword ptr [ESI + 0x2d2d],EBX
0048491f  8d ae 59 2d 00 00        LEA EBP,[ESI + 0x2d59]
00484925  8d 96 61 2f 00 00        LEA EDX,[ESI + 0x2f61]
0048492b  c7 44 24 10 0a 00 00 00  MOV dword ptr [ESP + 0x10],0xa
00484933  33 c0                    XOR EAX,EAX
00484935  8b fd                    MOV EDI,EBP
00484937  89 1a                    MOV dword ptr [EDX],EBX
00484939  b9 0d 00 00 00           MOV ECX,0xd
0048493e  f3 ab                    STOSD.REP ES:EDI
00484940  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00484944  83 c2 04                 ADD EDX,0x4
00484947  83 c5 34                 ADD EBP,0x34
0048494a  48                       DEC EAX
0048494b  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0048494f  75 e2                    JNZ 0x00484933
00484951  89 9e 3d 2d 00 00        MOV dword ptr [ESI + 0x2d3d],EBX
00484957  89 9e 41 2d 00 00        MOV dword ptr [ESI + 0x2d41],EBX
0048495d  66 89 9e 45 2d 00 00     MOV word ptr [ESI + 0x2d45],BX
00484964  c7 86 f9 2c 00 00 01 00 00 00 MOV dword ptr [ESI + 0x2cf9],0x1
0048496e  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00484974  e8 27 ea 00 00           CALL 0x004933a0
00484979  89 86 7a 30 00 00        MOV dword ptr [ESI + 0x307a],EAX
0048497f  88 9e 7e 30 00 00        MOV byte ptr [ESI + 0x307e],BL
00484985  33 c9                    XOR ECX,ECX
00484987  8d 96 7f 30 00 00        LEA EDX,[ESI + 0x307f]
0048498d  89 0a                    MOV dword ptr [EDX],ECX
0048498f  89 4a 04                 MOV dword ptr [EDX + 0x4],ECX
00484992  89 4a 08                 MOV dword ptr [EDX + 0x8],ECX
00484995  89 4a 0c                 MOV dword ptr [EDX + 0xc],ECX
00484998  89 4a 10                 MOV dword ptr [EDX + 0x10],ECX
0048499b  89 4a 14                 MOV dword ptr [EDX + 0x14],ECX
0048499e  89 4a 18                 MOV dword ptr [EDX + 0x18],ECX
004849a1  89 4a 1c                 MOV dword ptr [EDX + 0x1c],ECX
004849a4  89 4a 20                 MOV dword ptr [EDX + 0x20],ECX
004849a7  89 4a 24                 MOV dword ptr [EDX + 0x24],ECX
004849aa  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004849ae  b8 ff ff 00 00           MOV EAX,0xffff
004849b3  5f                       POP EDI
004849b4  89 9e f1 2c 00 00        MOV dword ptr [ESI + 0x2cf1],EBX
004849ba  89 9e 4d 01 00 00        MOV dword ptr [ESI + 0x14d],EBX
004849c0  89 9e 51 01 00 00        MOV dword ptr [ESI + 0x151],EBX
004849c6  89 9e 47 2d 00 00        MOV dword ptr [ESI + 0x2d47],EBX
004849cc  88 9e b5 30 00 00        MOV byte ptr [ESI + 0x30b5],BL
004849d2  66 89 46 1f              MOV word ptr [ESI + 0x1f],AX
004849d6  66 89 46 21              MOV word ptr [ESI + 0x21],AX
004849da  66 89 46 23              MOV word ptr [ESI + 0x23],AX
004849de  66 89 46 25              MOV word ptr [ESI + 0x25],AX
004849e2  5e                       POP ESI
004849e3  5d                       POP EBP
004849e4  5b                       POP EBX
004849e5  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
004849ec  83 c4 10                 ADD ESP,0x10
004849ef  c3                       RET
