// FUN_00769803 at 00769803

void FUN_00769803(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 != (int *)0x0) {
    uVar3 = 0;
    if (param_1[3] != 0) {
      do {
        iVar2 = *(int *)(*param_1 + uVar3 * 4);
        while (iVar2 != 0) {
          iVar1 = *(int *)(iVar2 + 4);
          FUN_0076374b(iVar2);
          iVar2 = iVar1;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)param_1[3]);
    }
    FUN_0076374b(*param_1);
    FUN_0076374b(param_1);
  }
  return;
}

