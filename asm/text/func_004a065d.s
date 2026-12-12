; FUN_004a065d @ 0x004a065d, 453 bytes
004a065d  8b c8                    MOV ECX,EAX
004a065f  50                       PUSH EAX
004a0660  9b d9 3c 24              FSTCW word ptr [ESP]
004a0664  66 81 3c 24 7f 02        CMP word ptr [ESP],0x27f
004a066a  74 05                    JZ 0x004a0671
004a066c  e8 44 83 00 00           CALL 0x004a89b5
004a0671  81 e1 00 00 f0 7f        AND ECX,0x7ff00000
004a0677  8d 54 24 08              LEA EDX,[ESP + 0x8]
004a067b  81 f9 00 00 f0 7f        CMP ECX,0x7ff00000
004a0681  0f 84 9d 00 00 00        JZ 0x004a0724
004a0687  e8 59 83 00 00           CALL 0x004a89e5
004a068c  0f 84 8e 00 00 00        JZ 0x004a0720
004a0692  a9 00 00 f0 7f           TEST EAX,0x7ff00000
004a0697  0f 84 f6 00 00 00        JZ 0x004a0793
004a069d  8a 4c 24 0f              MOV CL,byte ptr [ESP + 0xf]
004a06a1  80 e1 80                 AND CL,0x80
004a06a4  0f 85 53 01 00 00        JNZ 0x004a07fd
004a06aa  d9 f1                    FYL2X
004a06ac  e8 ef 82 00 00           CALL 0x004a89a0
004a06b1  80 f9 01                 CMP CL,0x1
004a06b4  75 02                    JNZ 0x004a06b8
004a06b6  d9 e0                    FCHS
004a06b8  83 3d e0 c1 51 00 00     CMP dword ptr [0x0051c1e0],0x0
004a06bf  0f 85 79 83 00 00        JNZ 0x004a8a3e
004a06c5  8d 0d c8 c0 4e 00        LEA ECX,[0x4ec0c8]
004a06cb  ba 1d 00 00 00           MOV EDX,0x1d
004a06d0  e9 b4 83 00 00           JMP 0x004a8a89
004a06d5  83 3d e0 c1 51 00 00     CMP dword ptr [0x0051c1e0],0x0
004a06dc  0f 85 5c 83 00 00        JNZ 0x004a8a3e
004a06e2  8d 0d c8 c0 4e 00        LEA ECX,[0x4ec0c8]
004a06e8  ba 1d 00 00 00           MOV EDX,0x1d
004a06ed  e8 4e 82 00 00           CALL 0x004a8940
004a06f2  5a                       POP EDX
004a06f3  c3                       RET
004a06f4  8d 54 24 08              LEA EDX,[ESP + 0x8]
004a06f8  e8 e8 82 00 00           CALL 0x004a89e5
004a06fd  f6 44 24 16 08           TEST byte ptr [ESP + 0x16],0x8
004a0702  75 03                    JNZ 0x004a0707
004a0704  41                       INC ECX
004a0705  eb 33                    JMP 0x004a073a
004a0707  de c1                    FADDP
004a0709  b8 01 00 00 00           MOV EAX,0x1
004a070e  eb c5                    JMP 0x004a06d5
004a0710  f6 44 24 0e 08           TEST byte ptr [ESP + 0xe],0x8
004a0715  75 f0                    JNZ 0x004a0707
004a0717  de c1                    FADDP
004a0719  b8 07 00 00 00           MOV EAX,0x7
004a071e  eb b5                    JMP 0x004a06d5
004a0720  33 c9                    XOR ECX,ECX
004a0722  eb 16                    JMP 0x004a073a
004a0724  33 c9                    XOR ECX,ECX
004a0726  25 ff ff 0f 00           AND EAX,0xfffff
004a072b  0b 44 24 10              OR EAX,dword ptr [ESP + 0x10]
004a072f  75 c3                    JNZ 0x004a06f4
004a0731  8d 54 24 08              LEA EDX,[ESP + 0x8]
004a0735  e8 ab 82 00 00           CALL 0x004a89e5
004a073a  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
004a073e  8b d0                    MOV EDX,EAX
004a0740  25 00 00 f0 7f           AND EAX,0x7ff00000
004a0745  81 e2 ff ff 0f 00        AND EDX,0xfffff
004a074b  3d 00 00 f0 7f           CMP EAX,0x7ff00000
004a0750  75 06                    JNZ 0x004a0758
004a0752  0b 54 24 08              OR EDX,dword ptr [ESP + 0x8]
004a0756  75 b8                    JNZ 0x004a0710
004a0758  85 c9                    TEST ECX,ECX
004a075a  75 bb                    JNZ 0x004a0717
004a075c  83 ec 74                 SUB ESP,0x74
004a075f  8b cc                    MOV ECX,ESP
004a0761  51                       PUSH ECX
004a0762  83 ec 10                 SUB ESP,0x10
004a0765  dd 1c 24                 FSTP double ptr [ESP]
004a0768  dd 5c 24 08              FSTP double ptr [ESP + 0x8]
004a076c  9b dd 71 08              FSAVE [ECX + 0x8]
004a0770  e8 25 84 00 00           CALL 0x004a8b9a
004a0775  83 c4 10                 ADD ESP,0x10
004a0778  59                       POP ECX
004a0779  dd 61 08                 FRSTOR [ECX + 0x8]
004a077c  dd 01                    FLD double ptr [ECX]
004a077e  83 c4 74                 ADD ESP,0x74
004a0781  85 c0                    TEST EAX,EAX
004a0783  0f 84 b5 82 00 00        JZ 0x004a8a3e
004a0789  b8 01 00 00 00           MOV EAX,0x1
004a078e  e9 42 ff ff ff           JMP 0x004a06d5
004a0793  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
004a0797  25 ff ff 0f 00           AND EAX,0xfffff
004a079c  0b 44 24 08              OR EAX,dword ptr [ESP + 0x8]
004a07a0  0f 85 f7 fe ff ff        JNZ 0x004a069d
004a07a6  dd d8                    FSTP ST0
004a07a8  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004a07ac  25 ff ff ff 7f           AND EAX,0x7fffffff
004a07b1  0b 44 24 10              OR EAX,dword ptr [ESP + 0x10]
004a07b5  74 3d                    JZ 0x004a07f4
004a07b7  e8 66 00 00 00           CALL 0x004a0822
004a07bc  8a 6c 24 0f              MOV CH,byte ptr [ESP + 0xf]
004a07c0  c0 ed 07                 SHR CH,0x7
004a07c3  f7 44 24 17 80 00 00 00  TEST dword ptr [ESP + 0x17],0x80
004a07cb  74 16                    JZ 0x004a07e3
004a07cd  db 2d 70 c6 4e 00        FLD extended double ptr [0x004ec670]
004a07d3  84 cd                    TEST CH,CL
004a07d5  74 02                    JZ 0x004a07d9
004a07d7  d9 e0                    FCHS
004a07d9  b8 02 00 00 00           MOV EAX,0x2
004a07de  e9 f2 fe ff ff           JMP 0x004a06d5
004a07e3  d9 ee                    FLDZ
004a07e5  84 cd                    TEST CH,CL
004a07e7  0f 84 51 82 00 00        JZ 0x004a8a3e
004a07ed  d9 e0                    FCHS
004a07ef  e9 4a 82 00 00           JMP 0x004a8a3e
004a07f4  dd d8                    FSTP ST0
004a07f6  d9 e8                    FLD1
004a07f8  e9 41 82 00 00           JMP 0x004a8a3e
004a07fd  d9 c1                    FLD ST1
004a07ff  e8 1e 00 00 00           CALL 0x004a0822
004a0804  d9 e0                    FCHS
004a0806  84 c9                    TEST CL,CL
004a0808  0f 85 9c fe ff ff        JNZ 0x004a06aa
004a080e  dd d8                    FSTP ST0
004a0810  dd d8                    FSTP ST0
004a0812  db 2d d0 c6 4e 00        FLD extended double ptr [0x004ec6d0]
004a0818  b8 01 00 00 00           MOV EAX,0x1
004a081d  e9 b3 fe ff ff           JMP 0x004a06d5
