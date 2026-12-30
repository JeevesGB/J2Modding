// FUN_00bf01d3 at 00bf01d3

undefined4 __thiscall FUN_00bf01d3(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00beff0b();
  if (uVar1 < param_2) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4);
  }
  return uVar2;
}

