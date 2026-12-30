// FUN_0095ef93 at 0095ef93

undefined4 __thiscall FUN_0095ef93(int param_1,int param_2)

{
  uint *puVar1;
  
  *(undefined4 *)(param_2 + 8) = 1;
  puVar1 = (uint *)(param_1 + 0xf0);
  *puVar1 = *puVar1 | 0x40000;
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0095a649(*(undefined4 *)(param_2 + 0x10),1);
    if ((*puVar1 & 0x4000) != 0) {
      FUN_0095ee1e(*(undefined4 *)(param_2 + 0x10));
    }
  }
  return 0;
}

