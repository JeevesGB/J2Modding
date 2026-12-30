// FUN_008aea92 at 008aea92

undefined4 __thiscall FUN_008aea92(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_2 < *(uint *)(param_1 + 0xc)) {
    if (*(uint *)(param_1 + 0x10) < param_2) {
      param_2 = *(uint *)(param_1 + 0x10);
    }
    uVar1 = *(undefined4 *)(param_1 + 0x24 + param_2 * 4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

