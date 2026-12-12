; FUN_00405120 @ 0x00405120, 534 bytes
00405120  53                       PUSH EBX
00405121  55                       PUSH EBP
00405122  57                       PUSH EDI
00405123  8b f8                    MOV EDI,EAX
00405125  8b 1f                    MOV EBX,dword ptr [EDI]
00405127  33 ed                    XOR EBP,EBP
00405129  85 db                    TEST EBX,EBX
0040512b  0f 84 ff 01 00 00        JZ 0x00405330
00405131  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00405135  85 c0                    TEST EAX,EAX
00405137  56                       PUSH ESI
00405138  0f 84 d7 01 00 00        JZ 0x00405315
0040513e  81 fb 80 00 00 00        CMP EBX,0x80
00405144  7d 09                    JGE 0x0040514f
00405146  0f b6 c3                 MOVZX EAX,BL
00405149  50                       PUSH EAX
0040514a  e9 ca 01 00 00           JMP 0x00405319
0040514f  81 fb 00 08 00 00        CMP EBX,0x800
00405155  7d 2c                    JGE 0x00405183
00405157  8b cb                    MOV ECX,EBX
00405159  c1 f9 06                 SAR ECX,0x6
0040515c  83 e1 1f                 AND ECX,0x1f
0040515f  81 c9 c0 00 00 00        OR ECX,0xc0
00405165  51                       PUSH ECX
00405166  e8 4e a9 09 00           CALL 0x0049fab9
0040516b  83 e3 3f                 AND EBX,0x3f
0040516e  56                       PUSH ESI
0040516f  81 cb 80 00 00 00        OR EBX,0x80
00405175  53                       PUSH EBX
00405176  e8 3e a9 09 00           CALL 0x0049fab9
0040517b  83 c4 10                 ADD ESP,0x10
0040517e  e9 9e 01 00 00           JMP 0x00405321
00405183  81 fb 00 00 01 00        CMP EBX,0x10000
00405189  7d 40                    JGE 0x004051cb
0040518b  8b d3                    MOV EDX,EBX
0040518d  c1 fa 0c                 SAR EDX,0xc
00405190  83 e2 0f                 AND EDX,0xf
00405193  81 ca e0 00 00 00        OR EDX,0xe0
00405199  52                       PUSH EDX
0040519a  e8 1a a9 09 00           CALL 0x0049fab9
0040519f  8b c3                    MOV EAX,EBX
004051a1  c1 f8 06                 SAR EAX,0x6
004051a4  83 e0 3f                 AND EAX,0x3f
004051a7  0d 80 00 00 00           OR EAX,0x80
004051ac  56                       PUSH ESI
004051ad  50                       PUSH EAX
004051ae  e8 06 a9 09 00           CALL 0x0049fab9
004051b3  83 e3 3f                 AND EBX,0x3f
004051b6  56                       PUSH ESI
004051b7  81 cb 80 00 00 00        OR EBX,0x80
004051bd  53                       PUSH EBX
004051be  e8 f6 a8 09 00           CALL 0x0049fab9
004051c3  83 c4 18                 ADD ESP,0x18
004051c6  e9 56 01 00 00           JMP 0x00405321
004051cb  81 fb 00 00 20 00        CMP EBX,0x200000
004051d1  7d 55                    JGE 0x00405228
004051d3  8b cb                    MOV ECX,EBX
004051d5  c1 f9 12                 SAR ECX,0x12
004051d8  83 e1 07                 AND ECX,0x7
004051db  81 c9 f0 00 00 00        OR ECX,0xf0
004051e1  51                       PUSH ECX
004051e2  e8 d2 a8 09 00           CALL 0x0049fab9
004051e7  8b d3                    MOV EDX,EBX
004051e9  c1 fa 0c                 SAR EDX,0xc
004051ec  83 e2 3f                 AND EDX,0x3f
004051ef  81 ca 80 00 00 00        OR EDX,0x80
004051f5  56                       PUSH ESI
004051f6  52                       PUSH EDX
004051f7  e8 bd a8 09 00           CALL 0x0049fab9
004051fc  8b c3                    MOV EAX,EBX
004051fe  c1 f8 06                 SAR EAX,0x6
00405201  83 e0 3f                 AND EAX,0x3f
00405204  0d 80 00 00 00           OR EAX,0x80
00405209  56                       PUSH ESI
0040520a  50                       PUSH EAX
0040520b  e8 a9 a8 09 00           CALL 0x0049fab9
00405210  83 e3 3f                 AND EBX,0x3f
00405213  56                       PUSH ESI
00405214  81 cb 80 00 00 00        OR EBX,0x80
0040521a  53                       PUSH EBX
0040521b  e8 99 a8 09 00           CALL 0x0049fab9
00405220  83 c4 20                 ADD ESP,0x20
00405223  e9 f9 00 00 00           JMP 0x00405321
00405228  81 fb 00 00 00 04        CMP EBX,0x4000000
0040522e  7d 6a                    JGE 0x0040529a
00405230  8b cb                    MOV ECX,EBX
00405232  c1 f9 18                 SAR ECX,0x18
00405235  83 e1 03                 AND ECX,0x3
00405238  81 c9 f8 00 00 00        OR ECX,0xf8
0040523e  51                       PUSH ECX
0040523f  e8 75 a8 09 00           CALL 0x0049fab9
00405244  8b d3                    MOV EDX,EBX
00405246  c1 fa 12                 SAR EDX,0x12
00405249  83 e2 3f                 AND EDX,0x3f
0040524c  81 ca 80 00 00 00        OR EDX,0x80
00405252  56                       PUSH ESI
00405253  52                       PUSH EDX
00405254  e8 60 a8 09 00           CALL 0x0049fab9
00405259  8b c3                    MOV EAX,EBX
0040525b  c1 f8 0c                 SAR EAX,0xc
0040525e  83 e0 3f                 AND EAX,0x3f
00405261  0d 80 00 00 00           OR EAX,0x80
00405266  56                       PUSH ESI
00405267  50                       PUSH EAX
00405268  e8 4c a8 09 00           CALL 0x0049fab9
0040526d  8b cb                    MOV ECX,EBX
0040526f  c1 f9 06                 SAR ECX,0x6
00405272  83 e1 3f                 AND ECX,0x3f
00405275  81 c9 80 00 00 00        OR ECX,0x80
0040527b  56                       PUSH ESI
0040527c  51                       PUSH ECX
0040527d  e8 37 a8 09 00           CALL 0x0049fab9
00405282  83 e3 3f                 AND EBX,0x3f
00405285  56                       PUSH ESI
00405286  81 cb 80 00 00 00        OR EBX,0x80
0040528c  53                       PUSH EBX
0040528d  e8 27 a8 09 00           CALL 0x0049fab9
00405292  83 c4 28                 ADD ESP,0x28
00405295  e9 87 00 00 00           JMP 0x00405321
0040529a  8b d3                    MOV EDX,EBX
0040529c  c1 fa 1e                 SAR EDX,0x1e
0040529f  83 e2 01                 AND EDX,0x1
004052a2  81 ca fc 00 00 00        OR EDX,0xfc
004052a8  52                       PUSH EDX
004052a9  e8 0b a8 09 00           CALL 0x0049fab9
004052ae  8b c3                    MOV EAX,EBX
004052b0  c1 f8 18                 SAR EAX,0x18
004052b3  83 e0 3f                 AND EAX,0x3f
004052b6  0d 80 00 00 00           OR EAX,0x80
004052bb  56                       PUSH ESI
004052bc  50                       PUSH EAX
004052bd  e8 f7 a7 09 00           CALL 0x0049fab9
004052c2  8b cb                    MOV ECX,EBX
004052c4  c1 f9 12                 SAR ECX,0x12
004052c7  83 e1 3f                 AND ECX,0x3f
004052ca  81 c9 80 00 00 00        OR ECX,0x80
004052d0  56                       PUSH ESI
004052d1  51                       PUSH ECX
004052d2  e8 e2 a7 09 00           CALL 0x0049fab9
004052d7  8b d3                    MOV EDX,EBX
004052d9  c1 fa 0c                 SAR EDX,0xc
004052dc  83 e2 3f                 AND EDX,0x3f
004052df  81 ca 80 00 00 00        OR EDX,0x80
004052e5  56                       PUSH ESI
004052e6  52                       PUSH EDX
004052e7  e8 cd a7 09 00           CALL 0x0049fab9
004052ec  8b c3                    MOV EAX,EBX
004052ee  c1 f8 06                 SAR EAX,0x6
004052f1  83 e0 3f                 AND EAX,0x3f
004052f4  0d 80 00 00 00           OR EAX,0x80
004052f9  56                       PUSH ESI
004052fa  50                       PUSH EAX
004052fb  e8 b9 a7 09 00           CALL 0x0049fab9
00405300  83 e3 3f                 AND EBX,0x3f
00405303  56                       PUSH ESI
00405304  81 cb 80 00 00 00        OR EBX,0x80
0040530a  53                       PUSH EBX
0040530b  e8 a9 a7 09 00           CALL 0x0049fab9
00405310  83 c4 30                 ADD ESP,0x30
00405313  eb 0c                    JMP 0x00405321
00405315  0f b6 0f                 MOVZX ECX,byte ptr [EDI]
00405318  51                       PUSH ECX
00405319  e8 9b a7 09 00           CALL 0x0049fab9
0040531e  83 c4 08                 ADD ESP,0x8
00405321  8b 5f 04                 MOV EBX,dword ptr [EDI + 0x4]
00405324  83 c7 04                 ADD EDI,0x4
00405327  45                       INC EBP
00405328  85 db                    TEST EBX,EBX
0040532a  0f 85 01 fe ff ff        JNZ 0x00405131
00405330  5f                       POP EDI
00405331  8b c5                    MOV EAX,EBP
00405333  5d                       POP EBP
00405334  5b                       POP EBX
00405335  c3                       RET
