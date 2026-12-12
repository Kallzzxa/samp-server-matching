; __mtinitlocknum @ 0x004a39cf, 151 bytes
004a39cf  6a 08                    PUSH 0x8
004a39d1  68 c0 07 4c 00           PUSH 0x4c07c0
004a39d6  e8 c5 00 00 00           CALL 0x004a3aa0
004a39db  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
004a39de  8d 34 f5 e8 c1 4e 00     LEA ESI,[ESI*0x8 + 0x4ec1e8]
004a39e5  33 db                    XOR EBX,EBX
004a39e7  39 1e                    CMP dword ptr [ESI],EBX
004a39e9  75 72                    JNZ 0x004a3a5d
004a39eb  6a 18                    PUSH 0x18
004a39ed  e8 62 bc ff ff           CALL 0x0049f654
004a39f2  59                       POP ECX
004a39f3  8b f8                    MOV EDI,EAX
004a39f5  3b fb                    CMP EDI,EBX
004a39f7  75 0d                    JNZ 0x004a3a06
004a39f9  e8 9d 25 00 00           CALL 0x004a5f9b
004a39fe  c7 00 0c 00 00 00        MOV dword ptr [EAX],0xc
004a3a04  eb 3f                    JMP 0x004a3a45
004a3a06  6a 0a                    PUSH 0xa
004a3a08  e8 62 00 00 00           CALL 0x004a3a6f
004a3a0d  59                       POP ECX
004a3a0e  89 5d fc                 MOV dword ptr [EBP + -0x4],EBX
004a3a11  39 1e                    CMP dword ptr [ESI],EBX
004a3a13  75 38                    JNZ 0x004a3a4d
004a3a15  68 a0 0f 00 00           PUSH 0xfa0
004a3a1a  57                       PUSH EDI
004a3a1b  e8 ce 8a 00 00           CALL 0x004ac4ee
004a3a20  59                       POP ECX
004a3a21  59                       POP ECX
004a3a22  85 c0                    TEST EAX,EAX
004a3a24  75 23                    JNZ 0x004a3a49
004a3a26  57                       PUSH EDI
004a3a27  e8 3a bc ff ff           CALL 0x0049f666
004a3a2c  e8 6a 25 00 00           CALL 0x004a5f9b
004a3a31  c7 00 0c 00 00 00        MOV dword ptr [EAX],0xc
004a3a37  6a ff                    PUSH -0x1
004a3a39  8d 45 f0                 LEA EAX,[EBP + -0x10]
004a3a3c  50                       PUSH EAX
004a3a3d  e8 48 dd ff ff           CALL 0x004a178a
004a3a42  83 c4 0c                 ADD ESP,0xc
004a3a45  33 c0                    XOR EAX,EAX
004a3a47  eb 17                    JMP 0x004a3a60
004a3a49  89 3e                    MOV dword ptr [ESI],EDI
004a3a4b  eb 07                    JMP 0x004a3a54
004a3a4d  57                       PUSH EDI
004a3a4e  e8 13 bc ff ff           CALL 0x0049f666
004a3a53  59                       POP ECX
004a3a54  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a3a58  e8 09 00 00 00           CALL 0x004a3a66
004a3a5d  33 c0                    XOR EAX,EAX
004a3a5f  40                       INC EAX
004a3a60  e8 76 00 00 00           CALL 0x004a3adb
004a3a65  c3                       RET
