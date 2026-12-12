; FUN_0040bf30 @ 0x0040bf30, 276 bytes
0040bf30  83 ec 70                 SUB ESP,0x70
0040bf33  8b 84 24 80 00 00 00     MOV EAX,dword ptr [ESP + 0x80]
0040bf3a  53                       PUSH EBX
0040bf3b  55                       PUSH EBP
0040bf3c  8b 28                    MOV EBP,dword ptr [EAX]
0040bf3e  56                       PUSH ESI
0040bf3f  57                       PUSH EDI
0040bf40  33 db                    XOR EBX,EBX
0040bf42  33 d2                    XOR EDX,EDX
0040bf44  33 c0                    XOR EAX,EAX
0040bf46  33 f6                    XOR ESI,ESI
0040bf48  85 ed                    TEST EBP,EBP
0040bf4a  b9 1a 00 00 00           MOV ECX,0x1a
0040bf4f  8d 7c 24 18              LEA EDI,[ESP + 0x18]
0040bf53  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
0040bf57  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
0040bf5b  f3 ab                    STOSD.REP ES:EDI
0040bf5d  7e 75                    JLE 0x0040bfd4
0040bf5f  8b bc 24 8c 00 00 00     MOV EDI,dword ptr [ESP + 0x8c]
0040bf66  eb 08                    JMP 0x0040bf70
0040bf68  8d a4 24 00 00 00 00 90  ; alignment pad
0040bf70  33 f6                    XOR ESI,ESI
0040bf72  f6 c3 01                 TEST BL,0x1
0040bf75  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0040bf7d  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
0040bf81  74 39                    JZ 0x0040bfbc
0040bf83  8b 8c 24 88 00 00 00     MOV ECX,dword ptr [ESP + 0x88]
0040bf8a  51                       PUSH ECX
0040bf8b  8b 4c f4 1c              MOV ECX,dword ptr [ESP + ESI*0x8 + 0x1c]
0040bf8f  8d 54 24 14              LEA EDX,[ESP + 0x14]
0040bf93  52                       PUSH EDX
0040bf94  8b 54 f4 24              MOV EDX,dword ptr [ESP + ESI*0x8 + 0x24]
0040bf98  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
0040bf9c  50                       PUSH EAX
0040bf9d  51                       PUSH ECX
0040bf9e  52                       PUSH EDX
0040bf9f  8b 94 24 98 00 00 00     MOV EDX,dword ptr [ESP + 0x98]
0040bfa6  e8 c5 fe ff ff           CALL 0x0040be70
0040bfab  83 c4 14                 ADD ESP,0x14
0040bfae  46                       INC ESI
0040bfaf  b8 01 00 00 00           MOV EAX,0x1
0040bfb4  8b ce                    MOV ECX,ESI
0040bfb6  d3 e0                    SHL EAX,CL
0040bfb8  85 c3                    TEST EBX,EAX
0040bfba  75 c7                    JNZ 0x0040bf83
0040bfbc  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0040bfc0  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0040bfc4  43                       INC EBX
0040bfc5  83 c7 02                 ADD EDI,0x2
0040bfc8  3b dd                    CMP EBX,EBP
0040bfca  89 4c f4 1c              MOV dword ptr [ESP + ESI*0x8 + 0x1c],ECX
0040bfce  89 54 f4 18              MOV dword ptr [ESP + ESI*0x8 + 0x18],EDX
0040bfd2  7c 9c                    JL 0x0040bf70
0040bfd4  46                       INC ESI
0040bfd5  83 fe 0d                 CMP ESI,0xd
0040bfd8  7d 59                    JGE 0x0040c033
0040bfda  8d 9b 00 00 00 00        LEA EBX,[EBX]
0040bfe0  ba 01 00 00 00           MOV EDX,0x1
0040bfe5  8b ce                    MOV ECX,ESI
0040bfe7  d3 e2                    SHL EDX,CL
0040bfe9  85 d5                    TEST EBP,EDX
0040bfeb  74 2b                    JZ 0x0040c018
0040bfed  8b 84 24 88 00 00 00     MOV EAX,dword ptr [ESP + 0x88]
0040bff4  50                       PUSH EAX
0040bff5  8b 44 f4 1c              MOV EAX,dword ptr [ESP + ESI*0x8 + 0x1c]
0040bff9  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0040bffd  51                       PUSH ECX
0040bffe  8b 4c f4 24              MOV ECX,dword ptr [ESP + ESI*0x8 + 0x24]
0040c002  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
0040c006  52                       PUSH EDX
0040c007  8b 94 24 90 00 00 00     MOV EDX,dword ptr [ESP + 0x90]
0040c00e  50                       PUSH EAX
0040c00f  51                       PUSH ECX
0040c010  e8 5b fe ff ff           CALL 0x0040be70
0040c015  83 c4 14                 ADD ESP,0x14
0040c018  46                       INC ESI
0040c019  83 fe 0d                 CMP ESI,0xd
0040c01c  7c c2                    JL 0x0040bfe0
0040c01e  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0040c022  8b 84 24 90 00 00 00     MOV EAX,dword ptr [ESP + 0x90]
0040c029  5f                       POP EDI
0040c02a  5e                       POP ESI
0040c02b  5d                       POP EBP
0040c02c  89 10                    MOV dword ptr [EAX],EDX
0040c02e  5b                       POP EBX
0040c02f  83 c4 70                 ADD ESP,0x70
0040c032  c3                       RET
0040c033  8b 8c 24 90 00 00 00     MOV ECX,dword ptr [ESP + 0x90]
0040c03a  5f                       POP EDI
0040c03b  5e                       POP ESI
0040c03c  5d                       POP EBP
0040c03d  89 11                    MOV dword ptr [ECX],EDX
0040c03f  5b                       POP EBX
0040c040  83 c4 70                 ADD ESP,0x70
0040c043  c3                       RET
