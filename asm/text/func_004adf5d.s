; __frnd @ 0x004adf5d, 17 bytes
004adf5d  51                       PUSH ECX
004adf5e  51                       PUSH ECX
004adf5f  dd 44 24 0c              FLD double ptr [ESP + 0xc]
004adf63  d9 fc                    FRNDINT
004adf65  dd 1c 24                 FSTP double ptr [ESP]
004adf68  dd 04 24                 FLD double ptr [ESP]
004adf6b  59                       POP ECX
004adf6c  59                       POP ECX
004adf6d  c3                       RET
