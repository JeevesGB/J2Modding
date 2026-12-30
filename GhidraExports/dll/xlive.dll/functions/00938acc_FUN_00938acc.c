// FUN_00938acc at 00938acc

undefined4 FUN_00938acc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  
  iVar1 = FUN_00937f8a(param_1,DAT_00ab6118);
  if (iVar1 == 0) {
    uVar2 = 0x80070057;
  }
  else {
    if (*(int *)(iVar1 + 0x24) == 0) {
      iVar3 = FUN_008c398c(param_1);
      if (((iVar3 != 0) && (iVar4 = FUN_00937f8a(iVar3,DAT_00ab6118), iVar4 != 0)) &&
         ((*(byte *)(iVar4 + 0x38) & 3) != 0)) {
        FUN_0090f5b7(0x2a);
        FUN_009424db(iVar3,extraout_ECX_00);
      }
    }
    else {
      iVar3 = FUN_00937f8a(*(int *)(iVar1 + 0x24),DAT_00ab6118);
      if ((iVar3 != 0) && ((*(byte *)(iVar3 + 0x38) & 3) != 0)) {
        FUN_0090f5b7(0x2a);
        FUN_009424db(*(undefined4 *)(iVar1 + 0x24),extraout_ECX);
      }
    }
    if ((*(byte *)(iVar1 + 0x38) & 3) != 0) {
      FUN_0090f5b7(0x2a);
      FUN_009424db(param_1,extraout_ECX_01);
    }
    uVar2 = 0;
  }
  return uVar2;
}

