; FUN_00416620 @ 0x00416620, 144 bytes
00416620  53                       PUSH EBX
00416621  55                       PUSH EBP
00416622  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00416626  56                       PUSH ESI
00416627  57                       PUSH EDI
00416628  8b d8                    MOV EBX,EAX
0041662a  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0041662e  8b 00                    MOV EAX,dword ptr [EAX]
00416630  8b f9                    MOV EDI,ECX
00416632  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00416636  39 01                    CMP dword ptr [ECX],EAX
00416638  7c 41                    JL 0x0041667b
0041663a  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0041663e  8d 04 42                 LEA EAX,[EDX + EAX*0x2]
00416641  8b d0                    MOV EDX,EAX
00416643  0f af d5                 IMUL EDX,EBP
00416646  53                       PUSH EBX
00416647  57                       PUSH EDI
00416648  e8 53 c3 ff ff           CALL 0x004129a0
0041664d  8b f0                    MOV ESI,EAX
0041664f  83 c4 08                 ADD ESP,0x8
00416652  85 f6                    TEST ESI,ESI
00416654  75 11                    JNZ 0x00416667
00416656  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0041665a  5f                       POP EDI
0041665b  5e                       POP ESI
0041665c  c7 00 ff ff ff ff        MOV dword ptr [EAX],0xffffffff
00416662  5d                       POP EBP
00416663  8b c3                    MOV EAX,EBX
00416665  5b                       POP EBX
00416666  c3                       RET
00416667  8b d6                    MOV EDX,ESI
00416669  8b cf                    MOV ECX,EDI
0041666b  e8 40 1a ff ff           CALL 0x004080b0
00416670  99                       CDQ
00416671  f7 fd                    IDIV EBP
00416673  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00416677  8b de                    MOV EBX,ESI
00416679  89 01                    MOV dword ptr [ECX],EAX
0041667b  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0041667f  8b 3a                    MOV EDI,dword ptr [EDX]
00416681  0f af fd                 IMUL EDI,EBP
00416684  8b cd                    MOV ECX,EBP
00416686  8b d1                    MOV EDX,ECX
00416688  c1 e9 02                 SHR ECX,0x2
0041668b  03 fb                    ADD EDI,EBX
0041668d  33 c0                    XOR EAX,EAX
0041668f  f3 ab                    STOSD.REP ES:EDI
00416691  8b ca                    MOV ECX,EDX
00416693  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00416697  83 e1 03                 AND ECX,0x3
0041669a  f3 aa                    STOSB.REP ES:EDI
0041669c  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
004166a0  8b 08                    MOV ECX,dword ptr [EAX]
004166a2  89 0a                    MOV dword ptr [EDX],ECX
004166a4  8b 08                    MOV ECX,dword ptr [EAX]
004166a6  5f                       POP EDI
004166a7  5e                       POP ESI
004166a8  41                       INC ECX
004166a9  89 08                    MOV dword ptr [EAX],ECX
004166ab  5d                       POP EBP
004166ac  8b c3                    MOV EAX,EBX
004166ae  5b                       POP EBX
004166af  c3                       RET
