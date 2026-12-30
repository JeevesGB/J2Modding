// __cinit at 006be5ab

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 2005 Release */

int __cdecl __cinit(int param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined4 *puVar3;
  
  BVar1 = __IsNonwritableInCurrentImage((PBYTE)&PTR___fpmath_006e2010);
  if (BVar1 != 0) {
    __fpmath(param_1);
  }
  __initp_misc_cfltcvt_tab();
  iVar2 = __initterm_e((undefined4 *)&DAT_006dff10,(undefined4 *)&DAT_006dff30);
  if (iVar2 == 0) {
    _atexit((_func_4879 *)&LAB_006c34ee);
    puVar3 = &DAT_006df53c;
    do {
      if ((code *)*puVar3 != (code *)0x0) {
        (*(code *)*puVar3)();
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 < &DAT_006dff0c);
    if ((DAT_007e1534 != (code *)0x0) &&
       (BVar1 = __IsNonwritableInCurrentImage((PBYTE)&DAT_007e1534), BVar1 != 0)) {
      (*DAT_007e1534)(0,2,0);
    }
    iVar2 = 0;
  }
  return iVar2;
}

