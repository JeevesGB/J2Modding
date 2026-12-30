// FUN_008a966e at 008a966e

undefined4 __thiscall FUN_008a966e(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 2) {
    uVar1 = *(undefined4 *)(param_1 + 0x54);
  }
  else if (param_2 == 3) {
    uVar1 = *(undefined4 *)(param_1 + 0x58);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

