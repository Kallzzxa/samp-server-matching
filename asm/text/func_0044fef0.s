; FUN_0044fef0 @ 0x0044fef0, 66 bytes
0044fef0  57                       PUSH EDI
0044fef1  8b 7c 24 08              MOV EDI,dword ptr [ESP + 0x8]
0044fef5  85 ff                    TEST EDI,EDI
0044fef7  8b d1                    MOV EDX,ECX
0044fef9  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0044fefd  0f b6 82 3a 03 00 00     MOVZX EAX,byte ptr [EDX + 0x33a]
0044ff04  75 06                    JNZ 0x0044ff0c
0044ff06  89 01                    MOV dword ptr [ECX],EAX
0044ff08  5f                       POP EDI
0044ff09  c2 08 00                 RET 0x8
0044ff0c  56                       PUSH ESI
0044ff0d  39 01                    CMP dword ptr [ECX],EAX
0044ff0f  7e 02                    JLE 0x0044ff13
0044ff11  89 01                    MOV dword ptr [ECX],EAX
0044ff13  8b 09                    MOV ECX,dword ptr [ECX]
0044ff15  85 c9                    TEST ECX,ECX
0044ff17  7e 14                    JLE 0x0044ff2d
0044ff19  8d b2 3a 02 00 00        LEA ESI,[EDX + 0x23a]
0044ff1f  8b d1                    MOV EDX,ECX
0044ff21  c1 e9 02                 SHR ECX,0x2
0044ff24  f3 a5                    MOVSD.REP ES:EDI,ESI
0044ff26  8b ca                    MOV ECX,EDX
0044ff28  83 e1 03                 AND ECX,0x3
0044ff2b  f3 a4                    MOVSB.REP ES:EDI,ESI
0044ff2d  5e                       POP ESI
0044ff2e  5f                       POP EDI
0044ff2f  c2 08 00                 RET 0x8
