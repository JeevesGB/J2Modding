// FUN_004c4b8e at 004c4b8e

undefined4 __cdecl FUN_004c4b8e(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int local_14;
  int local_c;
  
  if (param_1 == 0xffff) {
    if (DAT_0079880c < 1) {
      return 1;
    }
    local_c = 1;
  }
  else {
    local_c = 0;
    if ((DAT_007a92a4 - DAT_007a92a0) / 0x277c ==
        (int)*(char *)(*(int *)(DAT_007992a8 + 0x48) + 0x4c)) {
      local_c = 2;
    }
    if ((0 < DAT_0079880c) || (iVar2 = FUN_004c60c8(), iVar2 != 0)) {
      local_c = 1;
    }
    uVar3 = DAT_00772fdc;
    if (local_c == 0) {
      local_14 = FUN_004c804e((ushort)param_1);
      local_c = 0;
      *param_3 = 0xc;
      uVar1 = 1;
      goto LAB_004c4c45;
    }
  }
  local_14 = -1;
  uVar3 = 0;
  *param_3 = 0xc;
  uVar1 = 0;
LAB_004c4c45:
  param_3[1] = local_14;
  param_3[2] = uVar3;
  param_3[3] = local_c;
  return uVar1;
}

