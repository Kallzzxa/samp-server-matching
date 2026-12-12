; FUN_0040e7c0 @ 0x0040e7c0, 104 bytes
0040e7c0  80 fa 62                 CMP DL,0x62
0040e7c3  74 5d                    JZ 0x0040e822
0040e7c5  8a 01                    MOV AL,byte ptr [ECX]
0040e7c7  3c 9d                    CMP AL,0x9d
0040e7c9  74 04                    JZ 0x0040e7cf
0040e7cb  3c 9c                    CMP AL,0x9c
0040e7cd  75 05                    JNZ 0x0040e7d4
0040e7cf  8b 49 08                 MOV ECX,dword ptr [ECX + 0x8]
0040e7d2  eb f1                    JMP 0x0040e7c5
0040e7d4  8a 01                    MOV AL,byte ptr [ECX]
0040e7d6  3c 84                    CMP AL,0x84
0040e7d8  75 03                    JNZ 0x0040e7dd
0040e7da  8a 41 23                 MOV AL,byte ptr [ECX + 0x23]
0040e7dd  0f b6 c0                 MOVZX EAX,AL
0040e7e0  83 c0 a2                 ADD EAX,-0x5e
0040e7e3  83 f8 3a                 CMP EAX,0x3a
0040e7e6  77 1d                    JA 0x0040e805
0040e7e8  0f b6 80 40 e8 40 00     MOVZX EAX,byte ptr [EAX + 0x40e840]
0040e7ef  ff 24 85 28 e8 40 00     JMP dword ptr [EAX*0x4 + 0x40e828]
0040e7f6  80 fa 64                 CMP DL,0x64
0040e7f9  eb 03                    JMP 0x0040e7fe
0040e7fb  80 fa 65                 CMP DL,0x65
0040e7fe  74 22                    JZ 0x0040e822
0040e800  80 fa 63                 CMP DL,0x63
0040e803  74 1d                    JZ 0x0040e822
0040e805  33 c0                    XOR EAX,EAX
0040e807  c3                       RET
0040e808  33 c0                    XOR EAX,EAX
0040e80a  80 fa 61                 CMP DL,0x61
0040e80d  0f 94 c0                 SETZ AL
0040e810  c3                       RET
0040e811  66 83 79 1c 00           CMP word ptr [ECX + 0x1c],0x0
0040e816  7d ed                    JGE 0x0040e805
0040e818  80 fa 64                 CMP DL,0x64
0040e81b  74 05                    JZ 0x0040e822
0040e81d  80 fa 63                 CMP DL,0x63
0040e820  75 e3                    JNZ 0x0040e805
0040e822  b8 01 00 00 00           MOV EAX,0x1
0040e827  c3                       RET
; COMDAT tail: 79 bytes (jump table/funclet) from original .text
; immediately after the inventory range; verified batch 17.
0040e828  08 e8 40 00 f6 e7 40 00 fb e7 40 00 22 e8 40 00 
0040e838  11 e8 40 00 05 e8 40 00 00 05 05 05 05 05 05 05 
0040e848  05 05 05 05 05 05 05 05 05 05 05 05 05 05 05 05 
0040e858  05 05 05 05 05 05 05 05 05 05 05 01 02 03 05 05 
0040e868  05 05 05 05 05 05 05 05 05 05 05 05 05 05 05 
; batch17 r3 tail extension 183->187 bytes (orig .text)
0040e877  05 05 05 04 
