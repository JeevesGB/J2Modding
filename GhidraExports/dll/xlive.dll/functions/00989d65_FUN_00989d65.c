// FUN_00989d65 at 00989d65

undefined4 FUN_00989d65(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = param_1;
  uVar5 = 0;
  uVar4 = 0;
  uVar2 = FUN_009870f1(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = uVar2;
  iVar3 = FUN_0098c1db(*(undefined4 *)(param_1 + 8));
  if (iVar3 == 0) {
    if (((*(int *)(param_1 + 0x10) == 0) || (*(int *)(param_1 + 0xc) != 1)) ||
       ((*(uint *)(*(int *)(param_1 + 0x10) + 4) & 0xf0000000) != 0xe0000000)) {
      return 0x80070490;
    }
    iVar3 = FUN_00543191(0x348);
    if (iVar3 == 0) {
      param_1 = 0;
    }
    else {
      param_1 = FUN_0098cdab();
    }
    if (param_1 == 0) {
      return 0x8007000e;
    }
    uVar4 = (*(undefined4 **)(iVar1 + 0x10))[1];
    uVar5 = **(undefined4 **)(iVar1 + 0x10);
    *(undefined4 *)(iVar1 + 0x10) = 0;
    FUN_0098e394(*(undefined4 *)(iVar1 + 8),uVar5,uVar4);
    iVar3 = param_1;
  }
  param_1 = iVar3;
  if (*(int *)(iVar1 + 0x10) == 0) {
    uVar4 = FUN_00987acf(param_1,iVar1,uVar5,uVar4);
  }
  else {
    uVar4 = FUN_0099b13d(param_1,iVar1);
  }
  if (param_1 != 0) {
    FUN_0098e5a1();
  }
  return uVar4;
}

