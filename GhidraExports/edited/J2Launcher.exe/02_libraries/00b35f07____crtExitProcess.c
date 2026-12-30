// ___crtExitProcess at 00b35f07

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___crtExitProcess
   
   Library: Visual Studio 2003 Release */

void __cdecl ___crtExitProcess(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 unaff_retaddr;
  
  iVar1 = (*_DAT_10011038)(0x10011aec);
  if (iVar1 != 0) {
    pcVar2 = (code *)(*_DAT_10011138)(iVar1,0x10011adc);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(unaff_retaddr);
    }
  }
  (*_DAT_10011134)(unaff_retaddr);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

