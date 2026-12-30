// FUN_0093c616 at 0093c616

int FUN_0093c616(int param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined1 local_1c [24];
  
  bVar1 = (byte)param_3;
  if (((((3 < (byte)param_3) && ((byte)param_3 != 0xff)) && ((byte)param_3 != 0xfe)) &&
      ((byte)param_3 != 0xfd)) || ((param_1 == 0 || (param_2 == 0)))) {
    return -0x7ff8ffa9;
  }
  uVar3 = FUN_0093eb98(param_1);
  iVar4 = FUN_0093eb98(param_2);
  if (bVar1 == 0xfd) {
    uVar2 = FUN_0093b12a(uVar3);
    param_3 = CONCAT31(param_3._1_3_,uVar2);
  }
  iVar5 = FUN_008c398c(uVar3);
  for (iVar6 = iVar5; iVar6 != iVar4; iVar6 = FUN_008c398c(iVar6)) {
    if (iVar6 == 0) {
      return -0x7fff0001;
    }
  }
  FUN_00938acc(uVar3);
  if (iVar4 != iVar5) {
    iVar6 = FUN_0089f00a(uVar3,iVar4);
    while (iVar6 != iVar4) {
      param_1 = FUN_0089f00a(iVar6,0);
      FUN_00945542(iVar6);
      iVar6 = param_1;
    }
  }
  param_1 = 0;
  FUN_00938ce7(iVar4,&param_1);
  if (param_1 == 0) {
    FUN_00938ce7(uVar3,&param_1);
    if (param_1 == 0) {
      return -0x7fcffff5;
    }
    FUN_00938de7(uVar3,&param_2);
    iVar6 = FUN_00938e27(param_1,iVar4,param_2,uVar3);
    if (iVar6 < 0) {
      return iVar6;
    }
    FUN_0090f5b7(0x29);
    FUN_009455de(iVar4,extraout_ECX);
  }
  FUN_0093b14e(uVar3,iVar4);
  FUN_00937ae7(uVar3);
  FUN_009424db(iVar4,local_1c);
  if ((byte)param_3 != -2) {
    FUN_0093bef1(iVar4,param_3,1);
  }
  FUN_00938c35(uVar3,0);
  FUN_00938c35(iVar4,0);
  iVar6 = FUN_00937f8a(iVar4,DAT_00ab6118);
  if (iVar6 != 0) {
    *(undefined4 *)(iVar6 + 0x24) = uVar3;
  }
  FUN_0093c24b(uVar3);
  FUN_0093c276(iVar4);
  return 0;
}

