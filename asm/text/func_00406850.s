; FUN_00406850 @ 0x00406850, 214 bytes
00406850  51                       PUSH ECX
00406851  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
00406855  56                       PUSH ESI
00406856  57                       PUSH EDI
00406857  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0040685b  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
0040685e  8d 44 24 14              LEA EAX,[ESP + 0x14]
00406862  50                       PUSH EAX
00406863  51                       PUSH ECX
00406864  52                       PUSH EDX
00406865  e8 96 c8 ff ff           CALL 0x00403100
0040686a  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0040686e  8d 44 24 14              LEA EAX,[ESP + 0x14]
00406872  50                       PUSH EAX
00406873  51                       PUSH ECX
00406874  e8 57 c9 ff ff           CALL 0x004031d0
00406879  8b 77 08                 MOV ESI,dword ptr [EDI + 0x8]
0040687c  8b 7f 0c                 MOV EDI,dword ptr [EDI + 0xc]
0040687f  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00406883  83 c4 14                 ADD ESP,0x14
00406886  2b fe                    SUB EDI,ESI
00406888  3b f0                    CMP ESI,EAX
0040688a  0f 8d 90 00 00 00        JGE 0x00406920
00406890  85 ff                    TEST EDI,EDI
00406892  0f 8e 88 00 00 00        JLE 0x00406920
00406898  8d 14 37                 LEA EDX,[EDI + ESI*0x1]
0040689b  3b d0                    CMP EDX,EAX
0040689d  7e 04                    JLE 0x004068a3
0040689f  2b c6                    SUB EAX,ESI
004068a1  8b f8                    MOV EDI,EAX
004068a3  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004068a7  8b 02                    MOV EAX,dword ptr [EDX]
004068a9  4e                       DEC ESI
004068aa  3d ff ff ff 00           CMP EAX,0xffffff
004068af  76 3f                    JBE 0x004068f0
004068b1  53                       PUSH EBX
004068b2  eb 0c                    JMP 0x004068c0
004068b4  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
004068b8  eb 06                    JMP 0x004068c0
004068ba  8d 9b 00 00 00 00        ; alignment pad
004068c0  46                       INC ESI
004068c1  8d 04 37                 LEA EAX,[EDI + ESI*0x1]
004068c4  e8 a7 f8 ff ff           CALL 0x00406170
004068c9  8a 18                    MOV BL,byte ptr [EAX]
004068cb  8b c6                    MOV EAX,ESI
004068cd  e8 9e f8 ff ff           CALL 0x00406170
004068d2  84 db                    TEST BL,BL
004068d4  88 18                    MOV byte ptr [EAX],BL
004068d6  75 dc                    JNZ 0x004068b4
004068d8  85 f6                    TEST ESI,ESI
004068da  5b                       POP EBX
004068db  75 3a                    JNZ 0x00406917
004068dd  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004068e1  5f                       POP EDI
004068e2  c7 00 00 00 00 00        MOV dword ptr [EAX],0x0
004068e8  b8 01 00 00 00           MOV EAX,0x1
004068ed  5e                       POP ESI
004068ee  59                       POP ECX
004068ef  c3                       RET
004068f0  8d 0c 37                 LEA ECX,[EDI + ESI*0x1]
004068f3  8d 04 b5 00 00 00 00     LEA EAX,[ESI*0x4 + 0x0]
004068fa  c1 e1 02                 SHL ECX,0x2
004068fd  8d 49 00                 LEA ECX,[ECX]
00406900  8b 74 11 04              MOV ESI,dword ptr [ECX + EDX*0x1 + 0x4]
00406904  83 c1 04                 ADD ECX,0x4
00406907  83 c0 04                 ADD EAX,0x4
0040690a  89 34 10                 MOV dword ptr [EAX + EDX*0x1],ESI
0040690d  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00406911  83 3c 10 00              CMP dword ptr [EAX + EDX*0x1],0x0
00406915  75 e9                    JNZ 0x00406900
00406917  5f                       POP EDI
00406918  b8 01 00 00 00           MOV EAX,0x1
0040691d  5e                       POP ESI
0040691e  59                       POP ECX
0040691f  c3                       RET
00406920  5f                       POP EDI
00406921  33 c0                    XOR EAX,EAX
00406923  5e                       POP ESI
00406924  59                       POP ECX
00406925  c3                       RET
