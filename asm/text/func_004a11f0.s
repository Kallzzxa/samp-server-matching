; __alldvrm @ 0x004a11f0, 223 bytes
004a11f0  57                       PUSH EDI
004a11f1  56                       PUSH ESI
004a11f2  55                       PUSH EBP
004a11f3  33 ff                    XOR EDI,EDI
004a11f5  33 ed                    XOR EBP,EBP
004a11f7  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004a11fb  0b c0                    OR EAX,EAX
004a11fd  7d 15                    JGE 0x004a1214
004a11ff  47                       INC EDI
004a1200  45                       INC EBP
004a1201  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
004a1205  f7 d8                    NEG EAX
004a1207  f7 da                    NEG EDX
004a1209  83 d8 00                 SBB EAX,0x0
004a120c  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
004a1210  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
004a1214  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
004a1218  0b c0                    OR EAX,EAX
004a121a  7d 14                    JGE 0x004a1230
004a121c  47                       INC EDI
004a121d  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
004a1221  f7 d8                    NEG EAX
004a1223  f7 da                    NEG EDX
004a1225  83 d8 00                 SBB EAX,0x0
004a1228  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
004a122c  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
004a1230  0b c0                    OR EAX,EAX
004a1232  75 28                    JNZ 0x004a125c
004a1234  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
004a1238  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004a123c  33 d2                    XOR EDX,EDX
004a123e  f7 f1                    DIV ECX
004a1240  8b d8                    MOV EBX,EAX
004a1242  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004a1246  f7 f1                    DIV ECX
004a1248  8b f0                    MOV ESI,EAX
004a124a  8b c3                    MOV EAX,EBX
004a124c  f7 64 24 18              MUL dword ptr [ESP + 0x18]
004a1250  8b c8                    MOV ECX,EAX
004a1252  8b c6                    MOV EAX,ESI
004a1254  f7 64 24 18              MUL dword ptr [ESP + 0x18]
004a1258  03 d1                    ADD EDX,ECX
004a125a  eb 47                    JMP 0x004a12a3
004a125c  8b d8                    MOV EBX,EAX
004a125e  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
004a1262  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004a1266  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004a126a  d1 eb                    SHR EBX,0x1
004a126c  d1 d9                    RCR ECX,0x1
004a126e  d1 ea                    SHR EDX,0x1
004a1270  d1 d8                    RCR EAX,0x1
004a1272  0b db                    OR EBX,EBX
004a1274  75 f4                    JNZ 0x004a126a
004a1276  f7 f1                    DIV ECX
004a1278  8b f0                    MOV ESI,EAX
004a127a  f7 64 24 1c              MUL dword ptr [ESP + 0x1c]
004a127e  8b c8                    MOV ECX,EAX
004a1280  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004a1284  f7 e6                    MUL ESI
004a1286  03 d1                    ADD EDX,ECX
004a1288  72 0e                    JC 0x004a1298
004a128a  3b 54 24 14              CMP EDX,dword ptr [ESP + 0x14]
004a128e  77 08                    JA 0x004a1298
004a1290  72 0f                    JC 0x004a12a1
004a1292  3b 44 24 10              CMP EAX,dword ptr [ESP + 0x10]
004a1296  76 09                    JBE 0x004a12a1
004a1298  4e                       DEC ESI
004a1299  2b 44 24 18              SUB EAX,dword ptr [ESP + 0x18]
004a129d  1b 54 24 1c              SBB EDX,dword ptr [ESP + 0x1c]
004a12a1  33 db                    XOR EBX,EBX
004a12a3  2b 44 24 10              SUB EAX,dword ptr [ESP + 0x10]
004a12a7  1b 54 24 14              SBB EDX,dword ptr [ESP + 0x14]
004a12ab  4d                       DEC EBP
004a12ac  79 07                    JNS 0x004a12b5
004a12ae  f7 da                    NEG EDX
004a12b0  f7 d8                    NEG EAX
004a12b2  83 da 00                 SBB EDX,0x0
004a12b5  8b ca                    MOV ECX,EDX
004a12b7  8b d3                    MOV EDX,EBX
004a12b9  8b d9                    MOV EBX,ECX
004a12bb  8b c8                    MOV ECX,EAX
004a12bd  8b c6                    MOV EAX,ESI
004a12bf  4f                       DEC EDI
004a12c0  75 07                    JNZ 0x004a12c9
004a12c2  f7 da                    NEG EDX
004a12c4  f7 d8                    NEG EAX
004a12c6  83 da 00                 SBB EDX,0x0
004a12c9  5d                       POP EBP
004a12ca  5e                       POP ESI
004a12cb  5f                       POP EDI
004a12cc  c2 10 00                 RET 0x10
