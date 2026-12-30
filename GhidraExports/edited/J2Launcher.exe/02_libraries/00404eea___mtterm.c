// __mtterm at 00404eea

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 2005 Release */

void __cdecl __mtterm(void)

{
  code *pcVar1;
  
  if (DAT_00440610 != -1) {
    pcVar1 = (code *)__decode_pointer(DAT_00442018,DAT_00440610);
    (*pcVar1)();
    DAT_00440610 = -1;
  }
  if (DAT_00440614 != 0xffffffff) {
    TlsFree(DAT_00440614);
    DAT_00440614 = 0xffffffff;
  }
  __mtdeletelocks();
  return;
}

