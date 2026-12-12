; __endthreadex @ 0x004a1e2b, 48 bytes
004a1e2b  a1 b0 c0 4e 00           MOV EAX,[0x004ec0b0]
004a1e30  85 c0                    TEST EAX,EAX
004a1e32  74 02                    JZ 0x004a1e36
004a1e34  ff d0                    CALL EAX
004a1e36  56                       PUSH ESI
004a1e37  e8 41 39 00 00           CALL 0x004a577d
004a1e3c  8b f0                    MOV ESI,EAX
004a1e3e  85 f6                    TEST ESI,ESI
004a1e40  75 08                    JNZ 0x004a1e4a
004a1e42  6a 10                    PUSH 0x10
004a1e44  e8 95 15 00 00           CALL 0x004a33de
004a1e49  59                       POP ECX
004a1e4a  56                       PUSH ESI
004a1e4b  e8 e5 3a 00 00           CALL 0x004a5935
004a1e50  59                       POP ECX
004a1e51  ff 74 24 08              PUSH dword ptr [ESP + 0x8]
004a1e55  ff 15 b8 21 4b 00        CALL dword ptr [0x004b21b8]
; batch17 r3 tail extension 48->49 bytes (orig .text)
004a1e5b  5e 
