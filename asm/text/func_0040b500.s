; FUN_0040b500 @ 0x0040b500, 160 bytes
0040b500  8a 4e 0e                 MOV CL,byte ptr [ESI + 0xe]
0040b503  83 ec 08                 SUB ESP,0x8
0040b506  33 c0                    XOR EAX,EAX
0040b508  80 f9 04                 CMP CL,0x4
0040b50b  55                       PUSH EBP
0040b50c  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0040b510  72 78                    JC 0x0040b58a
0040b512  8b 4e 38                 MOV ECX,dword ptr [ESI + 0x38]
0040b515  83 39 00                 CMP dword ptr [ECX],0x0
0040b518  74 70                    JZ 0x0040b58a
0040b51a  57                       PUSH EDI
0040b51b  8d 54 24 08              LEA EDX,[ESP + 0x8]
0040b51f  8b c1                    MOV EAX,ECX
0040b521  e8 1a c6 ff ff           CALL 0x00407b40
0040b526  8b f8                    MOV EDI,EAX
0040b528  8b 86 84 00 00 00        MOV EAX,dword ptr [ESI + 0x84]
0040b52e  6a 00                    PUSH 0x0
0040b530  99                       CDQ
0040b531  55                       PUSH EBP
0040b532  52                       PUSH EDX
0040b533  50                       PUSH EAX
0040b534  e8 47 59 09 00           CALL 0x004a0e80
0040b539  85 ff                    TEST EDI,EDI
0040b53b  75 5b                    JNZ 0x0040b598
0040b53d  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0040b541  53                       PUSH EBX
0040b542  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
0040b546  3b d8                    CMP EBX,EAX
0040b548  75 04                    JNZ 0x0040b54e
0040b54a  3b ca                    CMP ECX,EDX
0040b54c  74 41                    JZ 0x0040b58f
0040b54e  3b ca                    CMP ECX,EDX
0040b550  7c 15                    JL 0x0040b567
0040b552  7f 04                    JG 0x0040b558
0040b554  3b d8                    CMP EBX,EAX
0040b556  76 0f                    JBE 0x0040b567
0040b558  52                       PUSH EDX
0040b559  50                       PUSH EAX
0040b55a  8b 46 38                 MOV EAX,dword ptr [ESI + 0x38]
0040b55d  e8 ae c5 ff ff           CALL 0x00407b10
0040b562  83 c4 08                 ADD ESP,0x8
0040b565  eb 1a                    JMP 0x0040b581
0040b567  83 e8 01                 SUB EAX,0x1
0040b56a  83 da 00                 SBB EDX,0x0
0040b56d  52                       PUSH EDX
0040b56e  50                       PUSH EAX
0040b56f  8b 46 38                 MOV EAX,dword ptr [ESI + 0x38]
0040b572  6a 01                    PUSH 0x1
0040b574  68 04 64 4b 00           PUSH 0x4b6404
0040b579  e8 72 c5 ff ff           CALL 0x00407af0
0040b57e  83 c4 10                 ADD ESP,0x10
0040b581  85 c0                    TEST EAX,EAX
0040b583  75 03                    JNZ 0x0040b588
0040b585  89 6e 20                 MOV dword ptr [ESI + 0x20],EBP
0040b588  5b                       POP EBX
0040b589  5f                       POP EDI
0040b58a  5d                       POP EBP
0040b58b  83 c4 08                 ADD ESP,0x8
0040b58e  c3                       RET
0040b58f  5b                       POP EBX
0040b590  8b c7                    MOV EAX,EDI
0040b592  5f                       POP EDI
0040b593  5d                       POP EBP
0040b594  83 c4 08                 ADD ESP,0x8
0040b597  c3                       RET
0040b598  8b c7                    MOV EAX,EDI
0040b59a  5f                       POP EDI
0040b59b  5d                       POP EBP
0040b59c  83 c4 08                 ADD ESP,0x8
0040b59f  c3                       RET
