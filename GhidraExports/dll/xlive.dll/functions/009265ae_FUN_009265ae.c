// FUN_009265ae at 009265ae

undefined4 * __thiscall
FUN_009265ae(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  param_1[1] = 0;
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 4);
  }
  uVar1 = FUN_0092f797(uVar1,param_3,param_4,param_5,param_1 + 1);
  *param_1 = uVar1;
  return param_1;
}

