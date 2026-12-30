// FUN_004e06f1 at 004e06f1

undefined4 * FUN_004e06f1(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = *param_2;
  FUN_004e07d1(param_1 + 1,param_2 + 1);
  FUN_004e07d1(param_1 + 5,param_2 + 5);
  FUN_004e0836(param_1 + 9,param_2 + 9);
  FUN_004e0836(param_1 + 0xd,param_2 + 0xd);
  FUN_004c1004();
  FUN_0040c924(param_1 + 0x15);
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  puVar2 = param_2 + 0x23;
  puVar3 = param_1 + 0x23;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = param_2 + 0x33;
  puVar3 = param_1 + 0x33;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0040c924(param_1 + 0x43);
  return param_1;
}

