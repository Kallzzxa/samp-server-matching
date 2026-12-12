; FUN_0042a730 @ 0x0042a730, 160 bytes
0042a730  53                       PUSH EBX
0042a731  55                       PUSH EBP
0042a732  56                       PUSH ESI
0042a733  8b f0                    MOV ESI,EAX
0042a735  57                       PUSH EDI
0042a736  8d 7e 48                 LEA EDI,[ESI + 0x48]
0042a739  e8 f2 26 fe ff           CALL 0x0040ce30
0042a73e  8b e8                    MOV EBP,EAX
0042a740  8b 46 60                 MOV EAX,dword ptr [ESI + 0x60]
0042a743  8a 48 02                 MOV CL,byte ptr [EAX + 0x2]
0042a746  84 c9                    TEST CL,CL
0042a748  75 32                    JNZ 0x0042a77c
0042a74a  8b 0f                    MOV ECX,dword ptr [EDI]
0042a74c  51                       PUSH ECX
0042a74d  e8 5e 7e fe ff           CALL 0x004125b0
0042a752  8b d8                    MOV EBX,EAX
0042a754  83 c4 04                 ADD ESP,0x4
0042a757  85 db                    TEST EBX,EBX
0042a759  74 64                    JZ 0x0042a7bf
0042a75b  8b 0f                    MOV ECX,dword ptr [EDI]
0042a75d  6a 00                    PUSH 0x0
0042a75f  56                       PUSH ESI
0042a760  e8 5b df ff ff           CALL 0x004286c0
0042a765  8b e8                    MOV EBP,EAX
0042a767  83 c4 08                 ADD ESP,0x8
0042a76a  85 ed                    TEST EBP,EBP
0042a76c  75 05                    JNZ 0x0042a773
0042a76e  89 5e 44                 MOV dword ptr [ESI + 0x44],EBX
0042a771  eb 0d                    JMP 0x0042a780
0042a773  53                       PUSH EBX
0042a774  e8 57 d9 fd ff           CALL 0x004080d0
0042a779  83 c4 04                 ADD ESP,0x4
0042a77c  85 ed                    TEST EBP,EBP
0042a77e  75 33                    JNZ 0x0042a7b3
0042a780  33 db                    XOR EBX,EBX
0042a782  66 39 5e 5c              CMP word ptr [ESI + 0x5c],BX
0042a786  7c 21                    JL 0x0042a7a9
0042a788  8d 7e 60                 LEA EDI,[ESI + 0x60]
0042a78b  eb 03                    JMP 0x0042a790
0042a78d  8d 49 00                 ; alignment pad
0042a790  8b 07                    MOV EAX,dword ptr [EDI]
0042a792  e8 79 ce ff ff           CALL 0x00427610
0042a797  c7 07 00 00 00 00        MOV dword ptr [EDI],0x0
0042a79d  0f bf 56 5c              MOVSX EDX,word ptr [ESI + 0x5c]
0042a7a1  43                       INC EBX
0042a7a2  83 c7 04                 ADD EDI,0x4
0042a7a5  3b da                    CMP EBX,EDX
0042a7a7  7e e7                    JLE 0x0042a790
0042a7a9  66 c7 46 5c ff ff        MOV word ptr [ESI + 0x5c],0xffff
0042a7af  c6 46 43 02              MOV byte ptr [ESI + 0x43],0x2
0042a7b3  e8 98 1e fe ff           CALL 0x0040c650
0042a7b8  5f                       POP EDI
0042a7b9  5e                       POP ESI
0042a7ba  8b c5                    MOV EAX,EBP
0042a7bc  5d                       POP EBP
0042a7bd  5b                       POP EBX
0042a7be  c3                       RET
0042a7bf  bd 07 00 00 00           MOV EBP,0x7
0042a7c4  e8 87 1e fe ff           CALL 0x0040c650
0042a7c9  5f                       POP EDI
0042a7ca  5e                       POP ESI
0042a7cb  8b c5                    MOV EAX,EBP
0042a7cd  5d                       POP EBP
0042a7ce  5b                       POP EBX
0042a7cf  c3                       RET
