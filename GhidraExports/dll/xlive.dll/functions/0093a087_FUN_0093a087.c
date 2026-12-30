// FUN_0093a087 at 0093a087

void __thiscall FUN_0093a087(int param_1,int param_2)

{
  uint *puVar1;
  
  if (param_2 == 0) {
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffffe;
  }
  else {
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 1;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    puVar1 = (uint *)(*(int *)(param_1 + 0x10) + 0x84);
    *puVar1 = *puVar1 | 1;
  }
  return;
}

