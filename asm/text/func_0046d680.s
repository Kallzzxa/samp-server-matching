; FUN_0046d680 @ 0x0046d680, 1010 bytes
0046d680  55                       PUSH EBP
0046d681  8b ec                    MOV EBP,ESP
0046d683  83 ec 60                 SUB ESP,0x60
0046d686  8b 45 18                 MOV EAX,dword ptr [EBP + 0x18]
0046d689  8b 00                    MOV EAX,dword ptr [EAX]
0046d68b  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
0046d68e  8b 55 1c                 MOV EDX,dword ptr [EBP + 0x1c]
0046d691  c1 e8 02                 SHR EAX,0x2
0046d694  89 45 f8                 MOV dword ptr [EBP + -0x8],EAX
0046d697  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
0046d69a  53                       PUSH EBX
0046d69b  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
0046d69e  80 39 00                 CMP byte ptr [ECX],0x0
0046d6a1  56                       PUSH ESI
0046d6a2  57                       PUSH EDI
0046d6a3  8b 3a                    MOV EDI,dword ptr [EDX]
0046d6a5  0f 84 aa 03 00 00        JZ 0x0046da55
0046d6ab  eb 03                    JMP 0x0046d6b0
0046d6ad  8d 49 00                 ; alignment pad
0046d6b0  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
0046d6b3  33 db                    XOR EBX,EBX
0046d6b5  3b c3                    CMP EAX,EBX
0046d6b7  0f 8e 98 03 00 00        JLE 0x0046da55
0046d6bd  8a 01                    MOV AL,byte ptr [ECX]
0046d6bf  3c 25                    CMP AL,0x25
0046d6c1  0f 85 68 03 00 00        JNZ 0x0046da2f
0046d6c7  8a 41 04                 MOV AL,byte ptr [ECX + 0x4]
0046d6ca  83 c1 04                 ADD ECX,0x4
0046d6cd  84 c0                    TEST AL,AL
0046d6cf  89 4d 10                 MOV dword ptr [EBP + 0x10],ECX
0046d6d2  0f 84 73 03 00 00        JZ 0x0046da4b
0046d6d8  89 5d ec                 MOV dword ptr [EBP + -0x14],EBX
0046d6db  89 5d f0                 MOV dword ptr [EBP + -0x10],EBX
0046d6de  c7 45 f4 ff ff ff ff     MOV dword ptr [EBP + -0xc],0xffffffff
0046d6e5  3c 30                    CMP AL,0x30
0046d6e7  74 06                    JZ 0x0046d6ef
0046d6e9  3c 2d                    CMP AL,0x2d
0046d6eb  75 13                    JNZ 0x0046d700
0046d6ed  eb 07                    JMP 0x0046d6f6
0046d6ef  c7 45 ec 01 00 00 00     MOV dword ptr [EBP + -0x14],0x1
0046d6f6  8a 41 04                 MOV AL,byte ptr [ECX + 0x4]
0046d6f9  83 c1 04                 ADD ECX,0x4
0046d6fc  84 c0                    TEST AL,AL
0046d6fe  75 e5                    JNZ 0x0046d6e5
0046d700  8a 01                    MOV AL,byte ptr [ECX]
0046d702  3c 2a                    CMP AL,0x2a
0046d704  89 4d 10                 MOV dword ptr [EBP + 0x10],ECX
0046d707  75 29                    JNZ 0x0046d732
0046d709  8b 4d 18                 MOV ECX,dword ptr [EBP + 0x18]
0046d70c  8b 14 b9                 MOV EDX,dword ptr [ECX + EDI*0x4]
0046d70f  8b 75 14                 MOV ESI,dword ptr [EBP + 0x14]
0046d712  52                       PUSH EDX
0046d713  56                       PUSH ESI
0046d714  e8 87 25 00 00           CALL 0x0046fca0
0046d719  8b 00                    MOV EAX,dword ptr [EAX]
0046d71b  89 45 f0                 MOV dword ptr [EBP + -0x10],EAX
0046d71e  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
0046d721  8b 5d f0                 MOV EBX,dword ptr [EBP + -0x10]
0046d724  83 c4 08                 ADD ESP,0x8
0046d727  47                       INC EDI
0046d728  83 c0 04                 ADD EAX,0x4
0046d72b  89 45 10                 MOV dword ptr [EBP + 0x10],EAX
0046d72e  8b c8                    MOV ECX,EAX
0046d730  eb 20                    JMP 0x0046d752
0046d732  3c 30                    CMP AL,0x30
0046d734  7c 19                    JL 0x0046d74f
0046d736  3c 39                    CMP AL,0x39
0046d738  7f 15                    JG 0x0046d74f
0046d73a  8d 55 f0                 LEA EDX,[EBP + -0x10]
0046d73d  52                       PUSH EDX
0046d73e  51                       PUSH ECX
0046d73f  e8 0c fb ff ff           CALL 0x0046d250
0046d744  8b 5d f0                 MOV EBX,dword ptr [EBP + -0x10]
0046d747  83 c4 08                 ADD ESP,0x8
0046d74a  89 45 10                 MOV dword ptr [EBP + 0x10],EAX
0046d74d  8b c8                    MOV ECX,EAX
0046d74f  8b 75 14                 MOV ESI,dword ptr [EBP + 0x14]
0046d752  80 39 2e                 CMP byte ptr [ECX],0x2e
0046d755  75 45                    JNZ 0x0046d79c
0046d757  8a 41 04                 MOV AL,byte ptr [ECX + 0x4]
0046d75a  83 c1 04                 ADD ECX,0x4
0046d75d  3c 2a                    CMP AL,0x2a
0046d75f  89 4d 10                 MOV dword ptr [EBP + 0x10],ECX
0046d762  75 1e                    JNZ 0x0046d782
0046d764  8b 45 18                 MOV EAX,dword ptr [EBP + 0x18]
0046d767  8b 0c b8                 MOV ECX,dword ptr [EAX + EDI*0x4]
0046d76a  51                       PUSH ECX
0046d76b  56                       PUSH ESI
0046d76c  e8 2f 25 00 00           CALL 0x0046fca0
0046d771  8b 10                    MOV EDX,dword ptr [EAX]
0046d773  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
0046d776  83 c4 08                 ADD ESP,0x8
0046d779  47                       INC EDI
0046d77a  89 55 f4                 MOV dword ptr [EBP + -0xc],EDX
0046d77d  83 c0 04                 ADD EAX,0x4
0046d780  eb 15                    JMP 0x0046d797
0046d782  3c 30                    CMP AL,0x30
0046d784  7c 16                    JL 0x0046d79c
0046d786  3c 39                    CMP AL,0x39
0046d788  7f 12                    JG 0x0046d79c
0046d78a  8d 45 f4                 LEA EAX,[EBP + -0xc]
0046d78d  50                       PUSH EAX
0046d78e  51                       PUSH ECX
0046d78f  e8 bc fa ff ff           CALL 0x0046d250
0046d794  83 c4 08                 ADD ESP,0x8
0046d797  89 45 10                 MOV dword ptr [EBP + 0x10],EAX
0046d79a  8b c8                    MOV ECX,EAX
0046d79c  8a 01                    MOV AL,byte ptr [ECX]
0046d79e  84 c0                    TEST AL,AL
0046d7a0  0f 84 a5 02 00 00        JZ 0x0046da4b
0046d7a6  3c 64                    CMP AL,0x64
0046d7a8  0f 84 36 02 00 00        JZ 0x0046d9e4
0046d7ae  3c 69                    CMP AL,0x69
0046d7b0  0f 84 2e 02 00 00        JZ 0x0046d9e4
0046d7b6  3c 78                    CMP AL,0x78
0046d7b8  0f 84 d8 01 00 00        JZ 0x0046d996
0046d7be  3c 68                    CMP AL,0x68
0046d7c0  0f 84 d0 01 00 00        JZ 0x0046d996
0046d7c6  3c 62                    CMP AL,0x62
0046d7c8  75 58                    JNZ 0x0046d822
0046d7ca  3b 7d f8                 CMP EDI,dword ptr [EBP + -0x8]
0046d7cd  0f 8f 68 02 00 00        JG 0x0046da3b
0046d7d3  8b 4d 18                 MOV ECX,dword ptr [EBP + 0x18]
0046d7d6  8b 14 b9                 MOV EDX,dword ptr [ECX + EDI*0x4]
0046d7d9  52                       PUSH EDX
0046d7da  56                       PUSH ESI
0046d7db  e8 c0 24 00 00           CALL 0x0046fca0
0046d7e0  8b 4d ec                 MOV ECX,dword ptr [EBP + -0x14]
0046d7e3  8b 10                    MOV EDX,dword ptr [EAX]
0046d7e5  51                       PUSH ECX
0046d7e6  53                       PUSH EBX
0046d7e7  52                       PUSH EDX
0046d7e8  8d 45 a0                 LEA EAX,[EBP + -0x60]
0046d7eb  6a 40                    PUSH 0x40
0046d7ed  50                       PUSH EAX
0046d7ee  e8 0d fe ff ff           CALL 0x0046d600
0046d7f3  83 c4 1c                 ADD ESP,0x1c
0046d7f6  8d 45 a0                 LEA EAX,[EBP + -0x60]
0046d7f9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0046d800  8a 08                    MOV CL,byte ptr [EAX]
0046d802  84 c9                    TEST CL,CL
0046d804  74 13                    JZ 0x0046d819
0046d806  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0046d809  88 0a                    MOV byte ptr [EDX],CL
0046d80b  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
0046d80e  42                       INC EDX
0046d80f  40                       INC EAX
0046d810  49                       DEC ECX
0046d811  89 55 08                 MOV dword ptr [EBP + 0x8],EDX
0046d814  89 4d fc                 MOV dword ptr [EBP + -0x4],ECX
0046d817  75 e7                    JNZ 0x0046d800
0046d819  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
0046d81c  47                       INC EDI
0046d81d  e9 19 02 00 00           JMP 0x0046da3b
0046d822  3c 66                    CMP AL,0x66
0046d824  75 5d                    JNZ 0x0046d883
0046d826  3b 7d f8                 CMP EDI,dword ptr [EBP + -0x8]
0046d829  0f 8f 0c 02 00 00        JG 0x0046da3b
0046d82f  8b 4d 18                 MOV ECX,dword ptr [EBP + 0x18]
0046d832  8b 14 b9                 MOV EDX,dword ptr [ECX + EDI*0x4]
0046d835  52                       PUSH EDX
0046d836  56                       PUSH ESI
0046d837  e8 64 24 00 00           CALL 0x0046fca0
0046d83c  d9 00                    FLD float ptr [EAX]
0046d83e  8b 4d ec                 MOV ECX,dword ptr [EBP + -0x14]
0046d841  8b 55 f4                 MOV EDX,dword ptr [EBP + -0xc]
0046d844  83 c4 08                 ADD ESP,0x8
0046d847  51                       PUSH ECX
0046d848  52                       PUSH EDX
0046d849  53                       PUSH EBX
0046d84a  83 ec 08                 SUB ESP,0x8
0046d84d  dd 1c 24                 FSTP double ptr [ESP]
0046d850  8d 45 a0                 LEA EAX,[EBP + -0x60]
0046d853  6a 40                    PUSH 0x40
0046d855  50                       PUSH EAX
0046d856  e8 45 fb ff ff           CALL 0x0046d3a0
0046d85b  83 c4 1c                 ADD ESP,0x1c
0046d85e  8d 45 a0                 LEA EAX,[EBP + -0x60]
0046d861  8a 08                    MOV CL,byte ptr [EAX]
0046d863  84 c9                    TEST CL,CL
0046d865  74 13                    JZ 0x0046d87a
0046d867  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0046d86a  88 0a                    MOV byte ptr [EDX],CL
0046d86c  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
0046d86f  42                       INC EDX
0046d870  40                       INC EAX
0046d871  49                       DEC ECX
0046d872  89 55 08                 MOV dword ptr [EBP + 0x8],EDX
0046d875  89 4d fc                 MOV dword ptr [EBP + -0x4],ECX
0046d878  75 e7                    JNZ 0x0046d861
0046d87a  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
0046d87d  47                       INC EDI
0046d87e  e9 b8 01 00 00           JMP 0x0046da3b
0046d883  3c 73                    CMP AL,0x73
0046d885  75 38                    JNZ 0x0046d8bf
0046d887  3b 7d f8                 CMP EDI,dword ptr [EBP + -0x8]
0046d88a  0f 8f ab 01 00 00        JG 0x0046da3b
0046d890  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
0046d893  8b 55 18                 MOV EDX,dword ptr [EBP + 0x18]
0046d896  8b 04 ba                 MOV EAX,dword ptr [EDX + EDI*0x4]
0046d899  51                       PUSH ECX
0046d89a  53                       PUSH EBX
0046d89b  50                       PUSH EAX
0046d89c  56                       PUSH ESI
0046d89d  e8 fe 23 00 00           CALL 0x0046fca0
0046d8a2  83 c4 08                 ADD ESP,0x8
0046d8a5  50                       PUSH EAX
0046d8a6  8d 4d fc                 LEA ECX,[EBP + -0x4]
0046d8a9  51                       PUSH ECX
0046d8aa  8d 55 08                 LEA EDX,[EBP + 0x8]
0046d8ad  52                       PUSH EDX
0046d8ae  e8 ed f9 ff ff           CALL 0x0046d2a0
0046d8b3  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
0046d8b6  83 c4 14                 ADD ESP,0x14
0046d8b9  47                       INC EDI
0046d8ba  e9 7c 01 00 00           JMP 0x0046da3b
0046d8bf  3c 71                    CMP AL,0x71
0046d8c1  0f 85 89 00 00 00        JNZ 0x0046d950
0046d8c7  3b 7d f8                 CMP EDI,dword ptr [EBP + -0x8]
0046d8ca  0f 8f 6b 01 00 00        JG 0x0046da3b
0046d8d0  8b 4d 18                 MOV ECX,dword ptr [EBP + 0x18]
0046d8d3  8b 14 b9                 MOV EDX,dword ptr [ECX + EDI*0x4]
0046d8d6  8d 45 e8                 LEA EAX,[EBP + -0x18]
0046d8d9  50                       PUSH EAX
0046d8da  52                       PUSH EDX
0046d8db  56                       PUSH ESI
0046d8dc  e8 1f 58 f9 ff           CALL 0x00403100
0046d8e1  8b 4d e8                 MOV ECX,dword ptr [EBP + -0x18]
0046d8e4  8d 45 e4                 LEA EAX,[EBP + -0x1c]
0046d8e7  50                       PUSH EAX
0046d8e8  51                       PUSH ECX
0046d8e9  e8 e2 58 f9 ff           CALL 0x004031d0
0046d8ee  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
0046d8f1  83 c4 14                 ADD ESP,0x14
0046d8f4  85 c0                    TEST EAX,EAX
0046d8f6  7e 4f                    JLE 0x0046d947
0046d8f8  8d 58 01                 LEA EBX,[EAX + 0x1]
0046d8fb  8b c3                    MOV EAX,EBX
0046d8fd  83 c0 03                 ADD EAX,0x3
0046d900  83 e0 fc                 AND EAX,0xfffffffc
0046d903  e8 68 1c 03 00           CALL 0x0049f570
0046d908  8b f4                    MOV ESI,ESP
0046d90a  85 f6                    TEST ESI,ESI
0046d90c  74 39                    JZ 0x0046d947
0046d90e  8b 55 e8                 MOV EDX,dword ptr [EBP + -0x18]
0046d911  53                       PUSH EBX
0046d912  6a 00                    PUSH 0x0
0046d914  52                       PUSH EDX
0046d915  56                       PUSH ESI
0046d916  e8 35 5a f9 ff           CALL 0x00403350
0046d91b  56                       PUSH ESI
0046d91c  68 34 c0 4b 00           PUSH 0x4bc034
0046d921  e8 aa b0 fa ff           CALL 0x004189d0
0046d926  8b 4d f0                 MOV ECX,dword ptr [EBP + -0x10]
0046d929  8b f0                    MOV ESI,EAX
0046d92b  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
0046d92e  50                       PUSH EAX
0046d92f  51                       PUSH ECX
0046d930  56                       PUSH ESI
0046d931  8d 55 fc                 LEA EDX,[EBP + -0x4]
0046d934  52                       PUSH EDX
0046d935  8d 45 08                 LEA EAX,[EBP + 0x8]
0046d938  50                       PUSH EAX
0046d939  e8 e2 f9 ff ff           CALL 0x0046d320
0046d93e  56                       PUSH ESI
0046d93f  e8 8c a7 f9 ff           CALL 0x004080d0
0046d944  83 c4 30                 ADD ESP,0x30
0046d947  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
0046d94a  47                       INC EDI
0046d94b  e9 eb 00 00 00           JMP 0x0046da3b
0046d950  3c 25                    CMP AL,0x25
0046d952  75 0f                    JNZ 0x0046d963
0046d954  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0046d957  c6 00 25                 MOV byte ptr [EAX],0x25
0046d95a  40                       INC EAX
0046d95b  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
0046d95e  e9 d5 00 00 00           JMP 0x0046da38
0046d963  3c 63                    CMP AL,0x63
0046d965  0f 85 c4 00 00 00        JNZ 0x0046da2f
0046d96b  8b 4d 18                 MOV ECX,dword ptr [EBP + 0x18]
0046d96e  8b 14 b9                 MOV EDX,dword ptr [ECX + EDI*0x4]
0046d971  52                       PUSH EDX
0046d972  56                       PUSH ESI
0046d973  e8 28 23 00 00           CALL 0x0046fca0
0046d978  8a 08                    MOV CL,byte ptr [EAX]
0046d97a  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0046d97d  88 08                    MOV byte ptr [EAX],CL
0046d97f  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
0046d982  83 c4 08                 ADD ESP,0x8
0046d985  40                       INC EAX
0046d986  49                       DEC ECX
0046d987  89 4d fc                 MOV dword ptr [EBP + -0x4],ECX
0046d98a  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
0046d98d  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
0046d990  47                       INC EDI
0046d991  e9 a5 00 00 00           JMP 0x0046da3b
0046d996  3b 7d f8                 CMP EDI,dword ptr [EBP + -0x8]
0046d999  0f 8f 9c 00 00 00        JG 0x0046da3b
0046d99f  8b 55 18                 MOV EDX,dword ptr [EBP + 0x18]
0046d9a2  8b 04 ba                 MOV EAX,dword ptr [EDX + EDI*0x4]
0046d9a5  50                       PUSH EAX
0046d9a6  56                       PUSH ESI
0046d9a7  e8 f4 22 00 00           CALL 0x0046fca0
0046d9ac  8b 4d ec                 MOV ECX,dword ptr [EBP + -0x14]
0046d9af  8b 10                    MOV EDX,dword ptr [EAX]
0046d9b1  51                       PUSH ECX
0046d9b2  53                       PUSH EBX
0046d9b3  52                       PUSH EDX
0046d9b4  8d 45 a0                 LEA EAX,[EBP + -0x60]
0046d9b7  6a 40                    PUSH 0x40
0046d9b9  50                       PUSH EAX
0046d9ba  e8 c1 fb ff ff           CALL 0x0046d580
0046d9bf  83 c4 1c                 ADD ESP,0x1c
0046d9c2  8d 45 a0                 LEA EAX,[EBP + -0x60]
0046d9c5  8a 08                    MOV CL,byte ptr [EAX]
0046d9c7  84 c9                    TEST CL,CL
0046d9c9  74 13                    JZ 0x0046d9de
0046d9cb  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0046d9ce  88 0a                    MOV byte ptr [EDX],CL
0046d9d0  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
0046d9d3  42                       INC EDX
0046d9d4  40                       INC EAX
0046d9d5  49                       DEC ECX
0046d9d6  89 55 08                 MOV dword ptr [EBP + 0x8],EDX
0046d9d9  89 4d fc                 MOV dword ptr [EBP + -0x4],ECX
0046d9dc  75 e7                    JNZ 0x0046d9c5
0046d9de  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
0046d9e1  47                       INC EDI
0046d9e2  eb 57                    JMP 0x0046da3b
0046d9e4  3b 7d f8                 CMP EDI,dword ptr [EBP + -0x8]
0046d9e7  7f 52                    JG 0x0046da3b
0046d9e9  8b 4d 18                 MOV ECX,dword ptr [EBP + 0x18]
0046d9ec  8b 14 b9                 MOV EDX,dword ptr [ECX + EDI*0x4]
0046d9ef  52                       PUSH EDX
0046d9f0  56                       PUSH ESI
0046d9f1  e8 aa 22 00 00           CALL 0x0046fca0
0046d9f6  8b 4d ec                 MOV ECX,dword ptr [EBP + -0x14]
0046d9f9  8b 10                    MOV EDX,dword ptr [EAX]
0046d9fb  51                       PUSH ECX
0046d9fc  53                       PUSH EBX
0046d9fd  52                       PUSH EDX
0046d9fe  8d 45 a0                 LEA EAX,[EBP + -0x60]
0046da01  6a 40                    PUSH 0x40
0046da03  50                       PUSH EAX
0046da04  e8 d7 fa ff ff           CALL 0x0046d4e0
0046da09  83 c4 1c                 ADD ESP,0x1c
0046da0c  8d 45 a0                 LEA EAX,[EBP + -0x60]
0046da0f  90                       NOP
0046da10  8a 08                    MOV CL,byte ptr [EAX]
0046da12  84 c9                    TEST CL,CL
0046da14  74 13                    JZ 0x0046da29
0046da16  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0046da19  88 0a                    MOV byte ptr [EDX],CL
0046da1b  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
0046da1e  42                       INC EDX
0046da1f  40                       INC EAX
0046da20  49                       DEC ECX
0046da21  89 55 08                 MOV dword ptr [EBP + 0x8],EDX
0046da24  89 4d fc                 MOV dword ptr [EBP + -0x4],ECX
0046da27  75 e7                    JNZ 0x0046da10
0046da29  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
0046da2c  47                       INC EDI
0046da2d  eb 0c                    JMP 0x0046da3b
0046da2f  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0046da32  88 02                    MOV byte ptr [EDX],AL
0046da34  42                       INC EDX
0046da35  89 55 08                 MOV dword ptr [EBP + 0x8],EDX
0046da38  ff 4d fc                 DEC dword ptr [EBP + -0x4]
0046da3b  8a 41 04                 MOV AL,byte ptr [ECX + 0x4]
0046da3e  83 c1 04                 ADD ECX,0x4
0046da41  84 c0                    TEST AL,AL
0046da43  0f 85 67 fc ff ff        JNZ 0x0046d6b0
0046da49  eb 0a                    JMP 0x0046da55
0046da4b  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0046da4e  c6 00 25                 MOV byte ptr [EAX],0x25
0046da51  40                       INC EAX
0046da52  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
0046da55  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
0046da58  8b 55 1c                 MOV EDX,dword ptr [EBP + 0x1c]
0046da5b  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
0046da5e  c6 01 00                 MOV byte ptr [ECX],0x0
0046da61  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
0046da64  89 3a                    MOV dword ptr [EDX],EDI
0046da66  2b c1                    SUB EAX,ECX
0046da68  8d 65 94                 LEA ESP,[EBP + -0x6c]
0046da6b  5f                       POP EDI
0046da6c  5e                       POP ESI
0046da6d  5b                       POP EBX
0046da6e  8b e5                    MOV ESP,EBP
0046da70  5d                       POP EBP
0046da71  c3                       RET
