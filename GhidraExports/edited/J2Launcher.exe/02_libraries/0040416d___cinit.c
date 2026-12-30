// __cinit at 0040416d

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 2005 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((DAT_00443490 != (code *)0x0) && (iVar1 = FUN_00407702(&DAT_00443490), iVar1 != 0)) {
    (*DAT_00443490)(param_1);
  }
  __initp_misc_cfltcvt_tab();
  iVar1 = __initterm_e(&DAT_0040d21c,&DAT_0040d238);
  if (iVar1 == 0) {
    _atexit((_func_4879 *)&DAT_00404dc4);
    puVar2 = &DAT_0040d1b0;
    do {
      if ((code *)*puVar2 != (code *)0x0) {
        (*(code *)*puVar2)();
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 < &DAT_0040d218);
    if ((DAT_00443494 != (code *)0x0) && (iVar1 = FUN_00407702(&DAT_00443494), iVar1 != 0)) {
      (*DAT_00443494)(0,2,0);
    }
    iVar1 = 0;
  }
  return iVar1;
}

