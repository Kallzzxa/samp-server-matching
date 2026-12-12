; __strlwr @ 0x004b0afb, 253 bytes
004b0afb  6a 18                    PUSH 0x18
004b0afd  68 e8 56 4c 00           PUSH 0x4c56e8
004b0b02  e8 99 2f ff ff           CALL 0x004a3aa0
004b0b07  33 db                    XOR EBX,EBX
004b0b09  89 5d dc                 MOV dword ptr [EBP + -0x24],EBX
004b0b0c  e8 6c 4c ff ff           CALL 0x004a577d
004b0b11  8b 70 64                 MOV ESI,dword ptr [EAX + 0x64]
004b0b14  89 75 e4                 MOV dword ptr [EBP + -0x1c],ESI
004b0b17  3b 35 9c c3 4e 00        CMP ESI,dword ptr [0x004ec39c]
004b0b1d  74 0a                    JZ 0x004b0b29
004b0b1f  e8 e5 4b ff ff           CALL 0x004a5709
004b0b24  8b f0                    MOV ESI,EAX
004b0b26  89 75 e4                 MOV dword ptr [EBP + -0x1c],ESI
004b0b29  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
004b0b2c  3b c3                    CMP EAX,EBX
004b0b2e  75 28                    JNZ 0x004b0b58
004b0b30  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004b0b33  8b d0                    MOV EDX,EAX
004b0b35  38 18                    CMP byte ptr [EAX],BL
004b0b37  0f 84 c9 00 00 00        JZ 0x004b0c06
004b0b3d  8a 0a                    MOV CL,byte ptr [EDX]
004b0b3f  80 f9 41                 CMP CL,0x41
004b0b42  7c 0a                    JL 0x004b0b4e
004b0b44  80 f9 5a                 CMP CL,0x5a
004b0b47  7f 05                    JG 0x004b0b4e
004b0b49  80 c1 20                 ADD CL,0x20
004b0b4c  88 0a                    MOV byte ptr [EDX],CL
004b0b4e  42                       INC EDX
004b0b4f  38 1a                    CMP byte ptr [EDX],BL
004b0b51  75 ea                    JNZ 0x004b0b3d
004b0b53  e9 ae 00 00 00           JMP 0x004b0c06
004b0b58  6a 01                    PUSH 0x1
004b0b5a  ff 76 04                 PUSH dword ptr [ESI + 0x4]
004b0b5d  53                       PUSH EBX
004b0b5e  53                       PUSH EBX
004b0b5f  6a ff                    PUSH -0x1
004b0b61  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004b0b64  68 00 01 00 00           PUSH 0x100
004b0b69  50                       PUSH EAX
004b0b6a  e8 05 e3 ff ff           CALL 0x004aee74
004b0b6f  83 c4 20                 ADD ESP,0x20
004b0b72  89 45 e0                 MOV dword ptr [EBP + -0x20],EAX
004b0b75  3b c3                    CMP EAX,EBX
004b0b77  0f 84 86 00 00 00        JZ 0x004b0c03
004b0b7d  89 5d fc                 MOV dword ptr [EBP + -0x4],EBX
004b0b80  83 c0 03                 ADD EAX,0x3
004b0b83  83 e0 fc                 AND EAX,0xfffffffc
004b0b86  e8 e5 e9 fe ff           CALL 0x0049f570
004b0b8b  89 65 e8                 MOV dword ptr [EBP + -0x18],ESP
004b0b8e  8b fc                    MOV EDI,ESP
004b0b90  89 7d d8                 MOV dword ptr [EBP + -0x28],EDI
004b0b93  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004b0b97  eb 17                    JMP 0x004b0bb0
004b0bb0  3b fb                    CMP EDI,EBX
004b0bb2  75 16                    JNZ 0x004b0bca
004b0bb4  ff 75 e0                 PUSH dword ptr [EBP + -0x20]
004b0bb7  e8 98 ea fe ff           CALL 0x0049f654
004b0bbc  59                       POP ECX
004b0bbd  8b f8                    MOV EDI,EAX
004b0bbf  c7 45 dc 01 00 00 00     MOV dword ptr [EBP + -0x24],0x1
004b0bc6  3b fb                    CMP EDI,EBX
004b0bc8  74 2d                    JZ 0x004b0bf7
004b0bca  6a 01                    PUSH 0x1
004b0bcc  ff 76 04                 PUSH dword ptr [ESI + 0x4]
004b0bcf  ff 75 e0                 PUSH dword ptr [EBP + -0x20]
004b0bd2  57                       PUSH EDI
004b0bd3  6a ff                    PUSH -0x1
004b0bd5  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004b0bd8  68 00 01 00 00           PUSH 0x100
004b0bdd  ff 76 14                 PUSH dword ptr [ESI + 0x14]
004b0be0  e8 8f e2 ff ff           CALL 0x004aee74
004b0be5  83 c4 20                 ADD ESP,0x20
004b0be8  85 c0                    TEST EAX,EAX
004b0bea  74 0b                    JZ 0x004b0bf7
004b0bec  57                       PUSH EDI
004b0bed  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004b0bf0  e8 fb 5c ff ff           CALL 0x004a68f0
004b0bf5  59                       POP ECX
004b0bf6  59                       POP ECX
004b0bf7  39 5d dc                 CMP dword ptr [EBP + -0x24],EBX
004b0bfa  74 07                    JZ 0x004b0c03
004b0bfc  57                       PUSH EDI
004b0bfd  e8 64 ea fe ff           CALL 0x0049f666
004b0c02  59                       POP ECX
004b0c03  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004b0c06  8d 65 cc                 LEA ESP,[EBP + -0x34]
004b0c09  e8 cd 2e ff ff           CALL 0x004a3adb
004b0c0e  c3                       RET
