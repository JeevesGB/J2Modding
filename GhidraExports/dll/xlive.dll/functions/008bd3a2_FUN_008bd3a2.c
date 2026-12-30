// FUN_008bd3a2 at 008bd3a2

undefined4 __thiscall FUN_008bd3a2(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_2 < 4) {
    uVar1 = *(undefined4 *)(param_1 + 0x2a0 + param_2 * 4);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

