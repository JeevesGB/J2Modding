// FUN_009c6fc2 at 009c6fc2

undefined4 __fastcall FUN_009c6fc2(int param_1)

{
  undefined4 uVar1;
  
  if (*(uint *)(param_1 + 0x310) < *(uint *)(param_1 + 0x304)) {
    FUN_009c6d3f(*(uint *)(param_1 + 0x310) * 0x1f8 + *(int *)(param_1 + 0x300),
                 *(undefined4 *)(param_1 + 0xb8),*(undefined1 *)(param_1 + 0x6a4));
    uVar1 = FUN_009c3acd(param_1 + 0x318);
    return uVar1;
  }
  if (*(int *)(param_1 + 0xbc) != 0) {
    FUN_00942c3e(*(int *)(param_1 + 0xbc),0);
  }
  return 0;
}

