// FUN_0062a790 at 0062a790

void FUN_0062a790(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *in_EAX;
  uint uVar3;
  int iVar4;
  
  for (iVar4 = (int)param_2 - param_1 >> 2; 0 < iVar4; iVar4 = iVar4 + -1) {
    iVar2 = param_2[-1];
    param_2 = param_2 + -1;
    in_EAX = in_EAX + -1;
    if (iVar2 != *in_EAX) {
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
      }
      iVar2 = *in_EAX;
      *in_EAX = *param_2;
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
  }
  return;
}

