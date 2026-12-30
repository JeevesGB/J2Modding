// FUN_0086971e at 0086971e

void FUN_0086971e(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int local_110;
  int local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_110 = 0;
  local_10c = param_3;
  FUN_008688b4(param_1);
  iVar1 = FUN_00868f09(param_1,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 4),6,
                       &local_110);
  iVar2 = local_110;
  if ((iVar1 == 0) && (*(int *)(local_110 + 0xc) == 0x30)) {
    memset(&local_108,0,0x100);
    iVar2 = FUN_00869510(iVar2,local_10c,0x4b5,&local_10c,&local_108);
    if ((iVar2 == 0) && (local_10c == 0x18)) {
      *param_4 = local_108;
      param_4[1] = local_104;
      param_4[0x151] = local_100;
      param_4[0x152] = uStack_fc;
      param_4[0x153] = uStack_f8;
      param_4[0x154] = uStack_f4;
      goto LAB_008697fc;
    }
  }
  param_4[0x14c] = 0;
  param_4[0x14d] = 0;
  param_4[0x14e] = 0;
  param_4[0x14f] = 0;
  param_4[0x150] = 0;
LAB_008697fc:
  FUN_0086891f();
  FUN_0045228a();
  return;
}

