// FUN_008e91fb at 008e91fb

undefined4 __thiscall FUN_008e91fb(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  local_8 = 0;
  if (param_2 == (undefined4 *)0x0) {
    local_8 = 0x80070057;
  }
  else if (*(int *)(param_1 + 0xa4) == 0) {
    local_8 = 0x8000000a;
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x9c) * 0x90 + *(int *)(param_1 + 0x98));
    for (iVar1 = 0x24; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_2 = *puVar2;
      puVar2 = puVar2 + 1;
      param_2 = param_2 + 1;
    }
    *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + -1;
    *(uint *)(param_1 + 0x9c) = (*(int *)(param_1 + 0x9c) + 1U) % *(uint *)(param_1 + 0xa8);
  }
  return local_8;
}

