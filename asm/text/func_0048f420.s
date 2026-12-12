; FUN_0048f420 @ 0x0048f420, 472 bytes
0048f420  6a ff                    PUSH -0x1
0048f422  68 fb 18 4b 00           PUSH 0x4b18fb
0048f427  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0048f42d  50                       PUSH EAX
0048f42e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0048f435  81 ec 20 01 00 00        SUB ESP,0x120
0048f43b  53                       PUSH EBX
0048f43c  55                       PUSH EBP
0048f43d  56                       PUSH ESI
0048f43e  8b e9                    MOV EBP,ECX
0048f440  57                       PUSH EDI
0048f441  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0048f445  e8 56 e4 fb ff           CALL 0x0044d8a0
0048f44a  8b b4 24 44 01 00 00     MOV ESI,dword ptr [ESP + 0x144]
0048f451  8b c6                    MOV EAX,ESI
0048f453  c7 84 24 38 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x138],0x0
0048f45e  8d 50 01                 LEA EDX,[EAX + 0x1]
0048f461  8a 08                    MOV CL,byte ptr [EAX]
0048f463  40                       INC EAX
0048f464  84 c9                    TEST CL,CL
0048f466  75 f9                    JNZ 0x0048f461
0048f468  2b c2                    SUB EAX,EDX
0048f46a  8d 7e 41                 LEA EDI,[ESI + 0x41]
0048f46d  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0048f471  8b c7                    MOV EAX,EDI
0048f473  8d 48 01                 LEA ECX,[EAX + 0x1]
0048f476  8a 10                    MOV DL,byte ptr [EAX]
0048f478  40                       INC EAX
0048f479  84 d2                    TEST DL,DL
0048f47b  75 f9                    JNZ 0x0048f476
0048f47d  2b c1                    SUB EAX,ECX
0048f47f  8b d8                    MOV EBX,EAX
0048f481  33 c0                    XOR EAX,EAX
0048f483  66 8b 85 d5 00 00 00     MOV AX,word ptr [EBP + 0xd5]
0048f48a  6a 01                    PUSH 0x1
0048f48c  6a 10                    PUSH 0x10
0048f48e  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0048f492  51                       PUSH ECX
0048f493  8d 4c 24 28              LEA ECX,[ESP + 0x28]
0048f497  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0048f49b  e8 a0 ea fb ff           CALL 0x0044df40
0048f4a0  8a 54 24 18              MOV DL,byte ptr [ESP + 0x18]
0048f4a4  6a 01                    PUSH 0x1
0048f4a6  6a 08                    PUSH 0x8
0048f4a8  8d 44 24 18              LEA EAX,[ESP + 0x18]
0048f4ac  50                       PUSH EAX
0048f4ad  8d 4c 24 28              LEA ECX,[ESP + 0x28]
0048f4b1  88 54 24 1c              MOV byte ptr [ESP + 0x1c],DL
0048f4b5  e8 86 ea fb ff           CALL 0x0044df40
0048f4ba  0f b6 4c 24 18           MOVZX ECX,byte ptr [ESP + 0x18]
0048f4bf  51                       PUSH ECX
0048f4c0  56                       PUSH ESI
0048f4c1  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0048f4c5  e8 26 eb fb ff           CALL 0x0044dff0
0048f4ca  6a 01                    PUSH 0x1
0048f4cc  6a 08                    PUSH 0x8
0048f4ce  8d 54 24 18              LEA EDX,[ESP + 0x18]
0048f4d2  52                       PUSH EDX
0048f4d3  8d 4c 24 28              LEA ECX,[ESP + 0x28]
0048f4d7  88 5c 24 1c              MOV byte ptr [ESP + 0x1c],BL
0048f4db  e8 60 ea fb ff           CALL 0x0044df40
0048f4e0  0f b6 c3                 MOVZX EAX,BL
0048f4e3  50                       PUSH EAX
0048f4e4  57                       PUSH EDI
0048f4e5  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0048f4e9  e8 02 eb fb ff           CALL 0x0044dff0
0048f4ee  8b 8e 82 00 00 00        MOV ECX,dword ptr [ESI + 0x82]
0048f4f4  6a 01                    PUSH 0x1
0048f4f6  6a 20                    PUSH 0x20
0048f4f8  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
0048f4fc  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
0048f500  52                       PUSH EDX
0048f501  8d 4c 24 28              LEA ECX,[ESP + 0x28]
0048f505  e8 36 ea fb ff           CALL 0x0044df40
0048f50a  8a 86 86 00 00 00        MOV AL,byte ptr [ESI + 0x86]
0048f510  84 c0                    TEST AL,AL
0048f512  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0048f516  74 07                    JZ 0x0048f51f
0048f518  e8 73 e9 fb ff           CALL 0x0044de90
0048f51d  eb 05                    JMP 0x0048f524
0048f51f  e8 4c e9 fb ff           CALL 0x0044de70
0048f524  8a 86 87 00 00 00        MOV AL,byte ptr [ESI + 0x87]
0048f52a  84 c0                    TEST AL,AL
0048f52c  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0048f530  74 07                    JZ 0x0048f539
0048f532  e8 59 e9 fb ff           CALL 0x0044de90
0048f537  eb 05                    JMP 0x0048f53e
0048f539  e8 32 e9 fb ff           CALL 0x0044de70
0048f53e  8a 86 88 00 00 00        MOV AL,byte ptr [ESI + 0x88]
0048f544  84 c0                    TEST AL,AL
0048f546  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0048f54a  74 07                    JZ 0x0048f553
0048f54c  e8 3f e9 fb ff           CALL 0x0044de90
0048f551  eb 05                    JMP 0x0048f558
0048f553  e8 18 e9 fb ff           CALL 0x0044de70
0048f558  8a 86 89 00 00 00        MOV AL,byte ptr [ESI + 0x89]
0048f55e  84 c0                    TEST AL,AL
0048f560  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0048f564  74 07                    JZ 0x0048f56d
0048f566  e8 25 e9 fb ff           CALL 0x0044de90
0048f56b  eb 05                    JMP 0x0048f572
0048f56d  e8 fe e8 fb ff           CALL 0x0044de70
0048f572  8b 86 8a 00 00 00        MOV EAX,dword ptr [ESI + 0x8a]
0048f578  6a 01                    PUSH 0x1
0048f57a  6a 20                    PUSH 0x20
0048f57c  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0048f580  51                       PUSH ECX
0048f581  8d 4c 24 28              LEA ECX,[ESP + 0x28]
0048f585  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0048f589  e8 b2 e9 fb ff           CALL 0x0044df40
0048f58e  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0048f594  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
0048f597  85 c0                    TEST EAX,EAX
0048f599  74 2e                    JZ 0x0048f5c9
0048f59b  8b 94 24 40 01 00 00     MOV EDX,dword ptr [ESP + 0x140]
0048f5a2  66 81 fa e8 03           CMP DX,0x3e8
0048f5a7  73 20                    JNC 0x0048f5c9
0048f5a9  0f b7 f2                 MOVZX ESI,DX
0048f5ac  8b bc b0 84 5d 02 00     MOV EDI,dword ptr [EAX + ESI*0x4 + 0x25d84]
0048f5b3  85 ff                    TEST EDI,EDI
0048f5b5  74 12                    JZ 0x0048f5c9
0048f5b7  6a 02                    PUSH 0x2
0048f5b9  52                       PUSH EDX
0048f5ba  8d 54 24 24              LEA EDX,[ESP + 0x24]
0048f5be  52                       PUSH EDX
0048f5bf  68 0c f2 4b 00           PUSH 0x4bf20c
0048f5c4  e8 47 46 00 00           CALL 0x00493c10
0048f5c9  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0048f5cd  c7 84 24 38 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x138],0xffffffff
0048f5d8  e8 d3 e3 fb ff           CALL 0x0044d9b0
0048f5dd  8b 8c 24 30 01 00 00     MOV ECX,dword ptr [ESP + 0x130]
0048f5e4  5f                       POP EDI
0048f5e5  5e                       POP ESI
0048f5e6  5d                       POP EBP
0048f5e7  5b                       POP EBX
0048f5e8  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0048f5ef  81 c4 2c 01 00 00        ADD ESP,0x12c
0048f5f5  c2 08 00                 RET 0x8
