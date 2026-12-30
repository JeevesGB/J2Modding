// __mtterm at 00402691

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 2005 Release */

void __cdecl __mtterm(void)

{
  code *pcVar1;
  int iVar2;
  
  if (DAT_0040a300 != -1) {
    iVar2 = DAT_0040a300;
    pcVar1 = (code *)FUN_004025e8(DAT_0040b4b0);
    (*pcVar1)(iVar2);
    DAT_0040a300 = -1;
  }
  if (DAT_0040a304 != 0xffffffff) {
    TlsFree(DAT_0040a304);
    DAT_0040a304 = 0xffffffff;
  }
  __mtdeletelocks();
  return;
}

