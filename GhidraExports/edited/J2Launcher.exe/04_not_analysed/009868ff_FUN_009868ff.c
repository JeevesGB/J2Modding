// FUN_009868ff at 009868ff

void FUN_009868ff(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  _memset(param_1,0,0x130);
  param_1[5] = 0xffffffff;
  *param_1 = 0x1c;
  param_1[1] = 0x31386772;
  param_1[2] = 0x316c366f;
  param_1[4] = 3;
  param_1[6] = 0x114;
  puVar3 = param_1 + 7;
  for (iVar2 = 0x45; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  uVar1 = FUN_004dcbe3(param_1 + 7,0x45);
  param_1[3] = uVar1;
  return;
}

