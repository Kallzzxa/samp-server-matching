; FUN_004083a0 @ 0x004083a0, 93 bytes
004083a0  85 ff                    TEST EDI,EDI
004083a2  74 55                    JZ 0x004083f9
004083a4  8a 0f                    MOV CL,byte ptr [EDI]
004083a6  0f be c1                 MOVSX EAX,CL
004083a9  83 c0 de                 ADD EAX,-0x22
004083ac  83 f8 3e                 CMP EAX,0x3e
004083af  77 48                    JA 0x004083f9
004083b1  0f b6 80 0c 84 40 00     MOVZX EAX,byte ptr [EAX + 0x40840c]
004083b8  ff 24 85 00 84 40 00     JMP dword ptr [EAX*0x4 + 0x408400]
004083bf  b1 5d                    MOV CL,0x5d
004083c1  8a 57 01                 MOV DL,byte ptr [EDI + 0x1]
004083c4  56                       PUSH ESI
004083c5  8d 77 01                 LEA ESI,[EDI + 0x1]
004083c8  33 c0                    XOR EAX,EAX
004083ca  84 d2                    TEST DL,DL
004083cc  74 25                    JZ 0x004083f3
004083ce  55                       PUSH EBP
004083cf  8d 6f 02                 LEA EBP,[EDI + 0x2]
004083d2  8a 16                    MOV DL,byte ptr [ESI]
004083d4  3a d1                    CMP DL,CL
004083d6  75 0d                    JNZ 0x004083e5
004083d8  38 4d 00                 CMP byte ptr [EBP],CL
004083db  75 15                    JNZ 0x004083f2
004083dd  88 0c 38                 MOV byte ptr [EAX + EDI*0x1],CL
004083e0  40                       INC EAX
004083e1  45                       INC EBP
004083e2  46                       INC ESI
004083e3  eb 04                    JMP 0x004083e9
004083e5  88 14 38                 MOV byte ptr [EAX + EDI*0x1],DL
004083e8  40                       INC EAX
004083e9  8a 56 01                 MOV DL,byte ptr [ESI + 0x1]
004083ec  45                       INC EBP
004083ed  46                       INC ESI
004083ee  84 d2                    TEST DL,DL
004083f0  75 e0                    JNZ 0x004083d2
004083f2  5d                       POP EBP
004083f3  c6 04 38 00              MOV byte ptr [EAX + EDI*0x1],0x0
004083f7  5e                       POP ESI
004083f8  c3                       RET
004083f9  83 c8 ff                 OR EAX,0xffffffff
004083fc  c3                       RET
; COMDAT tail: 74 bytes (jump table/funclet) from original .text
; immediately after the inventory range; verified batch 17.
004083fd  8d 49 00 c1 83 40 00 bf 83 40 00 f9 83 40 00 00 
0040840d  02 02 02 02 00 02 02 02 02 02 02 02 02 02 02 02 
0040841d  02 02 02 02 02 02 02 02 02 02 02 02 02 02 02 02 
0040842d  02 02 02 02 02 02 02 02 02 02 02 02 02 02 02 02 
0040843d  02 02 02 02 02 02 02 02 01 02 
00408447  02 02 02 00 
