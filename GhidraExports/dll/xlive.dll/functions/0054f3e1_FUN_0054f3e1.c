// FUN_0054f3e1 at 0054f3e1

undefined4 FUN_0054f3e1(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    uVar1 = FUN_0054e6f2(param_2,*param_1,param_1[3],param_1[5],param_1[6],param_3);
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}

