; __setmode_lk @ 0x004af836, 108 bytes
004af836  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004af83a  8b c8                    MOV ECX,EAX
004af83c  c1 f9 05                 SAR ECX,0x5
004af83f  83 e0 1f                 AND EAX,0x1f
004af842  8d 14 8d 40 c9 51 00     LEA EDX,[ECX*0x4 + 0x51c940]
004af849  8d 0c c0                 LEA ECX,[EAX + EAX*0x8]
004af84c  8b 02                    MOV EAX,dword ptr [EDX]
004af84e  c1 e1 02                 SHL ECX,0x2
004af851  0f b6 44 08 04           MOVZX EAX,byte ptr [EAX + ECX*0x1 + 0x4]
004af856  56                       PUSH ESI
004af857  be 00 80 00 00           MOV ESI,0x8000
004af85c  25 80 00 00 00           AND EAX,0x80
004af861  39 74 24 0c              CMP dword ptr [ESP + 0xc],ESI
004af865  75 0b                    JNZ 0x004af872
004af867  8b 12                    MOV EDX,dword ptr [EDX]
004af869  8d 4c 0a 04              LEA ECX,[EDX + ECX*0x1 + 0x4]
004af86d  80 21 7f                 AND byte ptr [ECX],0x7f
004af870  eb 13                    JMP 0x004af885
004af872  81 7c 24 0c 00 40 00 00  CMP dword ptr [ESP + 0xc],0x4000
004af87a  75 16                    JNZ 0x004af892
004af87c  8b 12                    MOV EDX,dword ptr [EDX]
004af87e  8d 4c 0a 04              LEA ECX,[EDX + ECX*0x1 + 0x4]
004af882  80 09 80                 OR byte ptr [ECX],0x80
004af885  f7 d8                    NEG EAX
004af887  1b c0                    SBB EAX,EAX
004af889  25 00 c0 ff ff           AND EAX,0xffffc000
004af88e  03 c6                    ADD EAX,ESI
004af890  5e                       POP ESI
004af891  c3                       RET
004af892  e8 04 67 ff ff           CALL 0x004a5f9b
004af897  c7 00 16 00 00 00        MOV dword ptr [EAX],0x16
004af89d  83 c8 ff                 OR EAX,0xffffffff
004af8a0  5e                       POP ESI
004af8a1  c3                       RET
