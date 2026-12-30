// FUN_00629f10 at 00629f10

void FUN_00629f10(int *param_1,uint param_2)

{
  int *piVar1;
  bool bVar2;
  uint *in_EAX;
  undefined3 extraout_var;
  uint uVar3;
  uint uVar4;
  
  uVar3 = *in_EAX;
  if (uVar3 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(uVar3 + 4) + 4) + uVar3 + 8));
  }
  uVar4 = param_2;
  if (param_2 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_2 + 4) + 4) + 8 + param_2));
  }
  bVar2 = FUN_00628f40(uVar4,uVar3);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    uVar3 = param_2;
    if (param_2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_2 + 4) + 4) + 8 + param_2));
    }
    FUN_0062a2b0(uVar3);
  }
  else {
    FUN_0062a790((int)in_EAX,param_1);
    if (param_2 != *in_EAX) {
      if (param_2 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_2 + 4) + 4) + 8 + param_2));
      }
      uVar3 = *in_EAX;
      *in_EAX = param_2;
      if (uVar3 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(uVar3 + 4) + 4) + 4 + uVar3);
        uVar3 = InterlockedDecrement(piVar1 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
  }
  if (param_2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(param_2 + 4) + 4) + 4 + param_2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

