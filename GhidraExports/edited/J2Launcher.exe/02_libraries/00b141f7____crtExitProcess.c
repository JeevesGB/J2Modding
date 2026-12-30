// ___crtExitProcess at 00b141f7

/* Library Function - Single Match
    ___crtExitProcess
   
   Library: Visual Studio 2003 Release */

void __cdecl ___crtExitProcess(int param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = FUN_008d048d(0x40a3d0);
  if (iVar1 != 0) {
    pcVar2 = (code *)switchD_00409f6c::caseD_3(iVar1,0x40a3c0);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(param_1);
    }
  }
  switchD_00409f6c::caseD_2(param_1);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

