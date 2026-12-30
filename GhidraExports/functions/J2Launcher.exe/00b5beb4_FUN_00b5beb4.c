// FUN_00b5beb4 at 00b5beb4

void __fastcall FUN_00b5beb4(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  LOCK();
  *param_1 = *param_1 + 1;
  UNLOCK();
  piVar1 = (int *)(param_1[0x44] + -1);
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  piVar1 = (int *)(param_1[0x48] + -1);
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  piVar1 = (int *)(param_1[0x46] + -1);
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  piVar1 = (int *)(param_1[0x4c] + -1);
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  iVar2 = 6;
  piVar1 = (int *)0xf2bd;
  do {
    if (*(int **)(iVar2 + -0x10) != piVar1) {
      piVar1 = *(int **)(iVar2 + -1);
      iVar2 = iVar2 + -2;
      if (piVar1 != (int *)0x0) {
        LOCK();
        *piVar1 = *piVar1 + 1;
        UNLOCK();
      }
    }
    iVar3 = iVar2 + -1;
    if (*(int *)(iVar2 + -9) != 0) {
      piVar1 = *(int **)(iVar2 + 6);
      iVar3 = iVar2 + -3;
      if (piVar1 != (int *)0x0) {
        LOCK();
        *piVar1 = *piVar1 + 1;
        UNLOCK();
      }
    }
    piVar1 = (int *)((int)piVar1 + -1);
    iVar2 = iVar3 + 0x1e;
  } while (iVar2 != 0);
  LOCK();
  *(int *)(param_1[0x56] + 0x160) = *(int *)(param_1[0x56] + 0x160) + 1;
  UNLOCK();
  return;
}

