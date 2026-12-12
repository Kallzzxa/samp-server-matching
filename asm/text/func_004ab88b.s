; __clrfp @ 0x004ab88b, 12 bytes
004ab88b  51                       PUSH ECX
004ab88c  dd 3c 24                 FNSTSW word ptr [ESP]
004ab88f  db e2                    FNCLEX
004ab891  0f bf 04 24              MOVSX EAX,word ptr [ESP]
004ab895  59                       POP ECX
004ab896  c3                       RET
