; ___crtExitProcess @ 0x004a27cb, 47 bytes
004a27cb  68 0c 06 4c 00           PUSH 0x4c060c
004a27d0  ff 15 c8 21 4b 00        CALL dword ptr [0x004b21c8]
004a27d6  85 c0                    TEST EAX,EAX
004a27d8  74 16                    JZ 0x004a27f0
004a27da  68 fc 05 4c 00           PUSH 0x4c05fc
004a27df  50                       PUSH EAX
004a27e0  ff 15 ac 20 4b 00        CALL dword ptr [0x004b20ac]
004a27e6  85 c0                    TEST EAX,EAX
004a27e8  74 06                    JZ 0x004a27f0
004a27ea  ff 74 24 04              PUSH dword ptr [ESP + 0x4]
004a27ee  ff d0                    CALL EAX
004a27f0  ff 74 24 04              PUSH dword ptr [ESP + 0x4]
004a27f4  ff 15 c4 21 4b 00        CALL dword ptr [0x004b21c4]
; batch17 r3 tail extension 47->48 bytes (orig .text)
004a27fa  cc 
