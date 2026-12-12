; FUN_00408170 @ 0x00408170, 44 bytes
00408170  51                       PUSH ECX
00408171  8b 01                    MOV EAX,dword ptr [ECX]
00408173  83 f8 10                 CMP EAX,0x10
00408176  8d 50 01                 LEA EDX,[EAX + 0x1]
00408179  89 11                    MOV dword ptr [ECX],EDX
0040817b  7c 04                    JL 0x00408181
0040817d  b0 30                    MOV AL,0x30
0040817f  59                       POP ECX
00408180  c3                       RET
00408181  dd 06                    FLD double ptr [ESI]
00408183  e8 b8 83 09 00           CALL 0x004a0540
00408188  89 04 24                 MOV dword ptr [ESP],EAX
0040818b  db 04 24                 FILD dword ptr [ESP]
0040818e  04 30                    ADD AL,0x30
00408190  dc 2e                    FSUBR double ptr [ESI]
00408192  dc 0d 08 27 4b 00        FMUL double ptr [0x004b2708]
00408198  dd 1e                    FSTP double ptr [ESI]
0040819a  59                       POP ECX
0040819b  c3                       RET
