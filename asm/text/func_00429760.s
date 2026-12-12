; FUN_00429760 @ 0x00429760, 249 bytes
00429760  83 ec 08                 SUB ESP,0x8
00429763  53                       PUSH EBX
00429764  55                       PUSH EBP
00429765  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
00429769  8b 45 44                 MOV EAX,dword ptr [EBP + 0x44]
0042976c  56                       PUSH ESI
0042976d  8b 75 3c                 MOV ESI,dword ptr [EBP + 0x3c]
00429770  57                       PUSH EDI
00429771  33 ff                    XOR EDI,EDI
00429773  50                       PUSH EAX
00429774  89 7c 24 20              MOV dword ptr [ESP + 0x20],EDI
00429778  89 7c 24 18              MOV dword ptr [ESP + 0x18],EDI
0042977c  e8 cf 9e ff ff           CALL 0x00423650
00429781  8b d8                    MOV EBX,EAX
00429783  83 c4 04                 ADD ESP,0x4
00429786  3b df                    CMP EBX,EDI
00429788  75 55                    JNZ 0x004297df
0042978a  8b 4d 48                 MOV ECX,dword ptr [EBP + 0x48]
0042978d  57                       PUSH EDI
0042978e  51                       PUSH ECX
0042978f  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
00429793  52                       PUSH EDX
00429794  8d 44 24 28              LEA EAX,[ESP + 0x28]
00429798  50                       PUSH EAX
00429799  56                       PUSH ESI
0042979a  e8 61 ef ff ff           CALL 0x00428700
0042979f  8b 7c 24 30              MOV EDI,dword ptr [ESP + 0x30]
004297a3  8d 4c 24 24              LEA ECX,[ESP + 0x24]
004297a7  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
004297ab  51                       PUSH ECX
004297ac  8b df                    MOV EBX,EDI
004297ae  8b c5                    MOV EAX,EBP
004297b0  e8 eb fe ff ff           CALL 0x004296a0
004297b5  8a 46 14                 MOV AL,byte ptr [ESI + 0x14]
004297b8  83 c4 18                 ADD ESP,0x18
004297bb  84 c0                    TEST AL,AL
004297bd  74 18                    JZ 0x004297d7
004297bf  8b 55 48                 MOV EDX,dword ptr [EBP + 0x48]
004297c2  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004297c6  52                       PUSH EDX
004297c7  6a 05                    PUSH 0x5
004297c9  8d 5c 24 18              LEA EBX,[ESP + 0x18]
004297cd  8b ce                    MOV ECX,ESI
004297cf  e8 8c dc ff ff           CALL 0x00427460
004297d4  83 c4 08                 ADD ESP,0x8
004297d7  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
004297db  85 db                    TEST EBX,EBX
004297dd  74 1d                    JZ 0x004297fc
004297df  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
004297e3  c7 00 00 00 00 00        MOV dword ptr [EAX],0x0
004297e9  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
004297ed  e8 1e de ff ff           CALL 0x00427610
004297f2  5f                       POP EDI
004297f3  5e                       POP ESI
004297f4  5d                       POP EBP
004297f5  8b c3                    MOV EAX,EBX
004297f7  5b                       POP EBX
004297f8  83 c4 08                 ADD ESP,0x8
004297fb  c3                       RET
004297fc  0f b6 4d 01              MOVZX ECX,byte ptr [EBP + 0x1]
00429800  c1 e1 03                 SHL ECX,0x3
00429803  8b d1                    MOV EDX,ECX
00429805  c1 e9 02                 SHR ECX,0x2
00429808  83 c7 14                 ADD EDI,0x14
0042980b  8d 75 14                 LEA ESI,[EBP + 0x14]
0042980e  f3 a5                    MOVSD.REP ES:EDI,ESI
00429810  8b ca                    MOV ECX,EDX
00429812  83 e1 03                 AND ECX,0x3
00429815  f3 a4                    MOVSB.REP ES:EDI,ESI
00429817  8a 45 01                 MOV AL,byte ptr [EBP + 0x1]
0042981a  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0042981e  88 47 01                 MOV byte ptr [EDI + 0x1],AL
00429821  8b 4f 40                 MOV ECX,dword ptr [EDI + 0x40]
00429824  0f b6 11                 MOVZX EDX,byte ptr [ECX]
00429827  83 e2 f7                 AND EDX,0xfffffff7
0042982a  52                       PUSH EDX
0042982b  8b f5                    MOV ESI,EBP
0042982d  e8 ee 60 ff ff           CALL 0x0041f920
00429832  0f b6 45 05              MOVZX EAX,byte ptr [EBP + 0x5]
00429836  8b 4d 40                 MOV ECX,dword ptr [EBP + 0x40]
00429839  8d 4c 08 08              LEA ECX,[EAX + ECX*0x1 + 0x8]
0042983d  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00429841  83 c4 04                 ADD ESP,0x4
00429844  e8 57 f7 fd ff           CALL 0x00408fa0
00429849  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0042984d  89 3a                    MOV dword ptr [EDX],EDI
0042984f  5f                       POP EDI
00429850  5e                       POP ESI
00429851  5d                       POP EBP
00429852  33 c0                    XOR EAX,EAX
00429854  5b                       POP EBX
00429855  83 c4 08                 ADD ESP,0x8
00429858  c3                       RET
