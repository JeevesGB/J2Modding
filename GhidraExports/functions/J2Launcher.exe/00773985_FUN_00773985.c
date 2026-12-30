// FUN_00773985 at 00773985

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4
FUN_00773985(int param_1,int param_2,int param_3,undefined4 param_4,int *param_5,int param_6)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int local_38 [2];
  int local_30;
  int local_28 [2];
  undefined4 local_20;
  undefined4 local_1c;
  int *local_18;
  int *local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_c = 1;
  local_8 = 0;
  if (((*(byte *)(param_6 + 0x3c) & 0x40) != 0) &&
     (pcVar1 = *(code **)(*(int *)(param_6 + 8) + 0x2c), pcVar1 != (code *)0x0)) {
    uVar2 = (*pcVar1)(param_1,param_2,param_3,param_4,param_5,param_6);
    return uVar2;
  }
  if (param_1 == 0x72) {
    iVar4 = 0x24;
    if (param_3 != 0x24) {
      uVar5 = 0x57;
      uVar2 = 0x83;
      goto LAB_00773a22;
    }
  }
  else {
    local_18 = local_28;
    iVar4 = FUN_0076bf50(param_1);
    *local_18 = iVar4;
    if (*local_18 == 0) {
      uVar5 = 0x61;
      uVar2 = 0x75;
LAB_00773a22:
      FUN_00762a94(4,0x75,uVar2,s___crypto_rsa_rsa_sign_c_00c85488,uVar5);
      return 0;
    }
    if (*(int *)(*local_18 + 0xc) == 0) {
      uVar5 = 0x66;
      uVar2 = 0x74;
      goto LAB_00773a22;
    }
    local_20 = 5;
    local_1c = 0;
    local_18[1] = (int)&local_20;
    local_14 = local_38;
    local_30 = param_2;
    local_38[0] = param_3;
    iVar4 = FUN_007650ee(&local_18,0);
    param_2 = 0;
  }
  iVar3 = FUN_007645d5(param_6);
  if (iVar3 + -0xb < iVar4) {
    uVar5 = 0x76;
    uVar2 = 0x70;
LAB_00773a81:
    FUN_00762a94(4,0x75,uVar2,s___crypto_rsa_rsa_sign_c_00c85488,uVar5);
    return 0;
  }
  if (param_1 != 0x72) {
    local_10 = FUN_007635ad(iVar3 + 1,s___crypto_rsa_rsa_sign_c_00c85488,0x7a);
    if (local_10 == 0) {
      uVar5 = 0x7d;
      uVar2 = 0x41;
      local_8 = 0;
      goto LAB_00773a81;
    }
    local_8 = local_10;
    FUN_007650ee(&local_18,&local_10);
    param_2 = local_8;
  }
  iVar4 = FUN_0076460a(iVar4,param_2,param_4,param_6,1);
  if (iVar4 < 1) {
    local_c = 0;
  }
  else {
    *param_5 = iVar4;
  }
  if (param_1 == 0x72) {
    return local_c;
  }
  FUN_0076b8c7(local_8,iVar3 + 1);
  FUN_0076374b(local_8);
  return local_c;
}

