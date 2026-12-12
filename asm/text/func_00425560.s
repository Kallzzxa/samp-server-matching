; FUN_00425560 @ 0x00425560, 710 bytes
00425560  83 ec 18                 SUB ESP,0x18
00425563  53                       PUSH EBX
00425564  55                       PUSH EBP
00425565  56                       PUSH ESI
00425566  8b f0                    MOV ESI,EAX
00425568  8b 46 3c                 MOV EAX,dword ptr [ESI + 0x3c]
0042556b  8b 2e                    MOV EBP,dword ptr [ESI]
0042556d  57                       PUSH EDI
0042556e  8d 54 24 20              LEA EDX,[ESP + 0x20]
00425572  c7 44 24 14 00 00 00 00  MOV dword ptr [ESP + 0x14],0x0
0042557a  c7 44 24 18 01 00 00 00  MOV dword ptr [ESP + 0x18],0x1
00425582  e8 b9 25 fe ff           CALL 0x00407b40
00425587  8b f8                    MOV EDI,EAX
00425589  85 ff                    TEST EDI,EDI
0042558b  0f 85 e4 01 00 00        JNZ 0x00425775
00425591  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00425595  0b 44 24 24              OR EAX,dword ptr [ESP + 0x24]
00425599  0f 84 d6 01 00 00        JZ 0x00425775
0042559f  8b 0e                    MOV ECX,dword ptr [ESI]
004255a1  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
004255a4  8b 9e a0 00 00 00        MOV EBX,dword ptr [ESI + 0xa0]
004255aa  8b 46 3c                 MOV EAX,dword ptr [ESI + 0x3c]
004255ad  42                       INC EDX
004255ae  52                       PUSH EDX
004255af  53                       PUSH EBX
004255b0  50                       PUSH EAX
004255b1  e8 2a 5b fe ff           CALL 0x0040b0e0
004255b6  8b f8                    MOV EDI,EAX
004255b8  83 c4 0c                 ADD ESP,0xc
004255bb  85 ff                    TEST EDI,EDI
004255bd  0f 85 b2 01 00 00        JNZ 0x00425775
004255c3  80 3b 00                 CMP byte ptr [EBX],0x0
004255c6  74 1b                    JZ 0x004255e3
004255c8  53                       PUSH EBX
004255c9  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
004255cd  33 d2                    XOR EDX,EDX
004255cf  8b c5                    MOV EAX,EBP
004255d1  e8 7a 26 fe ff           CALL 0x00407c50
004255d6  8b f8                    MOV EDI,EAX
004255d8  83 c4 04                 ADD ESP,0x4
004255db  85 ff                    TEST EDI,EDI
004255dd  0f 85 92 01 00 00        JNZ 0x00425775
004255e3  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004255e7  85 c0                    TEST EAX,EAX
004255e9  0f 84 86 01 00 00        JZ 0x00425775
004255ef  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
004255f3  8b 5c 24 2c              MOV EBX,dword ptr [ESP + 0x2c]
004255f7  8d 4c 24 14              LEA ECX,[ESP + 0x14]
004255fb  51                       PUSH ECX
004255fc  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00425600  8d 54 24 14              LEA EDX,[ESP + 0x14]
00425604  52                       PUSH EDX
00425605  50                       PUSH EAX
00425606  51                       PUSH ECX
00425607  8d 6e 48                 LEA EBP,[ESI + 0x48]
0042560a  53                       PUSH EBX
0042560b  8b c6                    MOV EAX,ESI
0042560d  c7 45 00 00 00 00 00     MOV dword ptr [EBP],0x0
00425614  c7 45 04 00 00 00 00     MOV dword ptr [EBP + 0x4],0x0
0042561b  89 5c 24 30              MOV dword ptr [ESP + 0x30],EBX
0042561f  e8 cc 39 ff ff           CALL 0x00418ff0
00425624  8b f8                    MOV EDI,EAX
00425626  83 c4 14                 ADD ESP,0x14
00425629  85 ff                    TEST EDI,EDI
0042562b  0f 85 35 01 00 00        JNZ 0x00425766
00425631  eb 04                    JMP 0x00425637
00425633  8b 5c 24 2c              MOV EBX,dword ptr [ESP + 0x2c]
00425637  83 7c 24 10 ff           CMP dword ptr [ESP + 0x10],-0x1
0042563c  75 28                    JNZ 0x00425666
0042563e  8b 56 78                 MOV EDX,dword ptr [ESI + 0x78]
00425641  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00425645  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
00425649  33 c0                    XOR EAX,EAX
0042564b  2b ca                    SUB ECX,EDX
0042564d  1b f8                    SBB EDI,EAX
0042564f  8b 86 84 00 00 00        MOV EAX,dword ptr [ESI + 0x84]
00425655  83 c0 08                 ADD EAX,0x8
00425658  99                       CDQ
00425659  52                       PUSH EDX
0042565a  50                       PUSH EAX
0042565b  57                       PUSH EDI
0042565c  51                       PUSH ECX
0042565d  e8 ae b6 07 00           CALL 0x004a0d10
00425662  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00425666  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042566a  85 c0                    TEST EAX,EAX
0042566c  75 44                    JNZ 0x004256b2
0042566e  85 db                    TEST EBX,EBX
00425670  75 40                    JNZ 0x004256b2
00425672  8b 4e 50                 MOV ECX,dword ptr [ESI + 0x50]
00425675  8b 46 78                 MOV EAX,dword ptr [ESI + 0x78]
00425678  8b 7d 00                 MOV EDI,dword ptr [EBP]
0042567b  8b 5d 04                 MOV EBX,dword ptr [EBP + 0x4]
0042567e  33 d2                    XOR EDX,EDX
00425680  03 c1                    ADD EAX,ECX
00425682  8b 4e 54                 MOV ECX,dword ptr [ESI + 0x54]
00425685  13 ca                    ADC ECX,EDX
00425687  3b c7                    CMP EAX,EDI
00425689  75 27                    JNZ 0x004256b2
0042568b  3b cb                    CMP ECX,EBX
0042568d  75 23                    JNZ 0x004256b2
0042568f  8b 86 84 00 00 00        MOV EAX,dword ptr [ESI + 0x84]
00425695  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00425699  83 c0 08                 ADD EAX,0x8
0042569c  99                       CDQ
0042569d  2b cf                    SUB ECX,EDI
0042569f  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
004256a3  52                       PUSH EDX
004256a4  50                       PUSH EAX
004256a5  1b fb                    SBB EDI,EBX
004256a7  57                       PUSH EDI
004256a8  51                       PUSH ECX
004256a9  e8 62 b6 07 00           CALL 0x004a0d10
004256ae  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
004256b2  8b 46 78                 MOV EAX,dword ptr [ESI + 0x78]
004256b5  8b 55 00                 MOV EDX,dword ptr [EBP]
004256b8  33 c9                    XOR ECX,ECX
004256ba  3b d0                    CMP EDX,EAX
004256bc  75 21                    JNZ 0x004256df
004256be  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
004256c1  3b c1                    CMP EAX,ECX
004256c3  75 1a                    JNZ 0x004256df
004256c5  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
004256c9  53                       PUSH EBX
004256ca  e8 31 5e fe ff           CALL 0x0040b500
004256cf  8b f8                    MOV EDI,EAX
004256d1  83 c4 04                 ADD ESP,0x4
004256d4  85 ff                    TEST EDI,EDI
004256d6  0f 85 99 00 00 00        JNZ 0x00425775
004256dc  89 5e 18                 MOV dword ptr [ESI + 0x18],EBX
004256df  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004256e3  33 db                    XOR EBX,EBX
004256e5  85 c0                    TEST EAX,EAX
004256e7  76 50                    JBE 0x00425739
004256e9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
004256f0  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
004256f4  85 c0                    TEST EAX,EAX
004256f6  74 0d                    JZ 0x00425705
004256f8  e8 33 e3 fe ff           CALL 0x00413a30
004256fd  c7 44 24 1c 00 00 00 00  MOV dword ptr [ESP + 0x1c],0x0
00425705  6a 00                    PUSH 0x0
00425707  6a 01                    PUSH 0x1
00425709  6a 00                    PUSH 0x0
0042570b  55                       PUSH EBP
0042570c  56                       PUSH ESI
0042570d  e8 3e fb ff ff           CALL 0x00425250
00425712  8b f8                    MOV EDI,EAX
00425714  83 c4 14                 ADD ESP,0x14
00425717  85 ff                    TEST EDI,EDI
00425719  75 0b                    JNZ 0x00425726
0042571b  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042571f  43                       INC EBX
00425720  3b d8                    CMP EBX,EAX
00425722  72 cc                    JC 0x004256f0
00425724  eb 13                    JMP 0x00425739
00425726  83 ff 65                 CMP EDI,0x65
00425729  75 40                    JNZ 0x0042576b
0042572b  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0042572f  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00425733  89 4d 00                 MOV dword ptr [EBP],ECX
00425736  89 55 04                 MOV dword ptr [EBP + 0x4],EDX
00425739  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0042573d  8d 44 24 14              LEA EAX,[ESP + 0x14]
00425741  50                       PUSH EAX
00425742  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00425746  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0042574a  51                       PUSH ECX
0042574b  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0042574f  52                       PUSH EDX
00425750  50                       PUSH EAX
00425751  51                       PUSH ECX
00425752  8b c6                    MOV EAX,ESI
00425754  e8 97 38 ff ff           CALL 0x00418ff0
00425759  8b f8                    MOV EDI,EAX
0042575b  83 c4 14                 ADD ESP,0x14
0042575e  85 ff                    TEST EDI,EDI
00425760  0f 84 cd fe ff ff        JZ 0x00425633
00425766  83 ff 65                 CMP EDI,0x65
00425769  eb 06                    JMP 0x00425771
0042576b  81 ff 0a 02 00 00        CMP EDI,0x20a
00425771  75 02                    JNZ 0x00425775
00425773  33 ff                    XOR EDI,EDI
00425775  85 ff                    TEST EDI,EDI
00425777  8a 56 0b                 MOV DL,byte ptr [ESI + 0xb]
0042577a  88 56 12                 MOV byte ptr [ESI + 0x12],DL
0042577d  0f 85 94 00 00 00        JNZ 0x00425817
00425783  8b 06                    MOV EAX,dword ptr [ESI]
00425785  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00425788  8b ae a0 00 00 00        MOV EBP,dword ptr [ESI + 0xa0]
0042578e  8b 56 3c                 MOV EDX,dword ptr [ESI + 0x3c]
00425791  41                       INC ECX
00425792  51                       PUSH ECX
00425793  55                       PUSH EBP
00425794  52                       PUSH EDX
00425795  e8 46 59 fe ff           CALL 0x0040b0e0
0042579a  8b f8                    MOV EDI,EAX
0042579c  83 c4 0c                 ADD ESP,0xc
0042579f  85 ff                    TEST EDI,EDI
004257a1  75 74                    JNZ 0x00425817
004257a3  8a 46 08                 MOV AL,byte ptr [ESI + 0x8]
004257a6  84 c0                    TEST AL,AL
004257a8  b3 04                    MOV BL,0x4
004257aa  75 13                    JNZ 0x004257bf
004257ac  38 5e 0e                 CMP byte ptr [ESI + 0xe],BL
004257af  72 0e                    JC 0x004257bf
004257b1  0f b6 56 0a              MOVZX EDX,byte ptr [ESI + 0xa]
004257b5  8b 46 38                 MOV EAX,dword ptr [ESI + 0x38]
004257b8  e8 73 23 fe ff           CALL 0x00407b30
004257bd  8b f8                    MOV EDI,EAX
004257bf  85 ff                    TEST EDI,EDI
004257c1  75 54                    JNZ 0x00425817
004257c3  8a 46 08                 MOV AL,byte ptr [ESI + 0x8]
004257c6  84 c0                    TEST AL,AL
004257c8  75 17                    JNZ 0x004257e1
004257ca  38 5e 0e                 CMP byte ptr [ESI + 0xe],BL
004257cd  72 12                    JC 0x004257e1
004257cf  0f b6 56 0a              MOVZX EDX,byte ptr [ESI + 0xa]
004257d3  8b 46 38                 MOV EAX,dword ptr [ESI + 0x38]
004257d6  e8 55 23 fe ff           CALL 0x00407b30
004257db  8b f8                    MOV EDI,EAX
004257dd  85 ff                    TEST EDI,EDI
004257df  75 36                    JNZ 0x00425817
004257e1  8a 5d 00                 MOV BL,byte ptr [EBP]
004257e4  33 c0                    XOR EAX,EAX
004257e6  84 db                    TEST BL,BL
004257e8  0f 95 c0                 SETNZ AL
004257eb  50                       PUSH EAX
004257ec  8b c6                    MOV EAX,ESI
004257ee  e8 dd e3 fe ff           CALL 0x00413bd0
004257f3  8b f8                    MOV EDI,EAX
004257f5  83 c4 04                 ADD ESP,0x4
004257f8  85 ff                    TEST EDI,EDI
004257fa  75 1b                    JNZ 0x00425817
004257fc  80 7d 00 00              CMP byte ptr [EBP],0x0
00425800  74 15                    JZ 0x00425817
00425802  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00425806  85 c0                    TEST EAX,EAX
00425808  74 0d                    JZ 0x00425817
0042580a  55                       PUSH EBP
0042580b  8b c6                    MOV EAX,ESI
0042580d  e8 2e e5 fe ff           CALL 0x00413d40
00425812  83 c4 04                 ADD ESP,0x4
00425815  8b f8                    MOV EDI,EAX
00425817  e8 84 5d fe ff           CALL 0x0040b5a0
0042581c  8b c7                    MOV EAX,EDI
0042581e  5f                       POP EDI
0042581f  5e                       POP ESI
00425820  5d                       POP EBP
00425821  5b                       POP EBX
00425822  83 c4 18                 ADD ESP,0x18
00425825  c3                       RET
