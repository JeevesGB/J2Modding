// FUN_00937c63 at 00937c63

void __thiscall FUN_00937c63(undefined4 *param_1,float param_2,float param_3,byte param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  undefined1 *puVar6;
  undefined1 local_28 [36];
  
  if (param_2 < 0.0) {
    param_2 = 0.0;
  }
  if (param_3 < 0.0) {
    param_3 = 0.0;
  }
  iVar1 = param_1[10];
  if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0xf0) & 0x20) != 0)) {
    if (((byte)param_1[0x3a] & 5) == 5) {
      param_2 = (*(float *)(iVar1 + 0xc) * param_2) / *(float *)(iVar1 + 0x104);
    }
    if (((byte)param_1[0x3a] & 10) == 10) {
      param_3 = (*(float *)(iVar1 + 0x10) * param_3) / *(float *)(iVar1 + 0x108);
    }
  }
  uVar2 = param_1[0x3c];
  param_1[0x3c] = uVar2 | 0x10;
  if ((param_4 & 1) == 0) {
    param_2 = (float)param_1[3];
  }
  if ((param_4 & 2) == 0) {
    param_3 = (float)param_1[4];
  }
  FUN_009378d7(param_1[3],param_1[4],param_2,param_3);
  puVar6 = local_28;
  param_1[3] = param_2;
  param_1[4] = param_3;
  uVar4 = FUN_0093eb98(*param_1);
  FUN_009424db(uVar4,puVar6);
  if (((byte)uVar2 & 0x10) != 0x10) {
    param_1[0x3c] = param_1[0x3c] & 0xffffffef;
  }
  puVar3 = (undefined4 *)param_1[6];
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0093789e(param_1[3],param_1[4],param_2,param_3);
    puVar6 = local_28;
    uVar4 = FUN_0093eb98(*puVar3);
    FUN_009424db(uVar4,puVar6);
  }
  FUN_0090f5b7(0x80d);
  uVar4 = extraout_ECX;
  uVar5 = FUN_0093eb98(*param_1);
  FUN_009424db(uVar5,uVar4);
  return;
}

