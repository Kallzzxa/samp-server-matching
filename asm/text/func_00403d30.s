; FUN_00403d30 @ 0x00403d30, 192 bytes
00403d30  8b 11                    MOV EDX,dword ptr [ECX]
00403d32  83 fa 03                 CMP EDX,0x3
00403d35  8a 44 24 04              MOV AL,byte ptr [ESP + 0x4]
00403d39  55                       PUSH EBP
00403d3a  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00403d3e  0f 87 a8 00 00 00        JA 0x00403dec
00403d44  ff 24 95 f0 3d 40 00     JMP dword ptr [EDX*0x4 + 0x403df0]
00403d4b  3c 25                    CMP AL,0x25
00403d4d  75 1d                    JNZ 0x00403d6c
00403d4f  c7 01 01 00 00 00        MOV dword ptr [ECX],0x1
00403d55  c6 45 00 00              MOV byte ptr [EBP],0x0
00403d59  c6 03 2e                 MOV byte ptr [EBX],0x2e
00403d5c  c7 07 00 00 00 00        MOV dword ptr [EDI],0x0
00403d62  c7 06 03 00 00 00        MOV dword ptr [ESI],0x3
00403d68  33 c0                    XOR EAX,EAX
00403d6a  5d                       POP EBP
00403d6b  c3                       RET
00403d6c  83 c8 ff                 OR EAX,0xffffffff
00403d6f  5d                       POP EBP
00403d70  c3                       RET
00403d71  3c 2b                    CMP AL,0x2b
00403d73  74 30                    JZ 0x00403da5
00403d75  3c 20                    CMP AL,0x20
00403d77  74 2c                    JZ 0x00403da5
00403d79  3c 30                    CMP AL,0x30
00403d7b  7c 4a                    JL 0x00403dc7
00403d7d  3c 39                    CMP AL,0x39
00403d7f  7f 46                    JG 0x00403dc7
00403d81  0f be c0                 MOVSX EAX,AL
00403d84  83 e8 30                 SUB EAX,0x30
00403d87  89 07                    MOV dword ptr [EDI],EAX
00403d89  c7 01 02 00 00 00        MOV dword ptr [ECX],0x2
00403d8f  33 c0                    XOR EAX,EAX
00403d91  5d                       POP EBP
00403d92  c3                       RET
00403d93  88 03                    MOV byte ptr [EBX],AL
00403d95  c7 06 00 00 00 00        MOV dword ptr [ESI],0x0
00403d9b  c7 01 03 00 00 00        MOV dword ptr [ECX],0x3
00403da1  33 c0                    XOR EAX,EAX
00403da3  5d                       POP EBP
00403da4  c3                       RET
00403da5  c6 45 00 20              MOV byte ptr [EBP],0x20
00403da9  33 c0                    XOR EAX,EAX
00403dab  5d                       POP EBP
00403dac  c3                       RET
00403dad  3c 30                    CMP AL,0x30
00403daf  7c 16                    JL 0x00403dc7
00403db1  3c 39                    CMP AL,0x39
00403db3  7f 12                    JG 0x00403dc7
00403db5  8b 0f                    MOV ECX,dword ptr [EDI]
00403db7  0f be d0                 MOVSX EDX,AL
00403dba  8d 0c 89                 LEA ECX,[ECX + ECX*0x4]
00403dbd  8d 44 4a d0              LEA EAX,[EDX + ECX*0x2 + -0x30]
00403dc1  89 07                    MOV dword ptr [EDI],EAX
00403dc3  33 c0                    XOR EAX,EAX
00403dc5  5d                       POP EBP
00403dc6  c3                       RET
00403dc7  3c 2e                    CMP AL,0x2e
00403dc9  74 c8                    JZ 0x00403d93
00403dcb  3c 2c                    CMP AL,0x2c
00403dcd  74 c4                    JZ 0x00403d93
00403dcf  b8 01 00 00 00           MOV EAX,0x1
00403dd4  5d                       POP EBP
00403dd5  c3                       RET
00403dd6  3c 30                    CMP AL,0x30
00403dd8  7c f5                    JL 0x00403dcf
00403dda  3c 39                    CMP AL,0x39
00403ddc  7f f1                    JG 0x00403dcf
00403dde  8b 0e                    MOV ECX,dword ptr [ESI]
00403de0  0f be d0                 MOVSX EDX,AL
00403de3  8d 0c 89                 LEA ECX,[ECX + ECX*0x4]
00403de6  8d 44 4a d0              LEA EAX,[EDX + ECX*0x2 + -0x30]
00403dea  89 06                    MOV dword ptr [ESI],EAX
00403dec  33 c0                    XOR EAX,EAX
00403dee  5d                       POP EBP
00403def  c3                       RET
; COMDAT tail: 16 bytes (jump table, 4 entries) from original .text
; immediately after the inventory range; 4th entry verified B19R11
; (next function starts 0x403e00).
00403df0  4b 3d 40 00 71 3d 40 00 ad 3d 40 00 d6 3d 40 00 
