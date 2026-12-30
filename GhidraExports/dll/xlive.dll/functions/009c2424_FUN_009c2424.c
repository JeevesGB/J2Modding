// FUN_009c2424 at 009c2424

undefined4 __thiscall FUN_009c2424(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  
  if ((param_3 & 3) == 0) {
    uVar1 = 0x8000ffff;
  }
  else {
    if (*(int *)(param_1 + 4) != 0) {
      if (*(int *)(param_1 + 4) != -8) {
        FUN_00891df3(param_1);
      }
      *(undefined4 *)(param_1 + 4) = 0;
    }
    uVar1 = 0;
  }
  return uVar1;
}

