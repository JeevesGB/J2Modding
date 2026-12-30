// FUN_00896ec1 at 00896ec1

undefined4 __thiscall FUN_00896ec1(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    *param_3 = 0;
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_009c15ca(param_3,*(undefined4 *)(DAT_00a799b4 + 0x58),0);
  }
  return uVar1;
}

