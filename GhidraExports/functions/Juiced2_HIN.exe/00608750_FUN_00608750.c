// FUN_00608750 at 00608750

void FUN_00608750(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int local_4;
  
  iVar3 = DAT_007a0dfc;
  if (0x6ffff < *(int *)(DAT_007a0d50 + 0x654)) {
    if (DAT_00781068 <= 0.1) {
      if (DAT_007944bc == 0) goto LAB_006087b0;
      DAT_007944bc = 0;
    }
    else {
      if (DAT_007944bc != 0) goto LAB_006087b0;
      DAT_007944bc = 1;
    }
    FUN_00608720();
  }
LAB_006087b0:
  if (*(int *)(iVar3 + 0x28) != 0x1000) {
    if (*(int *)(iVar3 + 0x28) == 0x1001) {
      local_4 = 0;
      FUN_0044acb6();
      iVar2 = *(int *)(DAT_007af28c + 0x40);
      local_4 = iVar2;
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
      }
      FUN_0044acb6();
      iVar6 = 0;
      if (0 < *(int *)(iVar3 + 0x18)) {
        do {
          FUN_0060a2c0(&local_4);
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)(iVar3 + 0x18));
      }
      puVar4 = FUN_00639880();
      FUN_00639fb0((int *)*puVar4);
      if (iVar2 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
        uVar5 = InterlockedDecrement(piVar1 + 1);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
          *(undefined4 *)(iVar3 + 0x28) = 0x1000;
          return;
        }
      }
    }
    else {
      FUN_00608720();
    }
    *(undefined4 *)(iVar3 + 0x28) = 0x1000;
  }
  return;
}

