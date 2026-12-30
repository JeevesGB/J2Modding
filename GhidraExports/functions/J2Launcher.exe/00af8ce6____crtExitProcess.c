// ___crtExitProcess at 00af8ce6

/* Library Function - Single Match
    ___crtExitProcess
   
   Library: Visual Studio 2003 Release */

void __cdecl ___crtExitProcess(int param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = FUN_0051f983(&PTR_DAT_0041c950);
  if (iVar1 != 0) {
    pcVar2 = (code *)switchD_00483135::caseD_fffffffd(iVar1,&PTR_DAT_0041c940);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(param_1);
    }
  }
  FUN_0041d46d(param_1);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

