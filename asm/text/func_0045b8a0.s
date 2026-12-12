; FUN_0045b8a0 @ 0x0045b8a0, 136 bytes
0045b8a0  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0045b8a4  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0045b8a7  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
0045b8ab  49                       DEC ECX
0045b8ac  3b d1                    CMP EDX,ECX
0045b8ae  56                       PUSH ESI
0045b8af  8b f2                    MOV ESI,EDX
0045b8b1  7d 21                    JGE 0x0045b8d4
0045b8b3  8d 4c 50 08              LEA ECX,[EAX + EDX*0x2 + 0x8]
0045b8b7  57                       PUSH EDI
0045b8b8  eb 06                    JMP 0x0045b8c0
0045b8ba  8d 9b 00 00 00 00        ; alignment pad
0045b8c0  66 8b 79 02              MOV DI,word ptr [ECX + 0x2]
0045b8c4  66 89 39                 MOV word ptr [ECX],DI
0045b8c7  8b 78 04                 MOV EDI,dword ptr [EAX + 0x4]
0045b8ca  46                       INC ESI
0045b8cb  83 c1 02                 ADD ECX,0x2
0045b8ce  4f                       DEC EDI
0045b8cf  3b f7                    CMP ESI,EDI
0045b8d1  7c ed                    JL 0x0045b8c0
0045b8d3  5f                       POP EDI
0045b8d4  80 38 00                 CMP byte ptr [EAX],0x0
0045b8d7  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0045b8da  74 21                    JZ 0x0045b8fd
0045b8dc  49                       DEC ECX
0045b8dd  3b d1                    CMP EDX,ECX
0045b8df  7d 40                    JGE 0x0045b921
0045b8e1  8d 4c 90 48              LEA ECX,[EAX + EDX*0x4 + 0x48]
0045b8e5  8b 71 04                 MOV ESI,dword ptr [ECX + 0x4]
0045b8e8  89 31                    MOV dword ptr [ECX],ESI
0045b8ea  8b 70 04                 MOV ESI,dword ptr [EAX + 0x4]
0045b8ed  42                       INC EDX
0045b8ee  83 c1 04                 ADD ECX,0x4
0045b8f1  4e                       DEC ESI
0045b8f2  3b d6                    CMP EDX,ESI
0045b8f4  7c ef                    JL 0x0045b8e5
0045b8f6  ff 48 04                 DEC dword ptr [EAX + 0x4]
0045b8f9  5e                       POP ESI
0045b8fa  c2 08 00                 RET 0x8
0045b8fd  49                       DEC ECX
0045b8fe  3b d1                    CMP EDX,ECX
0045b900  7d 1f                    JGE 0x0045b921
0045b902  8d 8c 90 d4 00 00 00     LEA ECX,[EAX + EDX*0x4 + 0xd4]
0045b909  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0045b910  8b 71 04                 MOV ESI,dword ptr [ECX + 0x4]
0045b913  89 31                    MOV dword ptr [ECX],ESI
0045b915  8b 70 04                 MOV ESI,dword ptr [EAX + 0x4]
0045b918  42                       INC EDX
0045b919  83 c1 04                 ADD ECX,0x4
0045b91c  4e                       DEC ESI
0045b91d  3b d6                    CMP EDX,ESI
0045b91f  7c ef                    JL 0x0045b910
0045b921  ff 48 04                 DEC dword ptr [EAX + 0x4]
0045b924  5e                       POP ESI
0045b925  c2 08 00                 RET 0x8
