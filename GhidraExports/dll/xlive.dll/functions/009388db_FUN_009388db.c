// FUN_009388db at 009388db

undefined4 FUN_009388db(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00937f8a(param_1,DAT_00ab6134);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    FUN_00937e95(param_2);
    uVar2 = 0;
  }
  return uVar2;
}

