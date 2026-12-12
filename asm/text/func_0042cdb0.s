; FUN_0042cdb0 @ 0x0042cdb0, 65 bytes
0042cdb0  56                       PUSH ESI
0042cdb1  57                       PUSH EDI
0042cdb2  8b b8 a8 01 00 00        MOV EDI,dword ptr [EAX + 0x1a8]
0042cdb8  85 ff                    TEST EDI,EDI
0042cdba  8b f1                    MOV ESI,ECX
0042cdbc  75 02                    JNZ 0x0042cdc0
0042cdbe  8b f8                    MOV EDI,EAX
0042cdc0  e8 6b ff ff ff           CALL 0x0042cd30
0042cdc5  8b ce                    MOV ECX,ESI
0042cdc7  b8 01 00 00 00           MOV EAX,0x1
0042cdcc  d3 e0                    SHL EAX,CL
0042cdce  8b 8f 50 01 00 00        MOV ECX,dword ptr [EDI + 0x150]
0042cdd4  0b c8                    OR ECX,EAX
0042cdd6  8a 87 58 01 00 00        MOV AL,byte ptr [EDI + 0x158]
0042cddc  89 8f 50 01 00 00        MOV dword ptr [EDI + 0x150],ECX
0042cde2  8a 4c 24 0c              MOV CL,byte ptr [ESP + 0xc]
0042cde6  0a c1                    OR AL,CL
0042cde8  88 87 58 01 00 00        MOV byte ptr [EDI + 0x158],AL
0042cdee  5f                       POP EDI
0042cdef  5e                       POP ESI
0042cdf0  c3                       RET
