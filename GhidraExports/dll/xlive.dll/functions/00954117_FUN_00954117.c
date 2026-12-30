// FUN_00954117 at 00954117

void __thiscall FUN_00954117(int param_1,int param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)(param_1 + 0xf0);
  *puVar1 = *puVar1 ^ (param_2 << 8 ^ *puVar1) & 0xf00;
  return;
}

