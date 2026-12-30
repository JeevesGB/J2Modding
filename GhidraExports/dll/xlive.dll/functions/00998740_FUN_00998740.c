// FUN_00998740 at 00998740

void FUN_00998740(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    uVar2 = 0;
    uVar1 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 0xc);
    uVar1 = *(uint *)(param_2 + 8) >> 1;
  }
  FUN_009985b6(param_1,uVar2,uVar1);
  return;
}

