// FUN_009ca1f9 at 009ca1f9

void __fastcall FUN_009ca1f9(undefined2 *param_1)

{
  *param_1 = 0;
  *(undefined2 **)(param_1 + 0x800) = param_1;
  *(undefined4 *)(param_1 + 0x802) = 0x800;
  return;
}

