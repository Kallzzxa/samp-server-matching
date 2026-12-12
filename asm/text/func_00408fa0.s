; FUN_00408fa0 @ 0x00408fa0, 27 bytes
00408fa0  8b d0                    MOV EDX,EAX
00408fa2  c1 ea 18                 SHR EDX,0x18
00408fa5  88 11                    MOV byte ptr [ECX],DL
00408fa7  8b d0                    MOV EDX,EAX
00408fa9  c1 ea 10                 SHR EDX,0x10
00408fac  88 51 01                 MOV byte ptr [ECX + 0x1],DL
00408faf  8b d0                    MOV EDX,EAX
00408fb1  c1 ea 08                 SHR EDX,0x8
00408fb4  88 51 02                 MOV byte ptr [ECX + 0x2],DL
00408fb7  88 41 03                 MOV byte ptr [ECX + 0x3],AL
00408fba  c3                       RET
