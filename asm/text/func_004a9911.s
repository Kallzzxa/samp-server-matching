; BuildCatchObject @ 0x004a9911, 368 bytes
004a9911  6a 08                    PUSH 0x8
004a9913  68 08 46 4c 00           PUSH 0x4c4608
004a9918  e8 83 a1 ff ff           CALL 0x004a3aa0
004a991d  8b f1                    MOV ESI,ECX
004a991f  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004a9922  8b fa                    MOV EDI,EDX
004a9924  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
004a9927  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
004a992a  85 c9                    TEST ECX,ECX
004a992c  0f 84 49 01 00 00        JZ 0x004a9a7b
004a9932  80 79 08 00              CMP byte ptr [ECX + 0x8],0x0
004a9936  0f 84 3f 01 00 00        JZ 0x004a9a7b
004a993c  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
004a993f  85 c9                    TEST ECX,ECX
004a9941  75 0a                    JNZ 0x004a994d
004a9943  f6 40 03 80              TEST byte ptr [EAX + 0x3],0x80
004a9947  0f 84 2e 01 00 00        JZ 0x004a9a7b
004a994d  8b 00                    MOV EAX,dword ptr [EAX]
004a994f  85 c0                    TEST EAX,EAX
004a9951  78 04                    JS 0x004a9957
004a9953  8d 7c 39 0c              LEA EDI,[ECX + EDI*0x1 + 0xc]
004a9957  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004a995b  6a 01                    PUSH 0x1
004a995d  ff 73 18                 PUSH dword ptr [EBX + 0x18]
004a9960  a8 08                    TEST AL,0x8
004a9962  74 35                    JZ 0x004a9999
004a9964  e8 c7 58 00 00           CALL 0x004af230
004a9969  59                       POP ECX
004a996a  59                       POP ECX
004a996b  85 c0                    TEST EAX,EAX
004a996d  0f 84 ff 00 00 00        JZ 0x004a9a72
004a9973  6a 01                    PUSH 0x1
004a9975  57                       PUSH EDI
004a9976  e8 d1 58 00 00           CALL 0x004af24c
004a997b  59                       POP ECX
004a997c  59                       POP ECX
004a997d  85 c0                    TEST EAX,EAX
004a997f  0f 84 ed 00 00 00        JZ 0x004a9a72
004a9985  8b 43 18                 MOV EAX,dword ptr [EBX + 0x18]
004a9988  89 07                    MOV dword ptr [EDI],EAX
004a998a  8d 4e 08                 LEA ECX,[ESI + 0x8]
004a998d  e8 9c fd ff ff           CALL 0x004a972e
004a9992  89 07                    MOV dword ptr [EDI],EAX
004a9994  e9 de 00 00 00           JMP 0x004a9a77
004a9999  f6 06 01                 TEST byte ptr [ESI],0x1
004a999c  74 46                    JZ 0x004a99e4
004a999e  e8 8d 58 00 00           CALL 0x004af230
004a99a3  59                       POP ECX
004a99a4  59                       POP ECX
004a99a5  85 c0                    TEST EAX,EAX
004a99a7  0f 84 c5 00 00 00        JZ 0x004a9a72
004a99ad  6a 01                    PUSH 0x1
004a99af  57                       PUSH EDI
004a99b0  e8 97 58 00 00           CALL 0x004af24c
004a99b5  59                       POP ECX
004a99b6  59                       POP ECX
004a99b7  85 c0                    TEST EAX,EAX
004a99b9  0f 84 b3 00 00 00        JZ 0x004a9a72
004a99bf  ff 76 14                 PUSH dword ptr [ESI + 0x14]
004a99c2  ff 73 18                 PUSH dword ptr [EBX + 0x18]
004a99c5  57                       PUSH EDI
004a99c6  e8 85 6e ff ff           CALL 0x004a0850
004a99cb  83 c4 0c                 ADD ESP,0xc
004a99ce  83 7e 14 04              CMP dword ptr [ESI + 0x14],0x4
004a99d2  0f 85 9f 00 00 00        JNZ 0x004a9a77
004a99d8  8b 07                    MOV EAX,dword ptr [EDI]
004a99da  85 c0                    TEST EAX,EAX
004a99dc  0f 84 95 00 00 00        JZ 0x004a9a77
004a99e2  eb a6                    JMP 0x004a998a
004a99e4  83 7e 18 00              CMP dword ptr [ESI + 0x18],0x0
004a99e8  75 33                    JNZ 0x004a9a1d
004a99ea  e8 41 58 00 00           CALL 0x004af230
004a99ef  59                       POP ECX
004a99f0  59                       POP ECX
004a99f1  85 c0                    TEST EAX,EAX
004a99f3  74 7d                    JZ 0x004a9a72
004a99f5  6a 01                    PUSH 0x1
004a99f7  57                       PUSH EDI
004a99f8  e8 4f 58 00 00           CALL 0x004af24c
004a99fd  59                       POP ECX
004a99fe  59                       POP ECX
004a99ff  85 c0                    TEST EAX,EAX
004a9a01  74 6f                    JZ 0x004a9a72
004a9a03  ff 76 14                 PUSH dword ptr [ESI + 0x14]
004a9a06  8d 4e 08                 LEA ECX,[ESI + 0x8]
004a9a09  8b 43 18                 MOV EAX,dword ptr [EBX + 0x18]
004a9a0c  e8 1d fd ff ff           CALL 0x004a972e
004a9a11  50                       PUSH EAX
004a9a12  57                       PUSH EDI
004a9a13  e8 38 6e ff ff           CALL 0x004a0850
004a9a18  83 c4 0c                 ADD ESP,0xc
004a9a1b  eb 5a                    JMP 0x004a9a77
004a9a1d  e8 0e 58 00 00           CALL 0x004af230
004a9a22  59                       POP ECX
004a9a23  59                       POP ECX
004a9a24  85 c0                    TEST EAX,EAX
004a9a26  74 4a                    JZ 0x004a9a72
004a9a28  6a 01                    PUSH 0x1
004a9a2a  57                       PUSH EDI
004a9a2b  e8 1c 58 00 00           CALL 0x004af24c
004a9a30  59                       POP ECX
004a9a31  59                       POP ECX
004a9a32  85 c0                    TEST EAX,EAX
004a9a34  74 3c                    JZ 0x004a9a72
004a9a36  ff 76 18                 PUSH dword ptr [ESI + 0x18]
004a9a39  e8 2a 58 00 00           CALL 0x004af268
004a9a3e  59                       POP ECX
004a9a3f  85 c0                    TEST EAX,EAX
004a9a41  74 2f                    JZ 0x004a9a72
004a9a43  8b 43 18                 MOV EAX,dword ptr [EBX + 0x18]
004a9a46  8d 4e 08                 LEA ECX,[ESI + 0x8]
004a9a49  f6 06 04                 TEST byte ptr [ESI],0x4
004a9a4c  74 13                    JZ 0x004a9a61
004a9a4e  6a 01                    PUSH 0x1
004a9a50  e8 d9 fc ff ff           CALL 0x004a972e
004a9a55  50                       PUSH EAX
004a9a56  ff 76 18                 PUSH dword ptr [ESI + 0x18]
004a9a59  57                       PUSH EDI
004a9a5a  e8 3e 79 ff ff           CALL 0x004a139d
004a9a5f  eb 16                    JMP 0x004a9a77
004a9a61  e8 c8 fc ff ff           CALL 0x004a972e
004a9a66  50                       PUSH EAX
004a9a67  ff 76 18                 PUSH dword ptr [ESI + 0x18]
004a9a6a  57                       PUSH EDI
004a9a6b  e8 2d 79 ff ff           CALL 0x004a139d
004a9a70  eb 05                    JMP 0x004a9a77
004a9a72  e8 16 04 00 00           CALL 0x004a9e8d
004a9a77  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a9a7b  e8 5b a0 ff ff           CALL 0x004a3adb
004a9a80  c3                       RET
