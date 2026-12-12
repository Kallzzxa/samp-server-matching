; FUN_0042fc30 @ 0x0042fc30, 42 bytes
0042fc30  56                       PUSH ESI
0042fc31  8b f0                    MOV ESI,EAX
0042fc33  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
0042fc36  57                       PUSH EDI
0042fc37  33 ff                    XOR EDI,EDI
0042fc39  3d a3 0d f2 bd           CMP EAX,0xbdf20da3
0042fc3e  74 07                    JZ 0x0042fc47
0042fc40  3d 73 29 9c 51           CMP EAX,0x519c2973
0042fc45  75 09                    JNZ 0x0042fc50
0042fc47  8b c6                    MOV EAX,ESI
0042fc49  e8 02 ff ff ff           CALL 0x0042fb50
0042fc4e  8b f8                    MOV EDI,EAX
0042fc50  e8 fb 55 fe ff           CALL 0x00415250
0042fc55  8b c7                    MOV EAX,EDI
0042fc57  5f                       POP EDI
0042fc58  5e                       POP ESI
0042fc59  c3                       RET
