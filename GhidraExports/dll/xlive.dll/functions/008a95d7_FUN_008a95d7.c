// FUN_008a95d7 at 008a95d7

undefined4 __thiscall FUN_008a95d7(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  if (param_2 == 2) {
    if (param_3 == 1) {
      uVar1 = *(undefined4 *)(param_1 + 0x34);
    }
    else if (param_3 == 2) {
      uVar1 = *(undefined4 *)(param_1 + 0x38);
    }
  }
  else if (param_2 == 3) {
    if (param_3 == 1) {
      uVar1 = *(undefined4 *)(param_1 + 0x44);
    }
    else if (param_3 == 2) {
      uVar1 = *(undefined4 *)(param_1 + 0x48);
    }
  }
  return uVar1;
}

