// FUN_0088ec21 at 0088ec21

undefined4 __thiscall FUN_0088ec21(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == *(int *)(param_1 + 0x40c)) {
    uVar1 = 0xb;
  }
  else {
    if (param_2 != *(int *)(param_1 + 0x410)) {
      return 0;
    }
    uVar1 = 0xc;
  }
  uVar1 = FUN_0086b94c(uVar1);
  FUN_009c7ce5(uVar1);
  return 0;
}

