// __mtterm at 006c0172

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 2005 Release */

void __cdecl __mtterm(void)

{
  code *pcVar1;
  int iVar2;
  
  if (DAT_007658b0 != -1) {
    iVar2 = DAT_007658b0;
    pcVar1 = (code *)FUN_006c00c9(DAT_00797774);
    (*pcVar1)(iVar2);
    DAT_007658b0 = -1;
  }
  if (DAT_007658b4 != 0xffffffff) {
    TlsFree(DAT_007658b4);
    DAT_007658b4 = 0xffffffff;
  }
  __mtdeletelocks();
  return;
}

