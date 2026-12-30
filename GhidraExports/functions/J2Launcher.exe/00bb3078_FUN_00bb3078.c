// FUN_00bb3078 at 00bb3078

int __fastcall FUN_00bb3078(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  if (param_1 != (int *)0x0) {
    LOCK();
    *param_1 = *param_1 + -1;
    UNLOCK();
    piVar1 = (int *)(param_1[0x44] + -1);
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
    }
    piVar1 = (int *)(param_1[0x48] + -1);
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
    }
    piVar1 = (int *)(param_1[0x46] + -1);
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
    }
    piVar1 = (int *)(param_1[0x4c] + -1);
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
    }
    iVar2 = 6;
    iVar5 = 0xf227;
    do {
      iVar4 = iVar5;
      if (*(int *)(iVar2 + -0x10) != iVar4) {
        piVar1 = *(int **)(iVar2 + -1);
        iVar2 = iVar2 + -2;
        if (piVar1 != (int *)0x0) {
          LOCK();
          *piVar1 = *piVar1 + -1;
          UNLOCK();
        }
      }
      iVar3 = iVar2 + -1;
      if (*(int *)(iVar2 + -9) != 0) {
        piVar1 = *(int **)(iVar2 + 6);
        iVar3 = iVar2 + -3;
        if (piVar1 != (int *)0x0) {
          LOCK();
          *piVar1 = *piVar1 + -1;
          UNLOCK();
        }
      }
      iVar5 = iVar4 + -1;
      iVar2 = iVar3 + 0x1e;
    } while (iVar2 != 0);
    LOCK();
    piVar1 = (int *)(*(int *)(iVar4 + 0x157) + 0x160);
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  return iVar5;
}

