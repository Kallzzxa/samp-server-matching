; __freebuf @ 0x004a6260, 43 bytes
004a6260  56                       PUSH ESI
004a6261  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004a6265  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004a6268  a8 83                    TEST AL,0x83
004a626a  74 1d                    JZ 0x004a6289
004a626c  a8 08                    TEST AL,0x8
004a626e  74 19                    JZ 0x004a6289
004a6270  ff 76 08                 PUSH dword ptr [ESI + 0x8]
004a6273  e8 ee 93 ff ff           CALL 0x0049f666
004a6278  66 81 66 0c f7 fb        AND word ptr [ESI + 0xc],0xfbf7
004a627e  33 c0                    XOR EAX,EAX
004a6280  59                       POP ECX
004a6281  89 06                    MOV dword ptr [ESI],EAX
004a6283  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
004a6286  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
004a6289  5e                       POP ESI
004a628a  c3                       RET
