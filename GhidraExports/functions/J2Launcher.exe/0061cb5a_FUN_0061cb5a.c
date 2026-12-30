// FUN_0061cb5a at 0061cb5a

undefined4 __thiscall FUN_0061cb5a(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_007f6428();
  if (uVar1 < param_2) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4);
  }
  return uVar2;
}

