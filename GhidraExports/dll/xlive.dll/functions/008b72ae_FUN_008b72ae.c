// FUN_008b72ae at 008b72ae

void __fastcall FUN_008b72ae(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 8) == 0) {
    uVar1 = FUN_009cebd4();
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  uVar2 = FUN_009cdf97();
  *(uint *)(param_1 + 0x10) = uVar2 & 0xffff;
  uVar1 = FUN_0093896f(*(undefined4 *)(param_1 + 4));
  FUN_008b71ee(uVar1,0,*(undefined4 *)(param_1 + 0x10));
  return;
}

