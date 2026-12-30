// FUN_008856b5 at 008856b5

void FUN_008856b5(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0xc9);
  iVar2 = FUN_00883e75(*param_1,uVar1);
  if (-1 < iVar2) {
    uVar1 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x7e);
    iVar2 = FUN_00883e75(param_1[1],uVar1);
    if (-1 < iVar2) {
      iVar2 = FUN_00885301(param_1[3]);
      if (-1 < iVar2) {
        iVar2 = FUN_0094cf02(param_1[4],1);
        if (((-1 < iVar2) && (*(int *)(DAT_00a7900c + 0x6e0) == 0)) &&
           (*(int *)(DAT_00a7900c + 0x6e4) == 0)) {
          iVar2 = FUN_00557018(param_1[5],0);
          if (-1 < iVar2) {
            FUN_00557018(param_1[6],0);
          }
        }
      }
    }
  }
  return;
}

