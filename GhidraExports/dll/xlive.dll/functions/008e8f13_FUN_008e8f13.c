// FUN_008e8f13 at 008e8f13

undefined4 __thiscall FUN_008e8f13(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  local_8 = 0;
  if (param_2 == (undefined4 *)0x0) {
    local_8 = 0x80070057;
  }
  else if (*(int *)(param_1 + 0x44) == 0) {
    local_8 = 0x8000000a;
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x3c) * 0x30 + *(int *)(param_1 + 0x38));
    for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_2 = *puVar2;
      puVar2 = puVar2 + 1;
      param_2 = param_2 + 1;
    }
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + -1;
    *(uint *)(param_1 + 0x3c) = (*(int *)(param_1 + 0x3c) + 1U) % *(uint *)(param_1 + 0x48);
  }
  return local_8;
}

