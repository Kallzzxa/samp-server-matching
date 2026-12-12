; FUN_0041b960 @ 0x0041b960, 99 bytes
0041b960  85 c0                    TEST EAX,EAX
0041b962  74 16                    JZ 0x0041b97a
0041b964  53                       PUSH EBX
0041b965  68 90 b8 41 00           PUSH 0x41b890
0041b96a  bb 54 00 00 00           MOV EBX,0x54
0041b96f  e8 7c 91 ff ff           CALL 0x00414af0
0041b974  83 c4 04                 ADD ESP,0x4
0041b977  5b                       POP EBX
0041b978  eb 0a                    JMP 0x0041b984
0041b97a  b8 54 00 00 00           MOV EAX,0x54
0041b97f  e8 7c 6f ff ff           CALL 0x00412900
0041b984  8b d0                    MOV EDX,EAX
0041b986  85 d2                    TEST EDX,EDX
0041b988  75 0b                    JNZ 0x0041b995
0041b98a  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0041b98e  c6 40 1e 01              MOV byte ptr [EAX + 0x1e],0x1
0041b992  8b c2                    MOV EAX,EDX
0041b994  c3                       RET
0041b995  8a 42 48                 MOV AL,byte ptr [EDX + 0x48]
0041b998  84 c0                    TEST AL,AL
0041b99a  75 24                    JNZ 0x0041b9c0
0041b99c  8d 42 04                 LEA EAX,[EDX + 0x4]
0041b99f  e8 3c d6 fe ff           CALL 0x00408fe0
0041b9a4  8d 42 14                 LEA EAX,[EDX + 0x14]
0041b9a7  e8 34 d6 fe ff           CALL 0x00408fe0
0041b9ac  8d 42 24                 LEA EAX,[EDX + 0x24]
0041b9af  e8 2c d6 fe ff           CALL 0x00408fe0
0041b9b4  8d 42 34                 LEA EAX,[EDX + 0x34]
0041b9b7  e8 24 d6 fe ff           CALL 0x00408fe0
0041b9bc  c6 42 49 01              MOV byte ptr [EDX + 0x49],0x1
0041b9c0  8b c2                    MOV EAX,EDX
0041b9c2  c3                       RET
