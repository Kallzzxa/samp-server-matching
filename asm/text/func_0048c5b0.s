; FUN_0048c5b0 @ 0x0048c5b0, 180 bytes
0048c5b0  56                       PUSH ESI
0048c5b1  8b f0                    MOV ESI,EAX
0048c5b3  85 f6                    TEST ESI,ESI
0048c5b5  57                       PUSH EDI
0048c5b6  75 39                    JNZ 0x0048c5f1
0048c5b8  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
0048c5bc  8b c2                    MOV EAX,EDX
0048c5be  0f b7 94 51 a0 25 03 00  MOVZX EDX,word ptr [ECX + EDX*0x2 + 0x325a0]
0048c5c6  c1 e0 04                 SHL EAX,0x4
0048c5c9  03 c7                    ADD EAX,EDI
0048c5cb  0f b7 84 41 e8 25 03 00  MOVZX EAX,word ptr [ECX + EAX*0x2 + 0x325e8]
0048c5d3  35 f0 07 00 00           XOR EAX,0x7f0
0048c5d8  c1 e8 04                 SHR EAX,0x4
0048c5db  8b 84 81 34 0d 03 00     MOV EAX,dword ptr [ECX + EAX*0x4 + 0x30d34]
0048c5e2  c1 ea 04                 SHR EDX,0x4
0048c5e5  8b b4 91 34 0d 03 00     MOV ESI,dword ptr [ECX + EDX*0x4 + 0x30d34]
0048c5ec  5f                       POP EDI
0048c5ed  03 c6                    ADD EAX,ESI
0048c5ef  5e                       POP ESI
0048c5f0  c3                       RET
0048c5f1  0f b7 84 51 a0 25 03 00  MOVZX EAX,word ptr [ECX + EDX*0x2 + 0x325a0]
0048c5f9  35 f0 07 00 00           XOR EAX,0x7f0
0048c5fe  c1 e8 04                 SHR EAX,0x4
0048c601  83 fe 01                 CMP ESI,0x1
0048c604  8b 84 81 34 0d 03 00     MOV EAX,dword ptr [ECX + EAX*0x4 + 0x30d34]
0048c60b  75 17                    JNZ 0x0048c624
0048c60d  0f b7 94 51 b8 25 03 00  MOVZX EDX,word ptr [ECX + EDX*0x2 + 0x325b8]
0048c615  c1 ea 04                 SHR EDX,0x4
0048c618  8b b4 91 34 0d 03 00     MOV ESI,dword ptr [ECX + EDX*0x4 + 0x30d34]
0048c61f  5f                       POP EDI
0048c620  03 c6                    ADD EAX,ESI
0048c622  5e                       POP ESI
0048c623  c3                       RET
0048c624  0f b7 bc 51 d0 25 03 00  MOVZX EDI,word ptr [ECX + EDX*0x2 + 0x325d0]
0048c62c  0f b7 94 51 b8 25 03 00  MOVZX EDX,word ptr [ECX + EDX*0x2 + 0x325b8]
0048c634  53                       PUSH EBX
0048c635  bb 02 00 00 00           MOV EBX,0x2
0048c63a  2b de                    SUB EBX,ESI
0048c63c  c1 fb 04                 SAR EBX,0x4
0048c63f  c1 ef 04                 SHR EDI,0x4
0048c642  83 e3 7f                 AND EBX,0x7f
0048c645  33 fb                    XOR EDI,EBX
0048c647  8b b4 b9 34 0d 03 00     MOV ESI,dword ptr [ECX + EDI*0x4 + 0x30d34]
0048c64e  81 f2 f0 07 00 00        XOR EDX,0x7f0
0048c654  c1 ea 04                 SHR EDX,0x4
0048c657  03 b4 91 34 0d 03 00     ADD ESI,dword ptr [ECX + EDX*0x4 + 0x30d34]
0048c65e  5b                       POP EBX
0048c65f  5f                       POP EDI
0048c660  03 c6                    ADD EAX,ESI
0048c662  5e                       POP ESI
0048c663  c3                       RET
