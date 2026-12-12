; FUN_0040cab0 @ 0x0040cab0, 116 bytes
0040cab0  53                       PUSH EBX
0040cab1  57                       PUSH EDI
0040cab2  6a 02                    PUSH 0x2
0040cab4  33 ff                    XOR EDI,EDI
0040cab6  e8 55 b3 ff ff           CALL 0x00407e10
0040cabb  8b d8                    MOV EBX,EAX
0040cabd  53                       PUSH EBX
0040cabe  e8 8d b3 ff ff           CALL 0x00407e50
0040cac3  8b 4e 3c                 MOV ECX,dword ptr [ESI + 0x3c]
0040cac6  83 c4 08                 ADD ESP,0x8
0040cac9  49                       DEC ECX
0040caca  8b c1                    MOV EAX,ECX
0040cacc  85 c0                    TEST EAX,EAX
0040cace  89 4e 3c                 MOV dword ptr [ESI + 0x3c],ECX
0040cad1  7f 43                    JG 0x0040cb16
0040cad3  a1 58 d5 4e 00           MOV EAX,[0x004ed558]
0040cad8  3b c6                    CMP EAX,ESI
0040cada  75 0a                    JNZ 0x0040cae6
0040cadc  8b 46 40                 MOV EAX,dword ptr [ESI + 0x40]
0040cadf  a3 58 d5 4e 00           MOV [0x004ed558],EAX
0040cae4  eb 1f                    JMP 0x0040cb05
0040cae6  85 c0                    TEST EAX,EAX
0040cae8  74 1b                    JZ 0x0040cb05
0040caea  8d 9b 00 00 00 00        LEA EBX,[EBX]
0040caf0  8b 48 40                 MOV ECX,dword ptr [EAX + 0x40]
0040caf3  3b ce                    CMP ECX,ESI
0040caf5  74 08                    JZ 0x0040caff
0040caf7  8b c1                    MOV EAX,ECX
0040caf9  85 c0                    TEST EAX,EAX
0040cafb  75 f3                    JNZ 0x0040caf0
0040cafd  eb 06                    JMP 0x0040cb05
0040caff  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
0040cb02  89 48 40                 MOV dword ptr [EAX + 0x40],ECX
0040cb05  8b 56 34                 MOV EDX,dword ptr [ESI + 0x34]
0040cb08  52                       PUSH EDX
0040cb09  e8 22 b3 ff ff           CALL 0x00407e30
0040cb0e  83 c4 04                 ADD ESP,0x4
0040cb11  bf 01 00 00 00           MOV EDI,0x1
0040cb16  53                       PUSH EBX
0040cb17  e8 74 b3 ff ff           CALL 0x00407e90
0040cb1c  83 c4 04                 ADD ESP,0x4
0040cb1f  8b c7                    MOV EAX,EDI
0040cb21  5f                       POP EDI
0040cb22  5b                       POP EBX
0040cb23  c3                       RET
