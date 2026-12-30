// FUN_008931d3 at 008931d3

undefined4 __thiscall FUN_008931d3(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_009c073b(param_2);
    FUN_009c16a4(uVar1);
    uVar1 = FUN_009c16b4(*(undefined4 *)(DAT_00a799b4 + 0x58));
  }
  return uVar1;
}

