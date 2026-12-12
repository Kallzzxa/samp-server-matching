; FUN_0041ddb0 @ 0x0041ddb0, 23 bytes
0041ddb0  8a 08                    mov cl, byte ptr [eax]
0041ddb2  8a 50 03                 mov dl, byte ptr [eax + 3]
0041ddb5  88 10                    mov byte ptr [eax], dl
0041ddb7  8a 50 02                 mov dl, byte ptr [eax + 2]
0041ddba  88 48 03                 mov byte ptr [eax + 3], cl
0041ddbd  8a 48 01                 mov cl, byte ptr [eax + 1]
0041ddc0  88 50 01                 mov byte ptr [eax + 1], dl
0041ddc3  88 48 02                 mov byte ptr [eax + 2], cl
0041ddc6  c3                       ret
