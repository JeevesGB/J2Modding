// FUN_00418548 at 00418548

void __fastcall FUN_00418548(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x20);
  *puVar1 = *(undefined4 *)(param_1 + 0x10);
  puVar1[1] = *(undefined4 *)(param_1 + 0x14);
  puVar1[2] = *(undefined4 *)(param_1 + 0x18);
  return;
}

