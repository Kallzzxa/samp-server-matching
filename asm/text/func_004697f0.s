; FUN_004697f0 @ 0x004697f0, 236 bytes
004697f0  81 ec d4 00 00 00        SUB ESP,0xd4
004697f6  53                       PUSH EBX
004697f7  56                       PUSH ESI
004697f8  8d 44 24 2c              LEA EAX,[ESP + 0x2c]
004697fc  57                       PUSH EDI
004697fd  50                       PUSH EAX
004697fe  e8 bd fd ff ff           CALL 0x004695c0
00469803  8b b4 24 e8 00 00 00     MOV ESI,dword ptr [ESP + 0xe8]
0046980a  8b c6                    MOV EAX,ESI
0046980c  83 c4 04                 ADD ESP,0x4
0046980f  8d 50 01                 LEA EDX,[EAX + 0x1]
00469812  8a 08                    MOV CL,byte ptr [EAX]
00469814  40                       INC EAX
00469815  84 c9                    TEST CL,CL
00469817  75 f9                    JNZ 0x00469812
00469819  2b c2                    SUB EAX,EDX
0046981b  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
0046981f  74 1d                    JZ 0x0046983e
00469821  8b c6                    MOV EAX,ESI
00469823  8d 50 01                 LEA EDX,[EAX + 0x1]
00469826  8a 08                    MOV CL,byte ptr [EAX]
00469828  40                       INC EAX
00469829  84 c9                    TEST CL,CL
0046982b  75 f9                    JNZ 0x00469826
0046982d  2b c2                    SUB EAX,EDX
0046982f  50                       PUSH EAX
00469830  8d 4c 24 34              LEA ECX,[ESP + 0x34]
00469834  56                       PUSH ESI
00469835  51                       PUSH ECX
00469836  e8 d5 fd ff ff           CALL 0x00469610
0046983b  83 c4 0c                 ADD ESP,0xc
0046983e  8b b4 24 e8 00 00 00     MOV ESI,dword ptr [ESP + 0xe8]
00469845  8b c6                    MOV EAX,ESI
00469847  8d 50 01                 LEA EDX,[EAX + 0x1]
0046984a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00469850  8a 08                    MOV CL,byte ptr [EAX]
00469852  40                       INC EAX
00469853  84 c9                    TEST CL,CL
00469855  75 f9                    JNZ 0x00469850
00469857  2b c2                    SUB EAX,EDX
00469859  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
0046985d  74 1d                    JZ 0x0046987c
0046985f  8b c6                    MOV EAX,ESI
00469861  8d 50 01                 LEA EDX,[EAX + 0x1]
00469864  8a 08                    MOV CL,byte ptr [EAX]
00469866  40                       INC EAX
00469867  84 c9                    TEST CL,CL
00469869  75 f9                    JNZ 0x00469864
0046986b  2b c2                    SUB EAX,EDX
0046986d  50                       PUSH EAX
0046986e  8d 54 24 34              LEA EDX,[ESP + 0x34]
00469872  56                       PUSH ESI
00469873  52                       PUSH EDX
00469874  e8 97 fd ff ff           CALL 0x00469610
00469879  83 c4 0c                 ADD ESP,0xc
0046987c  8d 44 24 10              LEA EAX,[ESP + 0x10]
00469880  50                       PUSH EAX
00469881  8d 4c 24 34              LEA ECX,[ESP + 0x34]
00469885  51                       PUSH ECX
00469886  e8 e5 fd ff ff           CALL 0x00469670
0046988b  8d 54 24 18              LEA EDX,[ESP + 0x18]
0046988f  52                       PUSH EDX
00469890  8d 84 24 a8 00 00 00     LEA EAX,[ESP + 0xa8]
00469897  50                       PUSH EAX
00469898  e8 13 ff ff ff           CALL 0x004697b0
0046989d  8b 94 24 00 01 00 00     MOV EDX,dword ptr [ESP + 0x100]
004698a4  8b b4 24 fc 00 00 00     MOV ESI,dword ptr [ESP + 0xfc]
004698ab  8b ca                    MOV ECX,EDX
004698ad  8b d9                    MOV EBX,ECX
004698af  c1 e9 02                 SHR ECX,0x2
004698b2  33 c0                    XOR EAX,EAX
004698b4  8b fe                    MOV EDI,ESI
004698b6  f3 ab                    STOSD.REP ES:EDI
004698b8  8b cb                    MOV ECX,EBX
004698ba  83 e1 03                 AND ECX,0x3
004698bd  4a                       DEC EDX
004698be  f3 aa                    STOSB.REP ES:EDI
004698c0  52                       PUSH EDX
004698c1  8d 8c 24 b0 00 00 00     LEA ECX,[ESP + 0xb0]
004698c8  51                       PUSH ECX
004698c9  56                       PUSH ESI
004698ca  e8 a1 80 03 00           CALL 0x004a1970
004698cf  83 c4 1c                 ADD ESP,0x1c
004698d2  5f                       POP EDI
004698d3  5e                       POP ESI
004698d4  5b                       POP EBX
004698d5  81 c4 d4 00 00 00        ADD ESP,0xd4
004698db  c3                       RET
