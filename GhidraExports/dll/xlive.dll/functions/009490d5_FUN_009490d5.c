// FUN_009490d5 at 009490d5

undefined4 FUN_009490d5(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00937f8a(param_1,DAT_00ab6104);
  if (iVar1 == 0) {
    uVar2 = 0x80070057;
  }
  else {
    *(undefined4 *)(iVar1 + 0x120) = param_2;
    uVar2 = 0;
  }
  return uVar2;
}

