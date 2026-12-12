; FUN_00453430 @ 0x00453430, 259 bytes
00453430  53                       PUSH EBX
00453431  55                       PUSH EBP
00453432  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00453436  85 ed                    TEST EBP,EBP
00453438  56                       PUSH ESI
00453439  57                       PUSH EDI
0045343a  8b f1                    MOV ESI,ECX
0045343c  0f 84 e8 00 00 00        JZ 0x0045352a
00453442  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
00453446  85 ff                    TEST EDI,EDI
00453448  0f 8c dc 00 00 00        JL 0x0045352a
0045344e  8b 86 3c 03 00 00        MOV EAX,dword ptr [ESI + 0x33c]
00453454  85 c0                    TEST EAX,EAX
00453456  0f 84 ce 00 00 00        JZ 0x0045352a
0045345c  80 7e 04 01              CMP byte ptr [ESI + 0x4],0x1
00453460  0f 84 c4 00 00 00        JZ 0x0045352a
00453466  8b 5c 24 30              MOV EBX,dword ptr [ESP + 0x30]
0045346a  84 db                    TEST BL,BL
0045346c  75 7d                    JNZ 0x004534eb
0045346e  68 3c ac 4c 00           PUSH 0x4cac3c
00453473  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
00453477  e8 44 ba ff ff           CALL 0x0044eec0
0045347c  84 c0                    TEST AL,AL
0045347e  0f 85 a6 00 00 00        JNZ 0x0045352a
00453484  8b 86 28 0c 00 00        MOV EAX,dword ptr [ESI + 0xc28]
0045348a  85 c0                    TEST EAX,EAX
0045348c  74 5d                    JZ 0x004534eb
0045348e  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
00453492  8b 06                    MOV EAX,dword ptr [ESI]
00453494  83 ec 08                 SUB ESP,0x8
00453497  8b cc                    MOV ECX,ESP
00453499  89 11                    MOV dword ptr [ECX],EDX
0045349b  66 8b 54 24 34           MOV DX,word ptr [ESP + 0x34]
004534a0  66 89 51 04              MOV word ptr [ECX + 0x4],DX
004534a4  8b ce                    MOV ECX,ESI
004534a6  ff 50 5c                 CALL dword ptr [EAX + 0x5c]
004534a9  83 f8 ff                 CMP EAX,-0x1
004534ac  75 3d                    JNZ 0x004534eb
004534ae  8b 8e 28 0c 00 00        MOV ECX,dword ptr [ESI + 0xc28]
004534b4  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
004534b8  8b 01                    MOV EAX,dword ptr [ECX]
004534ba  83 ec 08                 SUB ESP,0x8
004534bd  8b d4                    MOV EDX,ESP
004534bf  89 32                    MOV dword ptr [EDX],ESI
004534c1  66 8b 74 24 34           MOV SI,word ptr [ESP + 0x34]
004534c6  66 89 72 04              MOV word ptr [EDX + 0x4],SI
004534ca  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
004534ce  52                       PUSH EDX
004534cf  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
004534d3  52                       PUSH EDX
004534d4  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
004534d8  52                       PUSH EDX
004534d9  8d 14 fd 00 00 00 00     LEA EDX,[EDI*0x8 + 0x0]
004534e0  52                       PUSH EDX
004534e1  55                       PUSH EBP
004534e2  ff 10                    CALL dword ptr [EAX]
004534e4  5f                       POP EDI
004534e5  5e                       POP ESI
004534e6  5d                       POP EBP
004534e7  5b                       POP EBX
004534e8  c2 20 00                 RET 0x20
004534eb  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
004534ef  66 8b 54 24 2c           MOV DX,word ptr [ESP + 0x2c]
004534f4  6a 00                    PUSH 0x0
004534f6  53                       PUSH EBX
004534f7  83 ec 08                 SUB ESP,0x8
004534fa  8b c4                    MOV EAX,ESP
004534fc  89 08                    MOV dword ptr [EAX],ECX
004534fe  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
00453502  66 89 50 04              MOV word ptr [EAX + 0x4],DX
00453506  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0045350a  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0045350e  50                       PUSH EAX
0045350f  51                       PUSH ECX
00453510  52                       PUSH EDX
00453511  8d 04 fd 00 00 00 00     LEA EAX,[EDI*0x8 + 0x0]
00453518  50                       PUSH EAX
00453519  55                       PUSH EBP
0045351a  8b ce                    MOV ECX,ESI
0045351c  e8 4f ec ff ff           CALL 0x00452170
00453521  b0 01                    MOV AL,0x1
00453523  5f                       POP EDI
00453524  5e                       POP ESI
00453525  5d                       POP EBP
00453526  5b                       POP EBX
00453527  c2 20 00                 RET 0x20
0045352a  5f                       POP EDI
0045352b  5e                       POP ESI
0045352c  5d                       POP EBP
0045352d  32 c0                    XOR AL,AL
0045352f  5b                       POP EBX
00453530  c2 20 00                 RET 0x20
