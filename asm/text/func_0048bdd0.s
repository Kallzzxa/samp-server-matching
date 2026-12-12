; FUN_0048bdd0 @ 0x0048bdd0, 63 bytes
0048bdd0  8b 46 30                 MOV EAX,dword ptr [ESI + 0x30]
0048bdd3  85 c0                    TEST EAX,EAX
0048bdd5  75 37                    JNZ 0x0048be0e
0048bdd7  8b 46 20                 MOV EAX,dword ptr [ESI + 0x20]
0048bdda  8b 4e 24                 MOV ECX,dword ptr [ESI + 0x24]
0048bddd  57                       PUSH EDI
0048bdde  8b 7e 18                 MOV EDI,dword ptr [ESI + 0x18]
0048bde1  2b f8                    SUB EDI,EAX
0048bde3  57                       PUSH EDI
0048bde4  50                       PUSH EAX
0048bde5  51                       PUSH ECX
0048bde6  ff 11                    CALL dword ptr [ECX]
0048bde8  83 c4 0c                 ADD ESP,0xc
0048bdeb  3b f8                    CMP EDI,EAX
0048bded  74 07                    JZ 0x0048bdf6
0048bdef  c7 46 30 09 00 00 00     MOV dword ptr [ESI + 0x30],0x9
0048bdf6  8b 4e 28                 MOV ECX,dword ptr [ESI + 0x28]
0048bdf9  8b 46 2c                 MOV EAX,dword ptr [ESI + 0x2c]
0048bdfc  03 cf                    ADD ECX,EDI
0048bdfe  83 d0 00                 ADC EAX,0x0
0048be01  89 46 2c                 MOV dword ptr [ESI + 0x2c],EAX
0048be04  8b 46 20                 MOV EAX,dword ptr [ESI + 0x20]
0048be07  89 4e 28                 MOV dword ptr [ESI + 0x28],ECX
0048be0a  89 46 18                 MOV dword ptr [ESI + 0x18],EAX
0048be0d  5f                       POP EDI
0048be0e  c3                       RET
