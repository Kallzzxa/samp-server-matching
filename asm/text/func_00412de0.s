; FUN_00412de0 @ 0x00412de0, 57 bytes
00412de0  53                       PUSH EBX
00412de1  56                       PUSH ESI
00412de2  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00412de6  57                       PUSH EDI
00412de7  6a 05                    PUSH 0x5
00412de9  e8 22 50 ff ff           CALL 0x00407e10
00412dee  8b d8                    MOV EBX,EAX
00412df0  53                       PUSH EBX
00412df1  e8 5a 50 ff ff           CALL 0x00407e50
00412df6  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
00412dfa  83 c4 08                 ADD ESP,0x8
00412dfd  85 ff                    TEST EDI,EDI
00412dff  74 0b                    JZ 0x00412e0c
00412e01  e8 3a fe ff ff           CALL 0x00412c40
00412e06  88 06                    MOV byte ptr [ESI],AL
00412e08  46                       INC ESI
00412e09  4f                       DEC EDI
00412e0a  75 f5                    JNZ 0x00412e01
00412e0c  53                       PUSH EBX
00412e0d  e8 7e 50 ff ff           CALL 0x00407e90
00412e12  83 c4 04                 ADD ESP,0x4
00412e15  5f                       POP EDI
00412e16  5e                       POP ESI
00412e17  5b                       POP EBX
00412e18  c3                       RET
