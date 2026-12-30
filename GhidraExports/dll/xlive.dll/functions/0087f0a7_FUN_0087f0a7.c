// FUN_0087f0a7 at 0087f0a7

undefined4 __thiscall FUN_0087f0a7(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (**(uint **)(param_2 + 0x10) == 0x200000a) {
    uVar1 = 0;
    *(undefined4 *)(param_2 + 8) = 1;
    if (*(short *)(param_1 + 0x24) != 0) {
      uVar1 = FUN_0087e3d0();
    }
  }
  else if ((**(uint **)(param_2 + 0x10) & 0x7e000000) == 0x4000000) {
    uVar1 = FUN_0087e811();
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

