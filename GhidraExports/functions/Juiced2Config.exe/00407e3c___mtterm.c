// __mtterm at 00407e3c

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 2005 Release */

void __cdecl __mtterm(void)

{
  code *pcVar1;
  int iVar2;
  
  if (DAT_004152d0 != -1) {
    iVar2 = DAT_004152d0;
    pcVar1 = (code *)FUN_00407d93(DAT_004168d0);
    (*pcVar1)(iVar2);
    DAT_004152d0 = -1;
  }
  if (DAT_004152d4 != 0xffffffff) {
    TlsFree(DAT_004152d4);
    DAT_004152d4 = 0xffffffff;
  }
  __mtdeletelocks();
  return;
}

