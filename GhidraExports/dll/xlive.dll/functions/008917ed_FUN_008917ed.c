// FUN_008917ed at 008917ed

undefined4 __thiscall FUN_008917ed(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    *param_3 = 0;
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(DAT_00a799b4 + 0x58);
    FUN_009c007f(param_2);
    uVar1 = FUN_009c15ca(param_3,uVar1,0);
  }
  return uVar1;
}

