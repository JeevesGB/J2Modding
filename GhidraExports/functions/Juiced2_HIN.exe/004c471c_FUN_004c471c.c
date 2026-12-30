// FUN_004c471c at 004c471c

void FUN_004c471c(int param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int *local_8;
  
  uVar1 = DAT_00798810;
  if ((DAT_007a9548 != 0) && (uVar3 = 0, DAT_00798810 != 0)) {
    local_8 = &DAT_00798814;
    do {
      piVar2 = FUN_004c418e(*local_8);
      if (((piVar2 != DAT_007a92fc) && ((int *)piVar2[2] != (int *)0x0)) &&
         (*(int *)piVar2[2] == param_1)) {
        FUN_005857a0(uVar3);
        FUN_005857a0(uVar3 + 10);
        return;
      }
      local_8 = local_8 + 5;
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return;
}

