; FUN_00416230 @ 0x00416230, 201 bytes
00416230  53                       PUSH EBX
00416231  55                       PUSH EBP
00416232  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00416236  56                       PUSH ESI
00416237  8b f0                    MOV ESI,EAX
00416239  8b 86 a8 01 00 00        MOV EAX,dword ptr [ESI + 0x1a8]
0041623f  85 c0                    TEST EAX,EAX
00416241  57                       PUSH EDI
00416242  74 02                    JZ 0x00416246
00416244  8b f0                    MOV ESI,EAX
00416246  8b 96 90 01 00 00        MOV EDX,dword ptr [ESI + 0x190]
0041624c  33 c9                    XOR ECX,ECX
0041624e  85 d2                    TEST EDX,EDX
00416250  7e 21                    JLE 0x00416273
00416252  8b 86 94 01 00 00        MOV EAX,dword ptr [ESI + 0x194]
00416258  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0041625c  39 38                    CMP dword ptr [EAX],EDI
0041625e  75 05                    JNZ 0x00416265
00416260  39 68 04                 CMP dword ptr [EAX + 0x4],EBP
00416263  74 59                    JZ 0x004162be
00416265  8b be 90 01 00 00        MOV EDI,dword ptr [ESI + 0x190]
0041626b  41                       INC ECX
0041626c  83 c0 10                 ADD EAX,0x10
0041626f  3b cf                    CMP ECX,EDI
00416271  7c e5                    JL 0x00416258
00416273  8b be 94 01 00 00        MOV EDI,dword ptr [ESI + 0x194]
00416279  8b 1e                    MOV EBX,dword ptr [ESI]
0041627b  42                       INC EDX
0041627c  c1 e2 04                 SHL EDX,0x4
0041627f  e8 cc c7 ff ff           CALL 0x00412a50
00416284  85 c0                    TEST EAX,EAX
00416286  89 86 94 01 00 00        MOV dword ptr [ESI + 0x194],EAX
0041628c  74 56                    JZ 0x004162e4
0041628e  8b 96 90 01 00 00        MOV EDX,dword ptr [ESI + 0x190]
00416294  8b ca                    MOV ECX,EDX
00416296  c1 e1 04                 SHL ECX,0x4
00416299  03 c8                    ADD ECX,EAX
0041629b  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041629f  42                       INC EDX
004162a0  89 96 90 01 00 00        MOV dword ptr [ESI + 0x190],EDX
004162a6  8a 54 24 1c              MOV DL,byte ptr [ESP + 0x1c]
004162aa  5f                       POP EDI
004162ab  5e                       POP ESI
004162ac  89 01                    MOV dword ptr [ECX],EAX
004162ae  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004162b2  89 69 04                 MOV dword ptr [ECX + 0x4],EBP
004162b5  5d                       POP EBP
004162b6  88 51 08                 MOV byte ptr [ECX + 0x8],DL
004162b9  89 41 0c                 MOV dword ptr [ECX + 0xc],EAX
004162bc  5b                       POP EBX
004162bd  c3                       RET
004162be  8a 48 08                 MOV CL,byte ptr [EAX + 0x8]
004162c1  84 c9                    TEST CL,CL
004162c3  75 12                    JNZ 0x004162d7
004162c5  8a 4c 24 1c              MOV CL,byte ptr [ESP + 0x1c]
004162c9  84 c9                    TEST CL,CL
004162cb  75 0a                    JNZ 0x004162d7
004162cd  5f                       POP EDI
004162ce  5e                       POP ESI
004162cf  33 c9                    XOR ECX,ECX
004162d1  5d                       POP EBP
004162d2  88 48 08                 MOV byte ptr [EAX + 0x8],CL
004162d5  5b                       POP EBX
004162d6  c3                       RET
004162d7  5f                       POP EDI
004162d8  5e                       POP ESI
004162d9  b9 01 00 00 00           MOV ECX,0x1
004162de  5d                       POP EBP
004162df  88 48 08                 MOV byte ptr [EAX + 0x8],CL
004162e2  5b                       POP EBX
004162e3  c3                       RET
004162e4  8b 0e                    MOV ECX,dword ptr [ESI]
004162e6  5f                       POP EDI
004162e7  c7 86 90 01 00 00 00 00 00 00 MOV dword ptr [ESI + 0x190],0x0
004162f1  5e                       POP ESI
004162f2  5d                       POP EBP
004162f3  c6 41 1e 01              MOV byte ptr [ECX + 0x1e],0x1
004162f7  5b                       POP EBX
004162f8  c3                       RET
