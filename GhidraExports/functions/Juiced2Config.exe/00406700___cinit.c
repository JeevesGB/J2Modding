// __cinit at 00406700

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 2005 Release */

int __cdecl __cinit(int param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((DAT_00418160 != (code *)0x0) &&
     (BVar1 = __IsNonwritableInCurrentImage((PBYTE)&DAT_00418160), BVar1 != 0)) {
    (*DAT_00418160)(param_1);
  }
  __initp_misc_cfltcvt_tab();
  iVar2 = __initterm_e((undefined4 *)&DAT_004111b8,(undefined4 *)&DAT_004111d4);
  if (iVar2 == 0) {
    _atexit(FUN_00409522);
    puVar3 = &DAT_004111b0;
    do {
      if ((code *)*puVar3 != (code *)0x0) {
        (*(code *)*puVar3)();
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 < &DAT_004111b4);
    if ((DAT_00418164 != (code *)0x0) &&
       (BVar1 = __IsNonwritableInCurrentImage((PBYTE)&DAT_00418164), BVar1 != 0)) {
      (*DAT_00418164)(0,2,0);
    }
    iVar2 = 0;
  }
  return iVar2;
}

