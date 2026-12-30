// FUN_005c5cd0 at 005c5cd0

int FUN_005c5cd0(int param_1,int param_2,char *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 local_8 [4];
  int local_4;
  
  iVar3 = *(int *)(param_2 + 4);
  iVar2 = FUN_005702b0(param_3);
  if (iVar2 == 0) {
    *(int *)(param_1 + 4) = iVar3;
    if (iVar3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3));
    }
    return param_1;
  }
  uVar4 = 0;
  uVar5 = *(int *)(iVar3 + 0x104) - *(int *)(iVar3 + 0x100) >> 3;
  if (uVar5 != 0) {
    do {
      iVar3 = *(int *)(*(int *)(param_2 + 4) + 0x100);
      if (uVar4 != 0) {
        iVar3 = iVar3 + uVar4 * 8;
      }
      FUN_005c5cd0((int)local_8,iVar3,param_3);
      if (local_4 != 0) {
        iVar3 = *(int *)(*(int *)(local_4 + 4) + 4);
        *(int *)(param_1 + 4) = local_4;
        InterlockedIncrement((LONG *)(iVar3 + 8 + local_4));
        if (local_4 != 0) {
          piVar1 = (int *)(*(int *)(*(int *)(local_4 + 4) + 4) + 4 + local_4);
          uVar4 = InterlockedDecrement(piVar1 + 1);
          if ((uVar4 & 0x3fff) == 0) {
            if (0x4000 < (uVar4 & 0x7ffc000)) {
              (**(code **)(*piVar1 + 0xc))();
            }
            FUN_0056f130();
          }
        }
        return param_1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar5);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return param_1;
}

