// FUN_00986aad at 00986aad

void FUN_00986aad(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  _memset(param_1,0,0x130);
  param_1[5] = 0xffffffff;
  *param_1 = 0x1c;
  param_1[1] = 0x726f7453;
  param_1[2] = 0x3134336d;
  param_1[4] = 3;
  param_1[6] = 0x114;
  puVar3 = param_1 + 7;
  for (iVar2 = 0x45; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  uVar1 = FUN_004dcb82(param_1 + 7,0x45);
  param_1[3] = uVar1;
  return;
}

