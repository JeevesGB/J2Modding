// __cinit at 004018e4

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 2005 Release */

int __cdecl __cinit(int param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((DAT_0040b8b0 != (code *)0x0) &&
     (BVar1 = __IsNonwritableInCurrentImage((PBYTE)&DAT_0040b8b0), BVar1 != 0)) {
    (*DAT_0040b8b0)(param_1);
  }
  __initp_misc_cfltcvt_tab();
  iVar2 = __initterm_e((undefined4 *)&DAT_00408108,(undefined4 *)&DAT_00408120);
  if (iVar2 == 0) {
    _atexit((_func_4879 *)&LAB_004024e1);
    puVar3 = &DAT_00408100;
    do {
      if ((code *)*puVar3 != (code *)0x0) {
        (*(code *)*puVar3)();
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 < &DAT_00408104);
    if ((DAT_0040b8b4 != (code *)0x0) &&
       (BVar1 = __IsNonwritableInCurrentImage((PBYTE)&DAT_0040b8b4), BVar1 != 0)) {
      (*DAT_0040b8b4)(0,2,0);
    }
    iVar2 = 0;
  }
  return iVar2;
}

