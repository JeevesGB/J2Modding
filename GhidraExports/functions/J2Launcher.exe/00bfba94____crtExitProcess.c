// ___crtExitProcess at 00bfba94

/* Library Function - Single Match
    ___crtExitProcess
   
   Library: Visual Studio 2003 Release */

void __cdecl ___crtExitProcess(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 unaff_retaddr;
  
  iVar1 = FUN_00408b15(&PTR_DAT_0041b704);
  if (iVar1 != 0) {
    pcVar2 = (code *)FUN_00488d2d(iVar1,&PTR_DAT_0041b6f4);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(unaff_retaddr);
    }
  }
  (*(code *)0x49a0a)(unaff_retaddr);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

