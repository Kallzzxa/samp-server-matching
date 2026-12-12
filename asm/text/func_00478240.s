; FUN_00478240 @ 0x00478240, 329 bytes
00478240  55                       PUSH EBP
00478241  8b ec                    MOV EBP,ESP
00478243  6a ff                    PUSH -0x1
00478245  68 fb 15 4b 00           PUSH 0x4b15fb
0047824a  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00478250  50                       PUSH EAX
00478251  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00478258  81 ec 3c 01 00 00        SUB ESP,0x13c
0047825e  53                       PUSH EBX
0047825f  56                       PUSH ESI
00478260  57                       PUSH EDI
00478261  8d 8d b8 fe ff ff        LEA ECX,[EBP + 0xfffffeb8]
00478267  e8 34 56 fd ff           CALL 0x0044d8a0
0047826c  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00478271  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00478274  85 c9                    TEST ECX,ECX
00478276  c7 45 fc 00 00 00 00     MOV dword ptr [EBP + -0x4],0x0
0047827d  0f 84 83 00 00 00        JZ 0x00478306
00478283  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
00478286  66 8b 43 04              MOV AX,word ptr [EBX + 0x4]
0047828a  66 3d e8 03              CMP AX,0x3e8
0047828e  73 76                    JNC 0x00478306
00478290  0f b7 d0                 MOVZX EDX,AX
00478293  8b 84 91 84 5d 02 00     MOV EAX,dword ptr [ECX + EDX*0x4 + 0x25d84]
0047829a  85 c0                    TEST EAX,EAX
0047829c  74 68                    JZ 0x00478306
0047829e  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
004782a1  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
004782a4  8d 45 f0                 LEA EAX,[EBP + -0x10]
004782a7  50                       PUSH EAX
004782a8  51                       PUSH ECX
004782a9  52                       PUSH EDX
004782aa  e8 51 ae f8 ff           CALL 0x00403100
004782af  8b 4d f0                 MOV ECX,dword ptr [EBP + -0x10]
004782b2  8d 45 ec                 LEA EAX,[EBP + -0x14]
004782b5  50                       PUSH EAX
004782b6  51                       PUSH ECX
004782b7  e8 14 af f8 ff           CALL 0x004031d0
004782bc  8b 45 ec                 MOV EAX,dword ptr [EBP + -0x14]
004782bf  83 c4 14                 ADD ESP,0x14
004782c2  85 c0                    TEST EAX,EAX
004782c4  7e 28                    JLE 0x004782ee
004782c6  8d 78 01                 LEA EDI,[EAX + 0x1]
004782c9  8b c7                    MOV EAX,EDI
004782cb  83 c0 03                 ADD EAX,0x3
004782ce  83 e0 fc                 AND EAX,0xfffffffc
004782d1  e8 9a 72 02 00           CALL 0x0049f570
004782d6  8b f4                    MOV ESI,ESP
004782d8  85 f6                    TEST ESI,ESI
004782da  74 12                    JZ 0x004782ee
004782dc  8b 55 f0                 MOV EDX,dword ptr [EBP + -0x10]
004782df  57                       PUSH EDI
004782e0  6a 00                    PUSH 0x0
004782e2  52                       PUSH EDX
004782e3  56                       PUSH ESI
004782e4  e8 67 b0 f8 ff           CALL 0x00403350
004782e9  83 c4 10                 ADD ESP,0x10
004782ec  eb 05                    JMP 0x004782f3
004782ee  be 00 c4 4f 00           MOV ESI,0x4fc400
004782f3  8b c6                    MOV EAX,ESI
004782f5  8d 50 01                 LEA EDX,[EAX + 0x1]
004782f8  8a 08                    MOV CL,byte ptr [EAX]
004782fa  40                       INC EAX
004782fb  84 c9                    TEST CL,CL
004782fd  75 f9                    JNZ 0x004782f8
004782ff  2b c2                    SUB EAX,EDX
00478301  83 f8 1f                 CMP EAX,0x1f
00478304  76 16                    JBE 0x0047831c
00478306  8d 8d b8 fe ff ff        LEA ECX,[EBP + 0xfffffeb8]
0047830c  c7 45 fc ff ff ff ff     MOV dword ptr [EBP + -0x4],0xffffffff
00478313  e8 98 56 fd ff           CALL 0x0044d9b0
00478318  33 c0                    XOR EAX,EAX
0047831a  eb 56                    JMP 0x00478372
0047831c  8d 55 cc                 LEA EDX,[EBP + -0x34]
0047831f  8b c6                    MOV EAX,ESI
00478321  2b d6                    SUB EDX,ESI
00478323  8a 08                    MOV CL,byte ptr [EAX]
00478325  88 0c 02                 MOV byte ptr [EDX + EAX*0x1],CL
00478328  40                       INC EAX
00478329  84 c9                    TEST CL,CL
0047832b  75 f6                    JNZ 0x00478323
0047832d  6a 20                    PUSH 0x20
0047832f  56                       PUSH ESI
00478330  8d 8d b8 fe ff ff        LEA ECX,[EBP + 0xfffffeb8]
00478336  e8 b5 5c fd ff           CALL 0x0044dff0
0047833b  33 c0                    XOR EAX,EAX
0047833d  66 8b 43 04              MOV AX,word ptr [EBX + 0x4]
00478341  6a 02                    PUSH 0x2
00478343  8d 8d b8 fe ff ff        LEA ECX,[EBP + 0xfffffeb8]
00478349  50                       PUSH EAX
0047834a  51                       PUSH ECX
0047834b  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00478351  68 78 e8 4b 00           PUSH 0x4be878
00478356  e8 b5 b8 01 00           CALL 0x00493c10
0047835b  8d 8d b8 fe ff ff        LEA ECX,[EBP + 0xfffffeb8]
00478361  c7 45 fc ff ff ff ff     MOV dword ptr [EBP + -0x4],0xffffffff
00478368  e8 43 56 fd ff           CALL 0x0044d9b0
0047836d  b8 01 00 00 00           MOV EAX,0x1
00478372  8d a5 ac fe ff ff        LEA ESP,[EBP + 0xfffffeac]
00478378  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
0047837b  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00478382  5f                       POP EDI
00478383  5e                       POP ESI
00478384  5b                       POP EBX
00478385  8b e5                    MOV ESP,EBP
00478387  5d                       POP EBP
00478388  c3                       RET
