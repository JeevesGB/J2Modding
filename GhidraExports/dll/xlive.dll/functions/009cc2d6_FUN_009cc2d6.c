// FUN_009cc2d6 at 009cc2d6

undefined4 __thiscall FUN_009cc2d6(int param_1,int *param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  if (*param_2 == 1) {
    uVar2 = FUN_0093896f(*(undefined4 *)(param_1 + 4));
    uVar1 = FUN_009cdf97();
    FUN_008b71ee(uVar2,0,uVar1);
    *param_3 = 1;
  }
  *param_3 = 0;
  return 0;
}

