// FUN_00931684 at 00931684

undefined4 FUN_00931684(int param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar1 = *(uint *)(param_1 + 0xa0);
  for (; uVar1 < param_2; param_2 = param_2 - uVar1) {
    FUN_00930d2d(param_1,*(undefined4 *)(param_1 + 0x9c),*(undefined4 *)(param_1 + 0xa0));
  }
  if (param_2 != 0) {
    FUN_00930d2d(param_1,*(undefined4 *)(param_1 + 0x9c),param_2);
  }
  iVar3 = FUN_00930d46(param_1);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    bVar2 = *(byte *)(param_1 + 0x10c) & 0x20;
    if (((bVar2 == 0) || ((*(uint *)(param_1 + 0x5c) & 0x200) != 0)) &&
       ((bVar2 != 0 || ((*(uint *)(param_1 + 0x5c) & 0x400) == 0)))) {
      FUN_0092cdd7(param_1,&DAT_004365b0);
    }
    else {
      FUN_0092ce05(param_1,&DAT_004365b0);
    }
    uVar4 = 1;
  }
  return uVar4;
}

