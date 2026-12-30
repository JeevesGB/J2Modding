// FUN_0061e641 at 0061e641

undefined4 FUN_0061e641(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0061e61f(*(undefined4 *)(param_1 + 4),param_1 + 0xc,*(undefined4 *)(param_1 + 8));
  }
  return uVar1;
}

