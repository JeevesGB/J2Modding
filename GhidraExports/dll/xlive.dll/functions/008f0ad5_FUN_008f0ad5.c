// FUN_008f0ad5 at 008f0ad5

undefined4 FUN_008f0ad5(undefined4 *param_1)

{
  u_short uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uVar1 = *(u_short *)(param_1 + 0xc6);
  if (((uVar1 != 0) && (uVar1 = ntohs(uVar1), uVar1 != 0xc02)) &&
     (uVar1 = ntohs(*(u_short *)(param_1 + 0xc6)), uVar1 < 5000)) {
    return 0;
  }
  puVar3 = &DAT_00ab55e8;
  for (iVar2 = 199; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_1;
    param_1 = param_1 + 1;
    puVar3 = puVar3 + 1;
  }
  return 1;
}

