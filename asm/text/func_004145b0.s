; FUN_004145b0 @ 0x004145b0, 144 bytes
004145b0  83 ec 0c                 SUB ESP,0xc
004145b3  56                       PUSH ESI
004145b4  8b f0                    MOV ESI,EAX
004145b6  8b 46 30                 MOV EAX,dword ptr [ESI + 0x30]
004145b9  85 c0                    TEST EAX,EAX
004145bb  c7 44 24 08 00 00 00 00  MOV dword ptr [ESP + 0x8],0x0
004145c3  c7 44 24 0c 00 00 00 00  MOV dword ptr [ESP + 0xc],0x0
004145cb  c7 44 24 04 00 00 00 00  MOV dword ptr [ESP + 0x4],0x0
004145d3  74 66                    JZ 0x0041463b
004145d5  57                       PUSH EDI
004145d6  8d 4c 24 08              LEA ECX,[ESP + 0x8]
004145da  51                       PUSH ECX
004145db  8d 54 24 10              LEA EDX,[ESP + 0x10]
004145df  52                       PUSH EDX
004145e0  e8 ab 77 ff ff           CALL 0x0040bd90
004145e5  8d 7c 24 18              LEA EDI,[ESP + 0x18]
004145e9  8b ce                    MOV ECX,ESI
004145eb  e8 50 ff ff ff           CALL 0x00414540
004145f0  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004145f4  8b 56 30                 MOV EDX,dword ptr [ESI + 0x30]
004145f7  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004145fb  83 c4 08                 ADD ESP,0x8
004145fe  2b d0                    SUB EDX,EAX
00414600  33 c0                    XOR EAX,EAX
00414602  0f b7 34 41              MOVZX ESI,word ptr [ECX + EAX*0x2]
00414606  3b f2                    CMP ESI,EDX
00414608  7e 06                    JLE 0x00414610
0041460a  66 c7 04 41 00 00        MOV word ptr [ECX + EAX*0x2],0x0
00414610  40                       INC EAX
00414611  3d 00 20 00 00           CMP EAX,0x2000
00414616  7c ea                    JL 0x00414602
00414618  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0041461c  c1 e2 02                 SHL EDX,0x2
0041461f  2b ca                    SUB ECX,EDX
00414621  2b ce                    SUB ECX,ESI
00414623  83 e9 04                 SUB ECX,0x4
00414626  8d 7c 32 04              LEA EDI,[EDX + ESI*0x1 + 0x4]
0041462a  8b d1                    MOV EDX,ECX
0041462c  c1 e9 02                 SHR ECX,0x2
0041462f  33 c0                    XOR EAX,EAX
00414631  f3 ab                    STOSD.REP ES:EDI
00414633  8b ca                    MOV ECX,EDX
00414635  83 e1 03                 AND ECX,0x3
00414638  f3 aa                    STOSB.REP ES:EDI
0041463a  5f                       POP EDI
0041463b  5e                       POP ESI
0041463c  83 c4 0c                 ADD ESP,0xc
0041463f  c3                       RET
