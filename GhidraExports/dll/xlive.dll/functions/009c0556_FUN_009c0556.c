// FUN_009c0556 at 009c0556

uint __thiscall FUN_009c0556(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int local_c;
  int local_8;
  
  uVar1 = (uint)(**(int **)(param_1 + 4) != 0x3e5);
  *param_2 = uVar1;
  if (uVar1 == 0) {
LAB_009c0610:
    uVar1 = 0;
  }
  else {
    local_c = param_1;
    local_8 = param_1;
    uVar1 = Ordinal_1083(*(undefined4 *)(param_1 + 4),&local_8,1);
    if (uVar1 == 0x65b) {
      uVar1 = Ordinal_1082(*(undefined4 *)(param_1 + 4));
      if (uVar1 == 0x80070012) {
        uVar1 = 0;
      }
    }
    else if (0 < (int)uVar1) {
      uVar1 = uVar1 & 0xffff | 0x80070000;
    }
    if ((((-1 < (int)uVar1) && (uVar1 = FUN_009c0328(&local_c), -1 < (int)uVar1)) &&
        (uVar1 = FUN_009c02cb(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x10),
                              local_8), -1 < (int)uVar1)) && (local_8 == 0x100)) {
      puVar4 = *(undefined4 **)(param_1 + 4);
      for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      uVar1 = FUN_00538ebc(*(undefined4 *)(param_1 + 0xc),0,*(undefined4 *)(param_1 + 0x10),
                           *(undefined4 *)(param_1 + 8),0,*(undefined4 *)(param_1 + 4));
      if (uVar1 == 0x3e5) {
        *param_2 = 0;
        goto LAB_009c0610;
      }
      if (0 < (int)uVar1) {
        uVar1 = uVar1 & 0xffff | 0x80070000;
      }
    }
    if (*param_2 != 0) {
      uVar3 = 1;
      if (-1 < (int)uVar1) {
        uVar3 = 3;
      }
      uVar1 = FUN_009c183a(*(undefined4 *)(param_1 + 0x14),uVar3,uVar1);
    }
  }
  return uVar1;
}

