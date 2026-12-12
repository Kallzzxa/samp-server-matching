; FUN_0045d760 @ 0x0045d760, 20 bytes
0045d760  56                       PUSH ESI
0045d761  8b f1                    MOV ESI,ECX
0045d763  e8 c8 f0 ff ff           CALL 0x0045c830
0045d768  33 c0                    XOR EAX,EAX
0045d76a  89 46 10                 MOV dword ptr [ESI + 0x10],EAX
0045d76d  89 46 14                 MOV dword ptr [ESI + 0x14],EAX
0045d770  8b c6                    MOV EAX,ESI
0045d772  5e                       POP ESI
0045d773  c3                       RET
