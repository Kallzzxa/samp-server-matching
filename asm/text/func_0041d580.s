; FUN_0041d580 @ 0x0041d580, 161 bytes
0041d580  55                       PUSH EBP
0041d581  56                       PUSH ESI
0041d582  57                       PUSH EDI
0041d583  8b f8                    MOV EDI,EAX
0041d585  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0041d589  8b 0f                    MOV ECX,dword ptr [EDI]
0041d58b  e8 20 2e ff ff           CALL 0x004103b0
0041d590  8b 70 08                 MOV ESI,dword ptr [EAX + 0x8]
0041d593  8b 06                    MOV EAX,dword ptr [ESI]
0041d595  53                       PUSH EBX
0041d596  56                       PUSH ESI
0041d597  ff 50 0c                 CALL dword ptr [EAX + 0xc]
0041d59a  33 ed                    XOR EBP,EBP
0041d59c  83 c4 08                 ADD ESP,0x8
0041d59f  3b c5                    CMP EAX,EBP
0041d5a1  74 2a                    JZ 0x0041d5cd
0041d5a3  83 f8 07                 CMP EAX,0x7
0041d5a6  75 08                    JNZ 0x0041d5b0
0041d5a8  8b 0f                    MOV ECX,dword ptr [EDI]
0041d5aa  c6 41 1e 01              MOV byte ptr [ECX + 0x1e],0x1
0041d5ae  eb 1d                    JMP 0x0041d5cd
0041d5b0  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0041d5b3  3b cd                    CMP ECX,EBP
0041d5b5  75 08                    JNZ 0x0041d5bf
0041d5b7  e8 84 3f ff ff           CALL 0x00411540
0041d5bc  50                       PUSH EAX
0041d5bd  eb 01                    JMP 0x0041d5c0
0041d5bf  51                       PUSH ECX
0041d5c0  68 ac 23 4b 00           PUSH 0x4b23ac
0041d5c5  e8 36 b5 ff ff           CALL 0x00418b00
0041d5ca  83 c4 08                 ADD ESP,0x8
0041d5cd  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0041d5d0  8b 07                    MOV EAX,dword ptr [EDI]
0041d5d2  52                       PUSH EDX
0041d5d3  50                       PUSH EAX
0041d5d4  e8 57 ab fe ff           CALL 0x00408130
0041d5d9  89 6e 08                 MOV dword ptr [ESI + 0x8],EBP
0041d5dc  8b 03                    MOV EAX,dword ptr [EBX]
0041d5de  83 c4 08                 ADD ESP,0x8
0041d5e1  33 f6                    XOR ESI,ESI
0041d5e3  3b c5                    CMP EAX,EBP
0041d5e5  7e 33                    JLE 0x0041d61a
0041d5e7  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
0041d5ea  8a 44 29 05              MOV AL,byte ptr [ECX + EBP*0x1 + 0x5]
0041d5ee  84 c0                    TEST AL,AL
0041d5f0  75 1e                    JNZ 0x0041d610
0041d5f2  8b 53 10                 MOV EDX,dword ptr [EBX + 0x10]
0041d5f5  83 3c f2 00              CMP dword ptr [EDX + ESI*0x8],0x0
0041d5f9  7e 15                    JLE 0x0041d610
0041d5fb  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0041d5ff  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0041d602  51                       PUSH ECX
0041d603  68 20 74 4b 00           PUSH 0x4b7420
0041d608  e8 f3 b4 ff ff           CALL 0x00418b00
0041d60d  83 c4 08                 ADD ESP,0x8
0041d610  8b 03                    MOV EAX,dword ptr [EBX]
0041d612  46                       INC ESI
0041d613  83 c5 0c                 ADD EBP,0xc
0041d616  3b f0                    CMP ESI,EAX
0041d618  7c cd                    JL 0x0041d5e7
0041d61a  8b 47 40                 MOV EAX,dword ptr [EDI + 0x40]
0041d61d  5f                       POP EDI
0041d61e  5e                       POP ESI
0041d61f  5d                       POP EBP
0041d620  c3                       RET
