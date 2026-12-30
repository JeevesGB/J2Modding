// FUN_009266fe at 009266fe

undefined4 * __thiscall
FUN_009266fe(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_4 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_4 + 4);
  }
  uVar1 = FUN_009303fd(param_2,param_3,uVar1,param_1 + 1);
  *param_1 = uVar1;
  return param_1;
}

