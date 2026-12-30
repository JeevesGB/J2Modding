// FUN_00937625 at 00937625

undefined4 __thiscall FUN_00937625(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  iVar1 = FUN_00937168(param_2);
  if (iVar1 == 0) {
    FUN_00937150();
    return 0;
  }
  uVar3 = param_1[2] + 1;
  if ((0 < (int)uVar3) && (uVar3 < 0x15555555)) {
    if (param_1[3] < (int)uVar3) {
      iVar1 = FUN_00936e58(*param_1,uVar3 * 0xc);
      if (iVar1 == 0) {
        FUN_00937150();
        return 0;
      }
      *param_1 = iVar1;
      iVar1 = FUN_00936e58(param_1[1],uVar3 * 4);
      if (iVar1 == 0) goto LAB_009376a3;
      param_1[1] = iVar1;
      param_1[3] = uVar3;
    }
    FUN_009685f7(param_1[2],&local_10,param_3);
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    param_1[2] = uVar3;
    uVar2 = 1;
  }
LAB_009376a3:
  FUN_00937150();
  return uVar2;
}

