; FUN_0041b4e0 @ 0x0041b4e0, 139 bytes
0041b4e0  85 c0                    TEST EAX,EAX
0041b4e2  53                       PUSH EBX
0041b4e3  8b d9                    MOV EBX,ECX
0041b4e5  75 18                    JNZ 0x0041b4ff
0041b4e7  b8 40 00 00 00           MOV EAX,0x40
0041b4ec  8b d6                    MOV EDX,ESI
0041b4ee  e8 7d c6 ff ff           CALL 0x00417b70
0041b4f3  85 c0                    TEST EAX,EAX
0041b4f5  75 02                    JNZ 0x0041b4f9
0041b4f7  5b                       POP EBX
0041b4f8  c3                       RET
0041b4f9  66 c7 40 02 01 00        MOV word ptr [EAX + 0x2],0x1
0041b4ff  0f bf 08                 MOVSX ECX,word ptr [EAX]
0041b502  57                       PUSH EDI
0041b503  51                       PUSH ECX
0041b504  6a 01                    PUSH 0x1
0041b506  8b ce                    MOV ECX,ESI
0041b508  e8 a3 b1 ff ff           CALL 0x004166b0
0041b50d  8b f8                    MOV EDI,EAX
0041b50f  8a 46 1e                 MOV AL,byte ptr [ESI + 0x1e]
0041b512  83 c4 08                 ADD ESP,0x8
0041b515  84 c0                    TEST AL,AL
0041b517  74 10                    JZ 0x0041b529
0041b519  57                       PUSH EDI
0041b51a  8b c6                    MOV EAX,ESI
0041b51c  e8 1f 3d ff ff           CALL 0x0040f240
0041b521  83 c4 04                 ADD ESP,0x4
0041b524  5f                       POP EDI
0041b525  33 c0                    XOR EAX,EAX
0041b527  5b                       POP EBX
0041b528  c3                       RET
0041b529  0f bf 17                 MOVSX EDX,word ptr [EDI]
0041b52c  6b d2 38                 IMUL EDX,EDX,0x38
0041b52f  85 db                    TEST EBX,EBX
0041b531  55                       PUSH EBP
0041b532  8d 6c 3a d0              LEA EBP,[EDX + EDI*0x1 + -0x30]
0041b536  74 13                    JZ 0x0041b54b
0041b538  83 3b 00                 CMP dword ptr [EBX],0x0
0041b53b  75 04                    JNZ 0x0041b541
0041b53d  33 db                    XOR EBX,EBX
0041b53f  eb 0a                    JMP 0x0041b54b
0041b541  8b c3                    MOV EAX,EBX
0041b543  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0041b547  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0041b54b  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0041b54f  8b d6                    MOV EDX,ESI
0041b551  e8 da ae ff ff           CALL 0x00416430
0041b556  89 45 04                 MOV dword ptr [EBP + 0x4],EAX
0041b559  8b c3                    MOV EAX,EBX
0041b55b  8b d6                    MOV EDX,ESI
0041b55d  e8 ce ae ff ff           CALL 0x00416430
0041b562  89 45 00                 MOV dword ptr [EBP],EAX
0041b565  5d                       POP EBP
0041b566  8b c7                    MOV EAX,EDI
0041b568  5f                       POP EDI
0041b569  5b                       POP EBX
0041b56a  c3                       RET
