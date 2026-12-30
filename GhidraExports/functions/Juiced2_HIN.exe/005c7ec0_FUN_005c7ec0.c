// FUN_005c7ec0 at 005c7ec0

void __fastcall FUN_005c7ec0(int param_1)

{
  uint *puVar1;
  
  puVar1 = (uint *)(*(int *)(param_1 + 0x10) + 0x28);
  *puVar1 = *puVar1 & ~*(uint *)(param_1 + 0x14);
  return;
}

