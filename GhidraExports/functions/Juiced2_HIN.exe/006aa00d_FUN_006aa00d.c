// FUN_006aa00d at 006aa00d

void __fastcall FUN_006aa00d(int param_1)

{
  if (*(undefined4 **)(param_1 + 8) == (undefined4 *)0x0) {
    return;
  }
  *(undefined4 *)(param_1 + 8) = **(undefined4 **)(param_1 + 8);
  return;
}

