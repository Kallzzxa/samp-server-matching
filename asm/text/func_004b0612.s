; copy_environ @ 0x004b0612, 97 bytes
004b0612  55                       PUSH EBP
004b0613  8b ec                    MOV EBP,ESP
004b0615  51                       PUSH ECX
004b0616  33 c9                    XOR ECX,ECX
004b0618  85 ff                    TEST EDI,EDI
004b061a  8b c7                    MOV EAX,EDI
004b061c  75 02                    JNZ 0x004b0620
004b061e  c9                       LEAVE
004b061f  c3                       RET
004b0620  83 3f 00                 CMP dword ptr [EDI],0x0
004b0623  74 09                    JZ 0x004b062e
004b0625  83 c0 04                 ADD EAX,0x4
004b0628  41                       INC ECX
004b0629  83 38 00                 CMP dword ptr [EAX],0x0
004b062c  75 f7                    JNZ 0x004b0625
004b062e  53                       PUSH EBX
004b062f  8d 04 8d 04 00 00 00     LEA EAX,[ECX*0x4 + 0x4]
004b0636  56                       PUSH ESI
004b0637  50                       PUSH EAX
004b0638  e8 17 f0 fe ff           CALL 0x0049f654
004b063d  8b f0                    MOV ESI,EAX
004b063f  85 f6                    TEST ESI,ESI
004b0641  59                       POP ECX
004b0642  89 75 fc                 MOV dword ptr [EBP + -0x4],ESI
004b0645  75 08                    JNZ 0x004b064f
004b0647  6a 09                    PUSH 0x9
004b0649  e8 90 2d ff ff           CALL 0x004a33de
004b064e  59                       POP ECX
004b064f  8b 07                    MOV EAX,dword ptr [EDI]
004b0651  8b df                    MOV EBX,EDI
004b0653  eb 11                    JMP 0x004b0666
004b0655  50                       PUSH EAX
004b0656  e8 e6 64 ff ff           CALL 0x004a6b41
004b065b  89 06                    MOV dword ptr [ESI],EAX
004b065d  83 c6 04                 ADD ESI,0x4
004b0660  83 c3 04                 ADD EBX,0x4
004b0663  8b 03                    MOV EAX,dword ptr [EBX]
004b0665  59                       POP ECX
004b0666  85 c0                    TEST EAX,EAX
004b0668  75 eb                    JNZ 0x004b0655
004b066a  21 06                    AND dword ptr [ESI],EAX
004b066c  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
004b066f  5e                       POP ESI
004b0670  5b                       POP EBX
004b0671  c9                       LEAVE
004b0672  c3                       RET
