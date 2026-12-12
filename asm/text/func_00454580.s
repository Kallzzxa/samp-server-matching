; FUN_00454580 @ 0x00454580, 759 bytes
00454580  81 ec c0 00 00 00        SUB ESP,0xc0
00454586  33 c0                    XOR EAX,EAX
00454588  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0045458c  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
00454590  53                       PUSH EBX
00454591  8b 9c 24 c8 00 00 00     MOV EBX,dword ptr [ESP + 0xc8]
00454598  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0045459c  56                       PUSH ESI
0045459d  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
004545a1  57                       PUSH EDI
004545a2  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
004545a6  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
004545aa  51                       PUSH ECX
004545ab  89 44 24 48              MOV dword ptr [ESP + 0x48],EAX
004545af  53                       PUSH EBX
004545b0  c7 44 24 34 01 00 00 00  MOV dword ptr [ESP + 0x34],0x1
004545b8  89 44 24 50              MOV dword ptr [ESP + 0x50],EAX
004545bc  e8 2f f9 ff ff           CALL 0x00453ef0
004545c1  8d 54 24 74              LEA EDX,[ESP + 0x74]
004545c5  52                       PUSH EDX
004545c6  8d 44 24 58              LEA EAX,[ESP + 0x58]
004545ca  50                       PUSH EAX
004545cb  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
004545cf  51                       PUSH ECX
004545d0  53                       PUSH EBX
004545d1  e8 8a e9 ff ff           CALL 0x00452f60
004545d6  83 c4 18                 ADD ESP,0x18
004545d9  33 c0                    XOR EAX,EAX
004545db  eb 03                    JMP 0x004545e0
004545dd  8d 49 00                 ; alignment pad
004545e0  8b 4c 84 6c              MOV ECX,dword ptr [ESP + EAX*0x4 + 0x6c]
004545e4  85 c9                    TEST ECX,ECX
004545e6  75 22                    JNZ 0x0045460a
004545e8  40                       INC EAX
004545e9  83 f8 08                 CMP EAX,0x8
004545ec  72 f2                    JC 0x004545e0
004545ee  8b bc 24 d4 00 00 00     MOV EDI,dword ptr [ESP + 0xd4]
004545f5  8d 74 24 2c              LEA ESI,[ESP + 0x2c]
004545f9  b9 08 00 00 00           MOV ECX,0x8
004545fe  f3 a5                    MOVSD.REP ES:EDI,ESI
00454600  5f                       POP EDI
00454601  5e                       POP ESI
00454602  5b                       POP EBX
00454603  81 c4 c0 00 00 00        ADD ESP,0xc0
00454609  c3                       RET
0045460a  8d 54 24 4c              LEA EDX,[ESP + 0x4c]
0045460e  52                       PUSH EDX
0045460f  8d 84 24 90 00 00 00     LEA EAX,[ESP + 0x90]
00454616  b9 08 00 00 00           MOV ECX,0x8
0045461b  8b f3                    MOV ESI,EBX
0045461d  8d bc 24 90 00 00 00     LEA EDI,[ESP + 0x90]
00454624  50                       PUSH EAX
00454625  f3 a5                    MOVSD.REP ES:EDI,ESI
00454627  e8 14 cd ff ff           CALL 0x00451340
0045462c  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00454630  51                       PUSH ECX
00454631  8d 54 24 58              LEA EDX,[ESP + 0x58]
00454635  52                       PUSH EDX
00454636  8d 44 24 7c              LEA EAX,[ESP + 0x7c]
0045463a  50                       PUSH EAX
0045463b  51                       PUSH ECX
0045463c  e8 1f e9 ff ff           CALL 0x00452f60
00454641  83 c4 18                 ADD ESP,0x18
00454644  33 c0                    XOR EAX,EAX
00454646  8b 4c 84 0c              MOV ECX,dword ptr [ESP + EAX*0x4 + 0xc]
0045464a  85 c9                    TEST ECX,ECX
0045464c  75 25                    JNZ 0x00454673
0045464e  40                       INC EAX
0045464f  83 f8 08                 CMP EAX,0x8
00454652  72 f2                    JC 0x00454646
00454654  8b bc 24 d4 00 00 00     MOV EDI,dword ptr [ESP + 0xd4]
0045465b  8d b4 24 8c 00 00 00     LEA ESI,[ESP + 0x8c]
00454662  b9 08 00 00 00           MOV ECX,0x8
00454667  f3 a5                    MOVSD.REP ES:EDI,ESI
00454669  5f                       POP EDI
0045466a  5e                       POP ESI
0045466b  5b                       POP EBX
0045466c  81 c4 c0 00 00 00        ADD ESP,0xc0
00454672  c3                       RET
00454673  8d 94 24 ac 00 00 00     LEA EDX,[ESP + 0xac]
0045467a  52                       PUSH EDX
0045467b  53                       PUSH EBX
0045467c  8d 44 24 34              LEA EAX,[ESP + 0x34]
00454680  50                       PUSH EAX
00454681  8d 8c 24 98 00 00 00     LEA ECX,[ESP + 0x98]
00454688  51                       PUSH ECX
00454689  8d 54 24 5c              LEA EDX,[ESP + 0x5c]
0045468d  52                       PUSH EDX
0045468e  e8 cd eb ff ff           CALL 0x00453260
00454693  8d 84 24 80 00 00 00     LEA EAX,[ESP + 0x80]
0045469a  50                       PUSH EAX
0045469b  8d 4c 24 64              LEA ECX,[ESP + 0x64]
0045469f  51                       PUSH ECX
004546a0  8d 54 24 28              LEA EDX,[ESP + 0x28]
004546a4  52                       PUSH EDX
004546a5  50                       PUSH EAX
004546a6  e8 b5 e8 ff ff           CALL 0x00452f60
004546ab  83 c4 24                 ADD ESP,0x24
004546ae  33 c0                    XOR EAX,EAX
004546b0  8b 4c 84 6c              MOV ECX,dword ptr [ESP + EAX*0x4 + 0x6c]
004546b4  85 c9                    TEST ECX,ECX
004546b6  75 25                    JNZ 0x004546dd
004546b8  40                       INC EAX
004546b9  83 f8 08                 CMP EAX,0x8
004546bc  72 f2                    JC 0x004546b0
004546be  8b bc 24 d4 00 00 00     MOV EDI,dword ptr [ESP + 0xd4]
004546c5  8d b4 24 ac 00 00 00     LEA ESI,[ESP + 0xac]
004546cc  b9 08 00 00 00           MOV ECX,0x8
004546d1  f3 a5                    MOVSD.REP ES:EDI,ESI
004546d3  5f                       POP EDI
004546d4  5e                       POP ESI
004546d5  5b                       POP EBX
004546d6  81 c4 c0 00 00 00        ADD ESP,0xc0
004546dc  c3                       RET
004546dd  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
004546e1  51                       PUSH ECX
004546e2  53                       PUSH EBX
004546e3  8d 94 24 94 00 00 00     LEA EDX,[ESP + 0x94]
004546ea  52                       PUSH EDX
004546eb  8d 84 24 b8 00 00 00     LEA EAX,[ESP + 0xb8]
004546f2  50                       PUSH EAX
004546f3  8d 4c 24 5c              LEA ECX,[ESP + 0x5c]
004546f7  51                       PUSH ECX
004546f8  e8 63 eb ff ff           CALL 0x00453260
004546fd  8d 54 24 20              LEA EDX,[ESP + 0x20]
00454701  52                       PUSH EDX
00454702  8d 44 24 64              LEA EAX,[ESP + 0x64]
00454706  50                       PUSH EAX
00454707  8d 8c 24 88 00 00 00     LEA ECX,[ESP + 0x88]
0045470e  51                       PUSH ECX
0045470f  52                       PUSH EDX
00454710  e8 4b e8 ff ff           CALL 0x00452f60
00454715  83 c4 24                 ADD ESP,0x24
00454718  33 c0                    XOR EAX,EAX
0045471a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00454720  8b 4c 84 0c              MOV ECX,dword ptr [ESP + EAX*0x4 + 0xc]
00454724  85 c9                    TEST ECX,ECX
00454726  75 0b                    JNZ 0x00454733
00454728  40                       INC EAX
00454729  83 f8 08                 CMP EAX,0x8
0045472c  72 f2                    JC 0x00454720
0045472e  e9 bb fe ff ff           JMP 0x004545ee
00454733  8d 84 24 8c 00 00 00     LEA EAX,[ESP + 0x8c]
0045473a  50                       PUSH EAX
0045473b  53                       PUSH EBX
0045473c  8d 8c 24 b4 00 00 00     LEA ECX,[ESP + 0xb4]
00454743  51                       PUSH ECX
00454744  8d 54 24 38              LEA EDX,[ESP + 0x38]
00454748  52                       PUSH EDX
00454749  8d 44 24 5c              LEA EAX,[ESP + 0x5c]
0045474d  50                       PUSH EAX
0045474e  e8 0d eb ff ff           CALL 0x00453260
00454753  8d 8c 24 80 00 00 00     LEA ECX,[ESP + 0x80]
0045475a  51                       PUSH ECX
0045475b  8d 54 24 64              LEA EDX,[ESP + 0x64]
0045475f  52                       PUSH EDX
00454760  8d 44 24 28              LEA EAX,[ESP + 0x28]
00454764  50                       PUSH EAX
00454765  51                       PUSH ECX
00454766  e8 f5 e7 ff ff           CALL 0x00452f60
0045476b  83 c4 24                 ADD ESP,0x24
0045476e  33 c0                    XOR EAX,EAX
00454770  8b 4c 84 6c              MOV ECX,dword ptr [ESP + EAX*0x4 + 0x6c]
00454774  85 c9                    TEST ECX,ECX
00454776  75 0b                    JNZ 0x00454783
00454778  40                       INC EAX
00454779  83 f8 08                 CMP EAX,0x8
0045477c  72 f2                    JC 0x00454770
0045477e  e9 d1 fe ff ff           JMP 0x00454654
00454783  8d 94 24 ac 00 00 00     LEA EDX,[ESP + 0xac]
0045478a  52                       PUSH EDX
0045478b  53                       PUSH EBX
0045478c  8d 44 24 34              LEA EAX,[ESP + 0x34]
00454790  50                       PUSH EAX
00454791  8d 8c 24 98 00 00 00     LEA ECX,[ESP + 0x98]
00454798  51                       PUSH ECX
00454799  8d 54 24 5c              LEA EDX,[ESP + 0x5c]
0045479d  52                       PUSH EDX
0045479e  e8 bd ea ff ff           CALL 0x00453260
004547a3  8d 44 24 20              LEA EAX,[ESP + 0x20]
004547a7  50                       PUSH EAX
004547a8  8d 4c 24 64              LEA ECX,[ESP + 0x64]
004547ac  51                       PUSH ECX
004547ad  8d 94 24 88 00 00 00     LEA EDX,[ESP + 0x88]
004547b4  52                       PUSH EDX
004547b5  50                       PUSH EAX
004547b6  e8 a5 e7 ff ff           CALL 0x00452f60
004547bb  83 c4 24                 ADD ESP,0x24
004547be  33 c0                    XOR EAX,EAX
004547c0  8b 4c 84 0c              MOV ECX,dword ptr [ESP + EAX*0x4 + 0xc]
004547c4  85 c9                    TEST ECX,ECX
004547c6  75 0b                    JNZ 0x004547d3
004547c8  40                       INC EAX
004547c9  83 f8 08                 CMP EAX,0x8
004547cc  72 f2                    JC 0x004547c0
004547ce  e9 eb fe ff ff           JMP 0x004546be
004547d3  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
004547d7  51                       PUSH ECX
004547d8  53                       PUSH EBX
004547d9  8d 94 24 94 00 00 00     LEA EDX,[ESP + 0x94]
004547e0  52                       PUSH EDX
004547e1  8d 84 24 b8 00 00 00     LEA EAX,[ESP + 0xb8]
004547e8  50                       PUSH EAX
004547e9  8d 4c 24 5c              LEA ECX,[ESP + 0x5c]
004547ed  51                       PUSH ECX
004547ee  e8 6d ea ff ff           CALL 0x00453260
004547f3  8d 94 24 80 00 00 00     LEA EDX,[ESP + 0x80]
004547fa  52                       PUSH EDX
004547fb  8d 44 24 64              LEA EAX,[ESP + 0x64]
004547ff  50                       PUSH EAX
00454800  8d 4c 24 28              LEA ECX,[ESP + 0x28]
00454804  51                       PUSH ECX
00454805  52                       PUSH EDX
00454806  e8 55 e7 ff ff           CALL 0x00452f60
0045480b  83 c4 24                 ADD ESP,0x24
0045480e  33 c0                    XOR EAX,EAX
00454810  8b 4c 84 6c              MOV ECX,dword ptr [ESP + EAX*0x4 + 0x6c]
00454814  85 c9                    TEST ECX,ECX
00454816  75 0b                    JNZ 0x00454823
00454818  40                       INC EAX
00454819  83 f8 08                 CMP EAX,0x8
0045481c  72 f2                    JC 0x00454810
0045481e  e9 cb fd ff ff           JMP 0x004545ee
00454823  8d 84 24 8c 00 00 00     LEA EAX,[ESP + 0x8c]
0045482a  50                       PUSH EAX
0045482b  53                       PUSH EBX
0045482c  8d 8c 24 b4 00 00 00     LEA ECX,[ESP + 0xb4]
00454833  51                       PUSH ECX
00454834  8d 54 24 38              LEA EDX,[ESP + 0x38]
00454838  52                       PUSH EDX
00454839  8d 44 24 5c              LEA EAX,[ESP + 0x5c]
0045483d  50                       PUSH EAX
0045483e  e8 1d ea ff ff           CALL 0x00453260
00454843  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00454847  51                       PUSH ECX
00454848  8d 54 24 64              LEA EDX,[ESP + 0x64]
0045484c  52                       PUSH EDX
0045484d  8d 84 24 88 00 00 00     LEA EAX,[ESP + 0x88]
00454854  50                       PUSH EAX
00454855  51                       PUSH ECX
00454856  e8 05 e7 ff ff           CALL 0x00452f60
0045485b  83 c4 24                 ADD ESP,0x24
0045485e  33 c0                    XOR EAX,EAX
00454860  8b 4c 84 0c              MOV ECX,dword ptr [ESP + EAX*0x4 + 0xc]
00454864  85 c9                    TEST ECX,ECX
00454866  0f 85 07 fe ff ff        JNZ 0x00454673
0045486c  40                       INC EAX
0045486d  83 f8 08                 CMP EAX,0x8
00454870  72 ee                    JC 0x00454860
00454872  e9 dd fd ff ff           JMP 0x00454654
