// __mtterm at 10001778

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 2005 Release */

void __cdecl __mtterm(void)

{
  code *pcVar1;
  int iVar2;
  
  if (DAT_1000a004 != -1) {
    iVar2 = DAT_1000a004;
    pcVar1 = (code *)FUN_100016cf(DAT_1000ad48);
    (*pcVar1)(iVar2);
    DAT_1000a004 = -1;
  }
  if (DAT_1000a008 != 0xffffffff) {
    TlsFree(DAT_1000a008);
    DAT_1000a008 = 0xffffffff;
  }
  __mtdeletelocks();
  return;
}

