// FUN_009549ab at 009549ab

void FUN_009549ab(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 int param_9)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if ((((byte)DAT_00ab6418 & 2) == 0) || (param_9 != 0)) {
    if (*(int *)(param_2 + 8) == 0) {
      iVar3 = FUN_0093eb98(param_1);
      iVar1 = FUN_00949138();
      uVar2 = (uint)(iVar1 == iVar3);
    }
    else {
      uVar2 = *(uint *)(param_2 + 0xc);
    }
    if ((uVar2 == 0) || (iVar3 = FUN_0093af97(param_1,param_5,0,param_6), iVar3 < 0)) {
      if ((*(int *)(param_2 + 8) != 0) && (*(int *)(param_2 + 0xc) == 0)) {
        param_3 = param_7;
        param_4 = param_8;
      }
      FUN_0093aff3(param_1,param_3,param_4,0,0);
    }
  }
  else {
    FUN_0093aff3(param_1,param_3,param_4,0,0);
  }
  return;
}

