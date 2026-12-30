// FUN_00524480 at 00524480

void FUN_00524480(void)

{
  int iVar1;
  uint uVar2;
  int *unaff_ESI;
  undefined4 *puVar3;
  int local_18;
  int local_14;
  int local_10;
  
  uVar2 = (unaff_ESI[1] - *unaff_ESI) / 0x108;
  if (uVar2 != unaff_ESI[2]) {
    local_18 = 0;
    local_10 = 0;
    local_14 = 0;
    FUN_004c162a(&local_18,uVar2);
    for (puVar3 = (undefined4 *)*unaff_ESI; puVar3 != (undefined4 *)unaff_ESI[1];
        puVar3 = puVar3 + 0x42) {
      FUN_004c0918(puVar3);
    }
    iVar1 = *unaff_ESI;
    *unaff_ESI = local_18;
    unaff_ESI[1] = local_14;
    unaff_ESI[2] = local_10;
    if (iVar1 != 0) {
      FUN_0056e3b0(iVar1);
    }
  }
  return;
}

