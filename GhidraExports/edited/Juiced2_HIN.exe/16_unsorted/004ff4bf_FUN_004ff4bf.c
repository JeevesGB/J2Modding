// FUN_004ff4bf at 004ff4bf

void FUN_004ff4bf(void)

{
  int iVar1;
  uint uVar2;
  int *unaff_ESI;
  undefined4 *puVar3;
  int local_14;
  int local_10;
  int local_c;
  
  uVar2 = unaff_ESI[1] - *unaff_ESI >> 4;
  if (uVar2 != unaff_ESI[2]) {
    local_14 = 0;
    local_c = 0;
    local_10 = 0;
    FUN_004ffa15(&local_14,uVar2);
    for (puVar3 = (undefined4 *)*unaff_ESI; puVar3 != (undefined4 *)unaff_ESI[1];
        puVar3 = puVar3 + 4) {
      FUN_004ff51f(puVar3);
    }
    iVar1 = *unaff_ESI;
    *unaff_ESI = local_14;
    unaff_ESI[1] = local_10;
    unaff_ESI[2] = local_c;
    if (iVar1 != 0) {
      FUN_0056e3b0(iVar1);
    }
  }
  return;
}

