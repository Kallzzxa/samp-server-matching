; FUN_004880d0 @ 0x004880d0, 28 bytes
004880d0  56                       PUSH ESI
004880d1  8b f1                    MOV ESI,ECX
004880d3  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
004880d6  85 c0                    TEST EAX,EAX
004880d8  74 10                    JZ 0x004880ea
004880da  50                       PUSH EAX
004880db  e8 68 7b 01 00           CALL 0x0049fc48
004880e0  83 c4 04                 ADD ESP,0x4
004880e3  c7 46 04 00 00 00 00     MOV dword ptr [ESI + 0x4],0x0
004880ea  5e                       POP ESI
004880eb  c3                       RET
