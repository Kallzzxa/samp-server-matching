; FUN_004a0822 @ 0x004a0822, 40 bytes
004a0822  d9 c0                    FLD ST0
004a0824  d9 fc                    FRNDINT
004a0826  d8 d9                    FCOMP
004a0828  b1 00                    MOV CL,0x0
004a082a  9b df e0                 FSTSW AX
004a082d  9e                       SAHF
004a082e  75 17                    JNZ 0x004a0847
004a0830  dc 0d c0 c0 4e 00        FMUL double ptr [0x004ec0c0]
004a0836  fe c1                    INC CL
004a0838  d9 c0                    FLD ST0
004a083a  d9 fc                    FRNDINT
004a083c  de d9                    FCOMPP
004a083e  9b df e0                 FSTSW AX
004a0841  9e                       SAHF
004a0842  75 02                    JNZ 0x004a0846
004a0844  fe c1                    INC CL
004a0846  c3                       RET
004a0847  dd d8                    FSTP ST0
004a0849  c3                       RET
