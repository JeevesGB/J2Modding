// FUN_0068cb60 at 0068cb60

void FUN_0068cb60(int *param_1)

{
  int in_EAX;
  uint uVar1;
  void *this;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 != *(int **)(in_EAX + 0x310)) {
    if (param_1 != (int *)0x0) {
      InterlockedIncrement(param_1 + 1);
    }
    iVar2 = *(int *)(in_EAX + 0x310);
    *(int **)(in_EAX + 0x310) = param_1;
    if (iVar2 != 0) {
      FUN_005a0220();
    }
  }
  FUN_0068b570(param_1[3] - param_1[2] >> 3);
  this = (void *)(*(int *)(*(int *)(in_EAX + 0x55c) + 0xc) - *(int *)(*(int *)(in_EAX + 0x55c) + 8))
  ;
  iVar2 = 0;
  if (0 < (int)this / 0x98) {
    iVar3 = 0;
    do {
      piVar4 = param_1;
      if (param_1 != (int *)0x0) {
        InterlockedIncrement(param_1 + 1);
      }
      FUN_0067b680(*(int *)(*(int *)(*(int *)(in_EAX + 0x55c) + 8) + 4 + iVar3),piVar4);
      this = (void *)((*(int *)(*(int *)(in_EAX + 0x55c) + 0xc) -
                      *(int *)(*(int *)(in_EAX + 0x55c) + 8)) / 0x98);
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x98;
    } while (iVar2 < (int)this);
  }
  FUN_006910c0(this,(int *)(in_EAX + 0x138),in_EAX);
  if (param_1 != (int *)0x0) {
    uVar1 = InterlockedDecrement(param_1 + 1);
    if ((uVar1 & 0x3fff) == 0) {
      if (0x4000 < (uVar1 & 0x7ffc000)) {
        (**(code **)(*param_1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

