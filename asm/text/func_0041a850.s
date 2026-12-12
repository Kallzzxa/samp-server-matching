; FUN_0041a850 @ 0x0041a850, 178 bytes
0041a850  83 ec 08                 SUB ESP,0x8
0041a853  53                       PUSH EBX
0041a854  c1 e0 04                 SHL EAX,0x4
0041a857  56                       PUSH ESI
0041a858  8b f1                    MOV ESI,ECX
0041a85a  8b d8                    MOV EBX,EAX
0041a85c  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0041a85f  8b 4c 03 0c              MOV ECX,dword ptr [EBX + EAX*0x1 + 0xc]
0041a863  57                       PUSH EDI
0041a864  8b 79 1c                 MOV EDI,dword ptr [ECX + 0x1c]
0041a867  85 ff                    TEST EDI,EDI
0041a869  74 13                    JZ 0x0041a87e
0041a86b  eb 03                    JMP 0x0041a870
0041a86d  8d 49 00                 ; alignment pad
0041a870  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
0041a873  e8 88 48 ff ff           CALL 0x0040f100
0041a878  8b 3f                    MOV EDI,dword ptr [EDI]
0041a87a  85 ff                    TEST EDI,EDI
0041a87c  75 f2                    JNZ 0x0041a870
0041a87e  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0041a881  89 74 24 0c              MOV dword ptr [ESP + 0xc],ESI
0041a885  8b 1c 13                 MOV EBX,dword ptr [EBX + EDX*0x1]
0041a888  53                       PUSH EBX
0041a889  68 b0 63 4b 00           PUSH 0x4b63b0
0041a88e  56                       PUSH ESI
0041a88f  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
0041a893  e8 38 45 ff ff           CALL 0x0040edd0
0041a898  83 c4 0c                 ADD ESP,0xc
0041a89b  85 c0                    TEST EAX,EAX
0041a89d  75 0c                    JNZ 0x0041a8ab
0041a89f  5f                       POP EDI
0041a8a0  5e                       POP ESI
0041a8a1  b8 01 00 00 00           MOV EAX,0x1
0041a8a6  5b                       POP EBX
0041a8a7  83 c4 08                 ADD ESP,0x8
0041a8aa  c3                       RET
0041a8ab  53                       PUSH EBX
0041a8ac  68 08 6f 4b 00           PUSH 0x4b6f08
0041a8b1  e8 6a e0 ff ff           CALL 0x00418920
0041a8b6  8b f8                    MOV EDI,EAX
0041a8b8  83 c4 08                 ADD ESP,0x8
0041a8bb  85 ff                    TEST EDI,EDI
0041a8bd  75 12                    JNZ 0x0041a8d1
0041a8bf  5f                       POP EDI
0041a8c0  bb 07 00 00 00           MOV EBX,0x7
0041a8c5  c6 46 1e 01              MOV byte ptr [ESI + 0x1e],0x1
0041a8c9  5e                       POP ESI
0041a8ca  8b c3                    MOV EAX,EBX
0041a8cc  5b                       POP EBX
0041a8cd  83 c4 08                 ADD ESP,0x8
0041a8d0  c3                       RET
0041a8d1  6a 00                    PUSH 0x0
0041a8d3  8d 44 24 10              LEA EAX,[ESP + 0x10]
0041a8d7  50                       PUSH EAX
0041a8d8  68 40 61 41 00           PUSH 0x416140
0041a8dd  57                       PUSH EDI
0041a8de  56                       PUSH ESI
0041a8df  e8 4c 71 02 00           CALL 0x00441a30
0041a8e4  57                       PUSH EDI
0041a8e5  56                       PUSH ESI
0041a8e6  8b d8                    MOV EBX,EAX
0041a8e8  e8 43 d8 fe ff           CALL 0x00408130
0041a8ed  83 c4 1c                 ADD ESP,0x1c
0041a8f0  83 fb 07                 CMP EBX,0x7
0041a8f3  75 04                    JNZ 0x0041a8f9
0041a8f5  c6 46 1e 01              MOV byte ptr [ESI + 0x1e],0x1
0041a8f9  5f                       POP EDI
0041a8fa  5e                       POP ESI
0041a8fb  8b c3                    MOV EAX,EBX
0041a8fd  5b                       POP EBX
0041a8fe  83 c4 08                 ADD ESP,0x8
0041a901  c3                       RET
