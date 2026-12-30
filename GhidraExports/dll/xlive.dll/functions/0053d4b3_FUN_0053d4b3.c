// FUN_0053d4b3 at 0053d4b3

undefined4
FUN_0053d4b3(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 local_24 [4];
  undefined4 local_14;
  int local_c;
  
  uVar1 = 0;
  uVar3 = 0;
  if (param_1 < 4) {
    if ((*(uint *)(&DAT_00a6f070 + param_1 * 0x1a0) & 1) == 0) {
      uVar3 = 0x525;
      local_14 = uVar1;
    }
    else if ((*(uint *)(&DAT_00a6f070 + param_1 * 0x1a0) & 2) == 0) {
      uVar3 = 0x4dd;
      local_14 = uVar1;
    }
    else {
      puVar4 = local_24;
      for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      local_24[0] = (&DAT_00a6f0ac)[param_1 * 0x68];
      local_24[1] = (&DAT_00a6f0b0)[param_1 * 0x68];
      local_24[2] = param_2;
      local_24[3] = param_3;
      local_c = param_5;
      iVar2 = FUN_005382d7(0xfc,0x5800b,local_24,0);
      if (iVar2 < 0) {
        local_14 = 0;
      }
    }
  }
  else {
    uVar3 = 0x57;
    local_14 = uVar1;
  }
  if ((param_5 == 0) && (param_4 != (undefined4 *)0x0)) {
    *param_4 = local_14;
  }
  return uVar3;
}

