// FUN_004df916 at 004df916

void __thiscall FUN_004df916(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x200) * 0x10 + param_1);
  puVar1[3] = param_2 >> 0x1f;
  *puVar1 = 4;
  puVar1[2] = param_2;
  *(int *)(param_1 + 0x200) = *(int *)(param_1 + 0x200) + 1;
  return;
}

