// FUN_00628280 at 00628280

void __thiscall FUN_00628280(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  
  iVar2 = *param_1;
  if (iVar2 != *(int *)((int)this + 0x88)) {
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(iVar2 + 4));
    }
    iVar2 = *(int *)((int)this + 0x88);
    *(int *)((int)this + 0x88) = *param_1;
    if (iVar2 != 0) {
      InterlockedDecrement((LONG *)(iVar2 + 4));
    }
    if (*(int *)(*(int *)((int)this + 0x88) + 8) != 0) {
      param_1 = *(int **)(*(int *)((int)this + 0x88) + 8);
      InterlockedIncrement((LONG *)(*(int *)(param_1[1] + 4) + 8 + (int)param_1));
    }
    piVar4 = *(int **)((int)this + 0x98);
    if (piVar4 != *(int **)((int)this + 0x9c)) {
      do {
        iVar2 = *piVar4;
        piVar5 = (int *)(iVar2 + 0xc4);
        if (*piVar5 != 0) {
          piVar1 = (int *)(*(int *)(*(int *)(*piVar5 + 4) + 4) + 4 + *piVar5);
          uVar3 = InterlockedDecrement(piVar1 + 1);
          if ((uVar3 & 0x3fff) == 0) {
            if (0x4000 < (uVar3 & 0x7ffc000)) {
              (**(code **)(*piVar1 + 0xc))();
            }
            FUN_0056f130();
          }
        }
        (**(code **)(*param_1 + 0x18))(iVar2 + 0x44,piVar5);
        piVar4 = piVar4 + 1;
      } while (piVar4 != *(int **)((int)this + 0x9c));
    }
    piVar4 = (int *)(*(int *)(param_1[1] + 4) + 4 + (int)param_1);
    uVar3 = InterlockedDecrement(piVar4 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

