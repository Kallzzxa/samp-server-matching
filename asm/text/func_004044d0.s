; FUN_004044d0 @ 0x004044d0, 82 bytes
004044d0  8b c7                    MOV EAX,EDI
004044d2  8d 50 01                 LEA EDX,[EAX + 0x1]
004044d5  8a 08                    MOV CL,byte ptr [EAX]
004044d7  40                       INC EAX
004044d8  84 c9                    TEST CL,CL
004044da  75 f9                    JNZ 0x004044d5
004044dc  2b c2                    SUB EAX,EDX
004044de  40                       INC EAX
004044df  56                       PUSH ESI
004044e0  50                       PUSH EAX
004044e1  e8 6e b1 09 00           CALL 0x0049f654
004044e6  8b f0                    MOV ESI,EAX
004044e8  83 c4 04                 ADD ESP,0x4
004044eb  85 f6                    TEST ESI,ESI
004044ed  74 31                    JZ 0x00404520
004044ef  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
004044f2  85 c0                    TEST EAX,EAX
004044f4  74 09                    JZ 0x004044ff
004044f6  50                       PUSH EAX
004044f7  e8 6a b1 09 00           CALL 0x0049f666
004044fc  83 c4 04                 ADD ESP,0x4
004044ff  8b d6                    MOV EDX,ESI
00404501  8b c7                    MOV EAX,EDI
00404503  2b d7                    SUB EDX,EDI
00404505  8a 08                    MOV CL,byte ptr [EAX]
00404507  88 0c 02                 MOV byte ptr [EDX + EAX*0x1],CL
0040450a  40                       INC EAX
0040450b  84 c9                    TEST CL,CL
0040450d  75 f6                    JNZ 0x00404505
0040450f  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00404513  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00404517  89 73 08                 MOV dword ptr [EBX + 0x8],ESI
0040451a  89 43 04                 MOV dword ptr [EBX + 0x4],EAX
0040451d  89 4b 0c                 MOV dword ptr [EBX + 0xc],ECX
00404520  5e                       POP ESI
00404521  c3                       RET
