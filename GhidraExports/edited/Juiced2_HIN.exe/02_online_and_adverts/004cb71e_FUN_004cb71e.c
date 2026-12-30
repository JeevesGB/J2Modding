// FUN_004cb71e at 004cb71e

void FUN_004cb71e(int param_1,undefined4 *param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_8;
  
  local_8 = 0x31;
  puVar3 = param_2;
  do {
    FUN_004cb7a6((void *)((param_1 - (int)param_2) + (int)puVar3),puVar3);
    puVar3 = puVar3 + 0x21;
    local_8 = local_8 + -1;
  } while (-1 < local_8);
  *(undefined4 *)(param_1 + 0x19c8) = param_2[0x672];
  puVar1 = (uint *)(param_1 + 0x19cc);
  *puVar1 = *puVar1 ^ (*puVar1 ^ param_2[0x673]) & 1;
  *puVar1 = (param_2[0x673] ^ *puVar1) & 2 ^ *puVar1;
  puVar3 = param_2 + 0x674;
  puVar4 = (undefined4 *)(param_1 + 0x19d0);
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(param_1 + 0x19f0) = param_2[0x67c];
  return;
}

