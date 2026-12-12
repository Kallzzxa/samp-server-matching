; FUN_0040fbe0 @ 0x0040fbe0, 48 bytes
0040fbe0  0f b6 c0                 MOVZX EAX,AL
0040fbe3  83 c0 fa                 ADD EAX,-0x6
0040fbe6  83 f8 03                 CMP EAX,0x3
0040fbe9  77 1f                    JA 0x0040fc0a
0040fbeb  ff 24 85 10 fc 40 00     JMP dword ptr [EAX*0x4 + 0x40fc10]
0040fbf2  b8 10 6b 4b 00           MOV EAX,0x4b6b10
0040fbf7  c3                       RET
0040fbf8  b8 04 6b 4b 00           MOV EAX,0x4b6b04
0040fbfd  c3                       RET
0040fbfe  b8 fc 6a 4b 00           MOV EAX,0x4b6afc
0040fc03  c3                       RET
0040fc04  b8 f0 6a 4b 00           MOV EAX,0x4b6af0
0040fc09  c3                       RET
0040fc0a  b8 e4 6a 4b 00           MOV EAX,0x4b6ae4
0040fc0f  c3                       RET
; COMDAT tail: 16 bytes (jump table / EH funclet) from original .text
; immediately after the inventory range; verified byte-identical batch 14.
0040fc10  04 fc 40 00 f2 fb 40 00 f8 fb 40 00 fe fb 40 00 
