// FUN_006a2650 at 006a2650

int * FUN_006a2650(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *in_EAX;
  uint uVar3;
  int iVar4;
  
  iVar2 = *in_EAX;
  if (iVar2 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = iVar2 + 0x3c;
  }
  if (iVar4 != *param_1) {
    if (iVar2 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = iVar2 + 0x3c;
      if (iVar4 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 0x40) + 4) + 8 + iVar4));
      }
    }
    iVar2 = *param_1;
    *param_1 = iVar4;
    if (iVar2 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
      uVar3 = InterlockedDecrement(piVar1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  return param_1;
}

