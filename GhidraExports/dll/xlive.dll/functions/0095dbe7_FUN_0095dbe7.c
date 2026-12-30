// FUN_0095dbe7 at 0095dbe7

undefined4 __fastcall FUN_0095dbe7(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10 [3];
  
  if (param_1[0x16] == 0) {
    return 0;
  }
  iVar1 = FUN_0093889f(param_1[0x16]);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_00957940();
  if (((param_1[0x15] != 0) && ((*(byte *)(param_1 + 0x25) & 1) == 0)) &&
     (iVar3 = FUN_0095324e(*param_1), iVar3 != 0)) {
    FUN_00938eed(param_1[0x15],local_10);
    FUN_00938eed(param_1[0x16],&local_1c);
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    FUN_0091d1a8(iVar1,uVar2,param_1[0x1b],param_1[0x18],param_1[0x20],&local_30);
    local_10[0] = local_28;
    FUN_00938f19(param_1[0x15],local_10);
  }
  uVar4 = FUN_0055efc2();
  param_1[0x1c] = uVar4 / (uint)param_1[0x22];
  if ((*(byte *)(param_1 + 0x25) & 2) != 0) {
    if ((param_1[0x1e] != 0) &&
       (iVar3 = *(int *)(param_1[0x1e] + (uVar4 / (uint)param_1[0x22]) * 4), param_1[0x1d] != iVar3)
       ) {
      param_1[0x1d] = iVar3;
      FUN_009578cd();
    }
    if ((*(byte *)(param_1 + 0x25) & 2) != 0) goto LAB_0095dd74;
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = (float)param_1[0x30];
  local_14 = param_1[0x31];
  FUN_0091d1a8(iVar1,uVar2,0xffffffff,param_1[0x18],param_1[0x20],&local_20);
  if (((float)param_1[0x30] < local_18) || (uVar2 = 0, param_1[0x1d] != 0)) {
    uVar2 = 1;
  }
  FUN_00942c3e(param_1[1],uVar2);
  param_1[3] = (uint)(param_1[0x1d] != 0);
  FUN_00957952(param_1 + 1);
  FUN_00942c3e(param_1[5],uVar2);
  param_1[7] = (uint)((float)param_1[0x30] < local_18);
  FUN_00957952(param_1 + 5);
  FUN_00942c3e(param_1[9],0);
  FUN_00942c3e(param_1[0xd],0);
LAB_0095dd74:
  if (param_1[0x11] == 0) {
    if (param_1[0x13] != 0) {
      FUN_00936e40(param_1[0x13]);
      param_1[0x13] = 0;
      param_1[0x14] = 0;
    }
  }
  else {
    iVar1 = param_1[0x12];
    if ((int)param_1[0x14] < iVar1) {
      iVar1 = FUN_00936e58(param_1[0x13],iVar1 << 4);
      if (iVar1 == 0) {
        return 0x8007000e;
      }
      param_1[0x13] = iVar1;
      iVar1 = param_1[0x12];
      param_1[0x14] = iVar1;
    }
    iVar3 = 0;
    if (0 < iVar1) {
      iVar1 = 0;
      do {
        *(undefined4 *)(iVar1 + 0xc + param_1[0x13]) = *(undefined4 *)(iVar1 + 0xc + param_1[0x11]);
        *(undefined4 *)(iVar1 + 8 + param_1[0x13]) = *(undefined4 *)(iVar1 + 8 + param_1[0x11]);
        *(int *)(param_1[0x13] + iVar1) = *(int *)(param_1[0x11] + iVar1) - param_1[0x1d];
        *(int *)(iVar1 + 4 + param_1[0x13]) = *(int *)(param_1[0x11] + 4 + iVar1) - param_1[0x1d];
        iVar3 = iVar3 + 1;
        iVar1 = iVar1 + 0x10;
      } while (iVar3 < (int)param_1[0x12]);
    }
  }
  return 0;
}

