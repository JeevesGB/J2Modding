// FUN_009aef02 at 009aef02

undefined4
FUN_009aef02(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 8))();
  if (iVar1 == 0) {
    uVar2 = FUN_009b12fe(param_3,param_4,param_5);
  }
  else if (iVar1 == 1) {
    uVar2 = FUN_009b3ffa(param_2,param_3,param_4,param_5);
  }
  else {
    uVar2 = 0x807a1009;
  }
  return uVar2;
}

