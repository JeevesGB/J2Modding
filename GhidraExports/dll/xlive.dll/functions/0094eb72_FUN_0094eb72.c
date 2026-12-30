// FUN_0094eb72 at 0094eb72

/* WARNING: Type propagation algorithm not settling */

int __thiscall FUN_0094eb72(float *param_1,float param_2)

{
  short *psVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 extraout_ECX;
  float local_28;
  float local_24 [6];
  int local_c;
  float local_8;
  
  local_8 = (float)FUN_00937f8a(param_1[0x13],DAT_00ab6270);
  if ((param_1[0x13] == 0.0) || (local_8 == 0.0)) {
    return -0x7fff0001;
  }
  iVar2 = FUN_0094e733(param_2);
  if (iVar2 < 0) {
    return iVar2;
  }
  psVar1 = (short *)param_1[0x3d];
  if ((psVar1 == (short *)0x0) || (*psVar1 == 0)) {
    FUN_0094c947();
    return iVar2;
  }
  local_c = 0;
  iVar2 = FUN_0094ce44(psVar1,param_1[0x3f]);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = FUN_00938ce7(param_1[0x13],&local_c);
  if (iVar2 < 0) {
    return iVar2;
  }
  if (local_c != 0) goto LAB_0094ec59;
  param_2 = 0.0;
  FUN_00938ce7(*param_1,&param_2);
  if (param_2 == 0.0) {
LAB_0094ec34:
    local_8 = *param_1;
  }
  else {
    do {
      local_8 = param_2;
      FUN_00938ce7(param_2,&param_2);
    } while (param_2 != 0.0);
    if (local_8 == 0.0) goto LAB_0094ec34;
  }
  FUN_00938c90(local_8,param_1[0x13]);
  FUN_0090f5b7(0x29);
  FUN_009455de(param_1[0x13],extraout_ECX);
LAB_0094ec59:
  puVar3 = (undefined4 *)FUN_0094c8db(param_1[0x13]);
  if (puVar3 != (undefined4 *)0x0) {
    param_2 = (float)puVar3[6];
    local_28 = 0.0;
    local_24[0] = 0.0;
    local_24[1] = 0.0;
    local_24[2] = 0.0;
    local_24[3] = 0.0;
    local_24[4] = 0.0;
    iVar2 = FUN_00953124(param_1[0x13],&local_28,local_24);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_00953124(*puVar3,local_24 + 3,local_24 + 4);
    if (iVar2 < 0) {
      return iVar2;
    }
    local_24[5] = local_28 - local_24[3];
    local_8 = local_24[0] - local_24[4];
    iVar2 = FUN_0091d1a8(puVar3[5],param_1[0x3d],0xffffffff,param_2,puVar3[7],local_24 + 1);
    if (iVar2 < 0) {
      return iVar2;
    }
    param_2 = local_24[3] + local_24[5];
    iVar2 = FUN_00938eb1(param_1[0x13],param_2,local_24[4] + local_8);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  FUN_0094e5c6(param_1[0x13]);
  return iVar2;
}

