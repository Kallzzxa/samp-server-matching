; FUN_00457200 @ 0x00457200, 202 bytes
00457200  81 ec 80 00 00 00        SUB ESP,0x80
00457206  53                       PUSH EBX
00457207  8b 9c 24 8c 00 00 00     MOV EBX,dword ptr [ESP + 0x8c]
0045720e  55                       PUSH EBP
0045720f  8b ac 24 8c 00 00 00     MOV EBP,dword ptr [ESP + 0x8c]
00457216  56                       PUSH ESI
00457217  57                       PUSH EDI
00457218  53                       PUSH EBX
00457219  55                       PUSH EBP
0045721a  e8 61 d3 ff ff           CALL 0x00454580
0045721f  33 c0                    XOR EAX,EAX
00457221  b9 08 00 00 00           MOV ECX,0x8
00457226  8b f3                    MOV ESI,EBX
00457228  8d 7c 24 38              LEA EDI,[ESP + 0x38]
0045722c  f3 a5                    MOVSD.REP ES:EDI,ESI
0045722e  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00457232  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00457236  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0045723a  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0045723e  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
00457242  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
00457246  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0045724a  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0045724e  51                       PUSH ECX
0045724f  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
00457253  e8 f8 9d ff ff           CALL 0x00451050
00457258  33 d2                    XOR EDX,EDX
0045725a  b9 08 00 00 00           MOV ECX,0x8
0045725f  8b f5                    MOV ESI,EBP
00457261  8d 7c 24 5c              LEA EDI,[ESP + 0x5c]
00457265  f3 a5                    MOVSD.REP ES:EDI,ESI
00457267  89 54 24 7c              MOV dword ptr [ESP + 0x7c],EDX
0045726b  89 94 24 80 00 00 00     MOV dword ptr [ESP + 0x80],EDX
00457272  89 94 24 84 00 00 00     MOV dword ptr [ESP + 0x84],EDX
00457279  89 94 24 88 00 00 00     MOV dword ptr [ESP + 0x88],EDX
00457280  89 94 24 8c 00 00 00     MOV dword ptr [ESP + 0x8c],EDX
00457287  89 94 24 90 00 00 00     MOV dword ptr [ESP + 0x90],EDX
0045728e  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
00457292  89 94 24 94 00 00 00     MOV dword ptr [ESP + 0x94],EDX
00457299  50                       PUSH EAX
0045729a  8d 4c 24 60              LEA ECX,[ESP + 0x60]
0045729e  89 94 24 9c 00 00 00     MOV dword ptr [ESP + 0x9c],EDX
004572a5  51                       PUSH ECX
004572a6  8b d1                    MOV EDX,ECX
004572a8  52                       PUSH EDX
004572a9  50                       PUSH EAX
004572aa  e8 41 b3 ff ff           CALL 0x004525f0
004572af  83 c4 1c                 ADD ESP,0x1c
004572b2  8b fb                    MOV EDI,EBX
004572b4  b9 08 00 00 00           MOV ECX,0x8
004572b9  8d 74 24 50              LEA ESI,[ESP + 0x50]
004572bd  f3 a5                    MOVSD.REP ES:EDI,ESI
004572bf  5f                       POP EDI
004572c0  5e                       POP ESI
004572c1  5d                       POP EBP
004572c2  5b                       POP EBX
004572c3  81 c4 80 00 00 00        ADD ESP,0x80
004572c9  c3                       RET
