; FUN_0041aaa0 @ 0x0041aaa0, 190 bytes
0041aaa0  51                       PUSH ECX
0041aaa1  53                       PUSH EBX
0041aaa2  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
0041aaa6  8b 0b                    MOV ECX,dword ptr [EBX]
0041aaa8  8b 81 00 01 00 00        MOV EAX,dword ptr [ECX + 0x100]
0041aaae  55                       PUSH EBP
0041aaaf  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
0041aab3  57                       PUSH EDI
0041aab4  33 ff                    XOR EDI,EDI
0041aab6  85 c0                    TEST EAX,EAX
0041aab8  0f 84 9b 00 00 00        JZ 0x0041ab59
0041aabe  56                       PUSH ESI
0041aabf  8b f2                    MOV ESI,EDX
0041aac1  e8 6a 51 ff ff           CALL 0x0040fc30
0041aac6  85 c0                    TEST EAX,EAX
0041aac8  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0041aacc  0f 8c 86 00 00 00        JL 0x0041ab58
0041aad2  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0041aad6  80 38 3c                 CMP byte ptr [EAX],0x3c
0041aad9  75 08                    JNZ 0x0041aae3
0041aadb  8b bb ac 01 00 00        MOV EDI,dword ptr [EBX + 0x1ac]
0041aae1  eb 25                    JMP 0x0041ab08
0041aae3  0f bf 75 00              MOVSX ESI,word ptr [EBP]
0041aae7  33 c9                    XOR ECX,ECX
0041aae9  85 f6                    TEST ESI,ESI
0041aaeb  7e 1b                    JLE 0x0041ab08
0041aaed  8b 58 18                 MOV EBX,dword ptr [EAX + 0x18]
0041aaf0  8d 55 20                 LEA EDX,[EBP + 0x20]
0041aaf3  3b 1a                    CMP EBX,dword ptr [EDX]
0041aaf5  74 0a                    JZ 0x0041ab01
0041aaf7  41                       INC ECX
0041aaf8  83 c2 38                 ADD EDX,0x38
0041aafb  3b ce                    CMP ECX,ESI
0041aafd  7c f4                    JL 0x0041aaf3
0041aaff  eb 07                    JMP 0x0041ab08
0041ab01  6b c9 38                 IMUL ECX,ECX,0x38
0041ab04  8b 7c 29 14              MOV EDI,dword ptr [ECX + EBP*0x1 + 0x14]
0041ab08  85 ff                    TEST EDI,EDI
0041ab0a  0f bf 48 1c              MOVSX ECX,word ptr [EAX + 0x1c]
0041ab0e  74 48                    JZ 0x0041ab58
0041ab10  85 c9                    TEST ECX,ECX
0041ab12  7c 0b                    JL 0x0041ab1f
0041ab14  8d 04 49                 LEA EAX,[ECX + ECX*0x2]
0041ab17  8b 4f 10                 MOV ECX,dword ptr [EDI + 0x10]
0041ab1a  8b 0c c1                 MOV ECX,dword ptr [ECX + EAX*0x8]
0041ab1d  eb 17                    JMP 0x0041ab36
0041ab1f  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
0041ab22  85 c9                    TEST ECX,ECX
0041ab24  7c 0b                    JL 0x0041ab31
0041ab26  8b 47 10                 MOV EAX,dword ptr [EDI + 0x10]
0041ab29  8d 14 49                 LEA EDX,[ECX + ECX*0x2]
0041ab2c  8b 0c d0                 MOV ECX,dword ptr [EAX + EDX*0x8]
0041ab2f  eb 05                    JMP 0x0041ab36
0041ab31  b9 9c 6a 4b 00           MOV ECX,0x4b6a9c
0041ab36  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0041ab3a  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0041ab3d  52                       PUSH EDX
0041ab3e  51                       PUSH ECX
0041ab3f  50                       PUSH EAX
0041ab40  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0041ab44  e8 a7 fe ff ff           CALL 0x0041a9f0
0041ab49  83 c4 0c                 ADD ESP,0xc
0041ab4c  83 f8 02                 CMP EAX,0x2
0041ab4f  75 07                    JNZ 0x0041ab58
0041ab51  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0041ab55  c6 01 62                 MOV byte ptr [ECX],0x62
0041ab58  5e                       POP ESI
0041ab59  5f                       POP EDI
0041ab5a  5d                       POP EBP
0041ab5b  5b                       POP EBX
0041ab5c  59                       POP ECX
0041ab5d  c3                       RET
