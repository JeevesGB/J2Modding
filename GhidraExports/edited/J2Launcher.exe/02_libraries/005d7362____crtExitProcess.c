// ___crtExitProcess at 005d7362

/* Library Function - Single Match
    ___crtExitProcess
   
   Library: Visual Studio 2003 Release */

void __cdecl ___crtExitProcess(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 unaff_retaddr;
  
  iVar1 = (*DAT_00cc74e6)(s_mscoree_dll_00c6c6c0);
  if (iVar1 != 0) {
    pcVar2 = (code *)(*(code *)PTR_FUN_00cc74e2)(iVar1,s_CorExitProcess_00c6c6b0);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(unaff_retaddr);
    }
  }
  (*(code *)PTR_FUN_00cc74ea)(unaff_retaddr);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

