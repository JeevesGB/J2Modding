// FUN_00425433 at 00425433

void FUN_00425433(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *local_24 [3];
  int local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  local_10 = 0x3f800000;
  if (param_2 != 0) {
    local_10 = DAT_0078b7c4;
  }
  uVar4 = 0x66c;
  do {
    iVar2 = *(int *)(uVar4 + *(int *)(DAT_007a08e8 + 0x3a4));
    if (iVar2 != 0) {
      uVar1 = *(undefined4 *)(iVar2 + 0x124);
      if (param_2 == 0) {
        FUN_005c7ed0(uVar1,0x20000);
      }
      else {
        FUN_005c7fa0(uVar1,0x20000);
      }
    }
    uVar4 = uVar4 + 4;
  } while (uVar4 < 0x680);
  local_24[0] = "SPOTLIGHT_START_LEFTUPMESH";
  local_24[1] = "SPOTLIGHT_START_RIGHTUPMESH";
  local_24[2] = "SPOTLIGHT_START_TOPMESH";
  local_8 = 0;
  do {
    iVar2 = FUN_004251b3(local_24[local_8]);
    if (iVar2 != -1) {
      iVar2 = *(int *)(param_1 + 0x9208 + iVar2 * 4);
      iVar3 = (*(int *)(iVar2 + 0x24) - *(int *)(iVar2 + 0x20)) / 0xa0;
      if (iVar3 != 0) {
        local_c = 0;
        local_18 = iVar3;
        do {
          iVar3 = *(int *)(iVar2 + 0x20) + local_c;
          if ((((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0x94), iVar3 != 0)) &&
              ((*(int *)(iVar3 + 0x104) - *(int *)(iVar3 + 0x100) & 0xfffffff8U) != 0)) &&
             ((iVar3 = *(int *)(*(int *)(iVar3 + 0x100) + 4), iVar3 != 0 &&
              (*(int *)(*(int *)(iVar3 + 0x100) + 4) != 0)))) {
            FUN_0056f0c0();
            FUN_0042b5bf();
            *(uint *)(local_14 + 0x16c) = -(uint)(param_2 != 0) & 0x24;
            FUN_00624ac0(*(undefined4 *)(local_14 + 300),*(undefined4 *)(local_14 + 0x130),
                         *(undefined4 *)(local_14 + 0x134),local_10);
            FUN_00499328();
          }
          local_c = local_c + 0xa0;
          local_18 = local_18 + -1;
        } while (local_18 != 0);
      }
    }
    local_8 = local_8 + 1;
  } while (local_8 < 3);
  return;
}

