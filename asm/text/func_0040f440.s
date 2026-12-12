; FUN_0040f440 @ 0x0040f440, 91 bytes
0040f440  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
0040f443  53                       PUSH EBX
0040f444  55                       PUSH EBP
0040f445  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0040f449  57                       PUSH EDI
0040f44a  e8 31 8f ff ff           CALL 0x00408380
0040f44f  8b d8                    MOV EBX,EAX
0040f451  0f b6 01                 MOVZX EAX,byte ptr [ECX]
0040f454  0f b6 80 c8 28 4b 00     MOVZX EAX,byte ptr [EAX + 0x4b28c8]
0040f45b  03 c3                    ADD EAX,EBX
0040f45d  99                       CDQ
0040f45e  bf 17 00 00 00           MOV EDI,0x17
0040f463  f7 ff                    IDIV EDI
0040f465  51                       PUSH ECX
0040f466  8b cd                    MOV ECX,EBP
0040f468  8b fa                    MOV EDI,EDX
0040f46a  8b c7                    MOV EAX,EDI
0040f46c  e8 8f ff ff ff           CALL 0x0040f400
0040f471  83 c4 04                 ADD ESP,0x4
0040f474  85 c0                    TEST EAX,EAX
0040f476  74 0d                    JZ 0x0040f485
0040f478  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0040f47b  5f                       POP EDI
0040f47c  5d                       POP EBP
0040f47d  89 4e 08                 MOV dword ptr [ESI + 0x8],ECX
0040f480  89 70 08                 MOV dword ptr [EAX + 0x8],ESI
0040f483  5b                       POP EBX
0040f484  c3                       RET
0040f485  c7 46 08 00 00 00 00     MOV dword ptr [ESI + 0x8],0x0
0040f48c  8b 54 bd 00              MOV EDX,dword ptr [EBP + EDI*0x4]
0040f490  89 56 1c                 MOV dword ptr [ESI + 0x1c],EDX
0040f493  89 74 bd 00              MOV dword ptr [EBP + EDI*0x4],ESI
0040f497  5f                       POP EDI
0040f498  5d                       POP EBP
0040f499  5b                       POP EBX
0040f49a  c3                       RET
