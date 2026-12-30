// FUN_0090c6c2 at 0090c6c2

undefined4 __thiscall FUN_0090c6c2(int param_1,int param_2)

{
  undefined4 uStack_10;
  
  FUN_009c396c(&param_2);
  if (*(int *)(param_1 + 0x154) == 1) {
    if (DAT_00ab594c != 0) {
      FUN_0090ba50(*(undefined4 *)(param_1 + 0x10),uStack_10,*(undefined4 *)(param_1 + 0x18),
                   *(undefined4 *)(param_1 + 0x1c));
    }
    if (DAT_00ab5948 != 0) {
      param_2 = param_1;
      FUN_009c396c(&param_2);
    }
  }
  return 0;
}

