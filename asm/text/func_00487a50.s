; FUN_00487a50 @ 0x00487a50, 370 bytes
00487a50  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00487a56  d9 44 24 04              FLD float ptr [ESP + 0x4]
00487a5a  6a ff                    PUSH -0x1
00487a5c  68 3b 18 4b 00           PUSH 0x4b183b
00487a61  50                       PUSH EAX
00487a62  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00487a69  81 ec 18 01 00 00        SUB ESP,0x118
00487a6f  53                       PUSH EBX
00487a70  56                       PUSH ESI
00487a71  8b f1                    MOV ESI,ECX
00487a73  d8 86 a8 30 00 00        FADD float ptr [ESI + 0x30a8]
00487a79  8b 8e cf 30 00 00        MOV ECX,dword ptr [ESI + 0x30cf]
00487a7f  33 db                    XOR EBX,EBX
00487a81  3b cb                    CMP ECX,EBX
00487a83  d9 9e a8 30 00 00        FSTP float ptr [ESI + 0x30a8]
00487a89  74 0d                    JZ 0x00487a98
00487a8b  8b 84 24 30 01 00 00     MOV EAX,dword ptr [ESP + 0x130]
00487a92  50                       PUSH EAX
00487a93  e8 08 0a 00 00           CALL 0x004884a0
00487a98  8a 86 95 2f 00 00        MOV AL,byte ptr [ESI + 0x2f95]
00487a9e  3a c3                    CMP AL,BL
00487aa0  0f 84 03 01 00 00        JZ 0x00487ba9
00487aa6  3c 09                    CMP AL,0x9
00487aa8  0f 84 fb 00 00 00        JZ 0x00487ba9
00487aae  39 9e 55 2d 00 00        CMP dword ptr [ESI + 0x2d55],EBX
00487ab4  74 0d                    JZ 0x00487ac3
00487ab6  8b ce                    MOV ECX,ESI
00487ab8  e8 e3 ed ff ff           CALL 0x004868a0
00487abd  89 9e 55 2d 00 00        MOV dword ptr [ESI + 0x2d55],EBX
00487ac3  38 9e a7 30 00 00        CMP byte ptr [ESI + 0x30a7],BL
00487ac9  0f 84 da 00 00 00        JZ 0x00487ba9
00487acf  d9 86 a8 30 00 00        FLD float ptr [ESI + 0x30a8]
00487ad5  d8 25 14 c4 4f 00        FSUB float ptr [0x004fc414]
00487adb  d8 1d 84 ef 4b 00        FCOMP float ptr [0x004bef84]
00487ae1  df e0                    FNSTSW AX
00487ae3  f6 c4 01                 TEST AH,0x1
00487ae6  0f 85 bd 00 00 00        JNZ 0x00487ba9
00487aec  d9 86 a8 30 00 00        FLD float ptr [ESI + 0x30a8]
00487af2  d8 1d 80 ef 4b 00        FCOMP float ptr [0x004bef80]
00487af8  df e0                    FNSTSW AX
00487afa  f6 c4 01                 TEST AH,0x1
00487afd  75 12                    JNZ 0x00487b11
00487aff  d9 86 a8 30 00 00        FLD float ptr [ESI + 0x30a8]
00487b05  d8 25 80 ef 4b 00        FSUB float ptr [0x004bef80]
00487b0b  d9 9e a8 30 00 00        FSTP float ptr [ESI + 0x30a8]
00487b11  8b 8e a8 30 00 00        MOV ECX,dword ptr [ESI + 0x30a8]
00487b17  d9 86 a8 30 00 00        FLD float ptr [ESI + 0x30a8]
00487b1d  57                       PUSH EDI
00487b1e  89 0d 14 c4 4f 00        MOV dword ptr [0x004fc414],ECX
00487b24  e8 17 8a 01 00           CALL 0x004a0540
00487b29  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00487b2d  8b f8                    MOV EDI,EAX
00487b2f  e8 6c 5d fc ff           CALL 0x0044d8a0
00487b34  8b c7                    MOV EAX,EDI
00487b36  99                       CDQ
00487b37  b9 3c 00 00 00           MOV ECX,0x3c
00487b3c  f7 f9                    IDIV ECX
00487b3e  6a 01                    PUSH 0x1
00487b40  89 9c 24 30 01 00 00     MOV dword ptr [ESP + 0x130],EBX
00487b47  6a 08                    PUSH 0x8
00487b49  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00487b4d  8b da                    MOV EBX,EDX
00487b4f  8d 54 24 14              LEA EDX,[ESP + 0x14]
00487b53  52                       PUSH EDX
00487b54  88 44 24 18              MOV byte ptr [ESP + 0x18],AL
00487b58  e8 e3 63 fc ff           CALL 0x0044df40
00487b5d  6a 01                    PUSH 0x1
00487b5f  6a 08                    PUSH 0x8
00487b61  8d 44 24 14              LEA EAX,[ESP + 0x14]
00487b65  50                       PUSH EAX
00487b66  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00487b6a  88 5c 24 18              MOV byte ptr [ESP + 0x18],BL
00487b6e  e8 cd 63 fc ff           CALL 0x0044df40
00487b73  33 c9                    XOR ECX,ECX
00487b75  66 8b 8e 53 2d 00 00     MOV CX,word ptr [ESI + 0x2d53]
00487b7c  6a 02                    PUSH 0x2
00487b7e  8d 54 24 14              LEA EDX,[ESP + 0x14]
00487b82  51                       PUSH ECX
00487b83  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00487b89  52                       PUSH EDX
00487b8a  68 64 ef 4b 00           PUSH 0x4bef64
00487b8f  e8 7c c0 00 00           CALL 0x00493c10
00487b94  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00487b98  c7 84 24 2c 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x12c],0xffffffff
00487ba3  e8 08 5e fc ff           CALL 0x0044d9b0
00487ba8  5f                       POP EDI
00487ba9  8b 8c 24 20 01 00 00     MOV ECX,dword ptr [ESP + 0x120]
00487bb0  5e                       POP ESI
00487bb1  5b                       POP EBX
00487bb2  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00487bb9  81 c4 24 01 00 00        ADD ESP,0x124
00487bbf  c2 04 00                 RET 0x4
