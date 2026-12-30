// __cinit at 1000140c

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 2005 Release */

int __cdecl __cinit(int param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((DAT_1000b890 != (code *)0x0) &&
     (BVar1 = __IsNonwritableInCurrentImage((PBYTE)&DAT_1000b890), BVar1 != 0)) {
    (*DAT_1000b890)(param_1);
  }
  __initp_misc_cfltcvt_tab();
  iVar2 = __initterm_e((undefined4 *)&DAT_100080fc,(undefined4 *)&DAT_10008110);
  if (iVar2 == 0) {
    _atexit((_func_4879 *)&LAB_10002483);
    puVar3 = &DAT_100080f4;
    do {
      if ((code *)*puVar3 != (code *)0x0) {
        (*(code *)*puVar3)();
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 < &DAT_100080f8);
    if ((DAT_1000b894 != (code *)0x0) &&
       (BVar1 = __IsNonwritableInCurrentImage((PBYTE)&DAT_1000b894), BVar1 != 0)) {
      (*DAT_1000b894)(0,2,0);
    }
    iVar2 = 0;
  }
  return iVar2;
}

