; __statfp @ 0x004ab880, 11 bytes
004ab880  51                       PUSH ECX
004ab881  9b dd 3c 24              FSTSW word ptr [ESP]
004ab885  0f bf 04 24              MOVSX EAX,word ptr [ESP]
004ab889  59                       POP ECX
004ab88a  c3                       RET
