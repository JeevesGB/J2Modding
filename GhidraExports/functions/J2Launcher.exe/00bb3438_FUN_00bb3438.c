// FUN_00bb3438 at 00bb3438

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00bb3438(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00bacad8();
  if (((_DAT_0000f55e & *(uint *)(iVar1 + 199)) == 0) || (*(int *)(iVar1 + 0xbe) == 0)) {
    FUN_00bb2978();
    piVar2 = *(int **)(iVar1 + 0xb7);
    if (piVar2 != _DAT_0000f42b) {
      if (piVar2 != (int *)0x0) {
        LOCK();
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if ((*piVar2 == 0) && (piVar2 != (int *)0xefe6)) {
          FUN_00baa528();
        }
      }
      *(int *)(iVar1 + 0xb7) = _DAT_0000f402 + -1;
      piVar2 = (int *)(_DAT_0000f3f4 + -1);
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    FUN_00bb2848();
  }
  else {
    piVar2 = *(int **)(iVar1 + 0xb5);
  }
  if (piVar2 == (int *)0x0) {
    FUN_00bac178();
  }
  return (int)piVar2 + -3;
}

