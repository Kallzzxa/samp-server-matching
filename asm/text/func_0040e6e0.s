; FUN_0040e6e0 @ 0x0040e6e0, 163 bytes
0040e6e0  53                       PUSH EBX
0040e6e1  56                       PUSH ESI
0040e6e2  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
0040e6e6  33 db                    XOR EBX,EBX
0040e6e8  f6 46 03 04              TEST byte ptr [ESI + 0x3],0x4
0040e6ec  74 11                    JZ 0x0040e6ff
0040e6ee  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0040e6f1  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0040e6f5  5e                       POP ESI
0040e6f6  89 01                    MOV dword ptr [ECX],EAX
0040e6f8  b8 01 00 00 00           MOV EAX,0x1
0040e6fd  5b                       POP EBX
0040e6fe  c3                       RET
0040e6ff  0f b6 06                 MOVZX EAX,byte ptr [ESI]
0040e702  2d 81 00 00 00           SUB EAX,0x81
0040e707  57                       PUSH EDI
0040e708  74 50                    JZ 0x0040e75a
0040e70a  83 e8 1b                 SUB EAX,0x1b
0040e70d  74 13                    JZ 0x0040e722
0040e70f  48                       DEC EAX
0040e710  75 6b                    JNZ 0x0040e77d
0040e712  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0040e716  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0040e719  57                       PUSH EDI
0040e71a  52                       PUSH EDX
0040e71b  e8 c0 ff ff ff           CALL 0x0040e6e0
0040e720  eb 46                    JMP 0x0040e768
0040e722  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0040e725  8d 44 24 10              LEA EAX,[ESP + 0x10]
0040e729  50                       PUSH EAX
0040e72a  51                       PUSH ECX
0040e72b  e8 b0 ff ff ff           CALL 0x0040e6e0
0040e730  83 c4 08                 ADD ESP,0x8
0040e733  85 c0                    TEST EAX,EAX
0040e735  74 46                    JZ 0x0040e77d
0040e737  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0040e73b  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0040e73f  f7 da                    NEG EDX
0040e741  89 17                    MOV dword ptr [EDI],EDX
0040e743  80 4e 03 04              OR byte ptr [ESI + 0x3],0x4
0040e747  c6 06 81                 MOV byte ptr [ESI],0x81
0040e74a  8b 0f                    MOV ECX,dword ptr [EDI]
0040e74c  5f                       POP EDI
0040e74d  bb 01 00 00 00           MOV EBX,0x1
0040e752  89 4e 04                 MOV dword ptr [ESI + 0x4],ECX
0040e755  5e                       POP ESI
0040e756  8b c3                    MOV EAX,EBX
0040e758  5b                       POP EBX
0040e759  c3                       RET
0040e75a  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0040e75e  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0040e761  57                       PUSH EDI
0040e762  50                       PUSH EAX
0040e763  e8 f8 a3 ff ff           CALL 0x00408b60
0040e768  8b d8                    MOV EBX,EAX
0040e76a  83 c4 08                 ADD ESP,0x8
0040e76d  85 db                    TEST EBX,EBX
0040e76f  74 0c                    JZ 0x0040e77d
0040e771  80 4e 03 04              OR byte ptr [ESI + 0x3],0x4
0040e775  c6 06 81                 MOV byte ptr [ESI],0x81
0040e778  8b 0f                    MOV ECX,dword ptr [EDI]
0040e77a  89 4e 04                 MOV dword ptr [ESI + 0x4],ECX
0040e77d  5f                       POP EDI
0040e77e  5e                       POP ESI
0040e77f  8b c3                    MOV EAX,EBX
0040e781  5b                       POP EBX
0040e782  c3                       RET
