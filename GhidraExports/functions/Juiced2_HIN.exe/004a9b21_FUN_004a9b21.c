// FUN_004a9b21 at 004a9b21

void FUN_004a9b21(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *unaff_ESI;
  float in_XMM0_Da;
  float fVar6;
  uint local_c;
  uint local_8;
  
  iVar5 = *unaff_ESI;
  local_c = 0;
  uVar4 = unaff_ESI[1] - iVar5 >> 2;
  if (uVar4 != 0) {
    do {
      local_8 = 0;
      fVar6 = in_XMM0_Da;
      if (uVar4 != 1) {
        do {
          puVar1 = (undefined4 *)(iVar5 + local_8 * 4);
          uVar2 = *puVar1;
          FUN_0046d197();
          in_XMM0_Da = fVar6;
          FUN_0046d197();
          if (in_XMM0_Da < fVar6) {
            uVar3 = puVar1[1];
            puVar1[1] = uVar2;
            *(undefined4 *)(*unaff_ESI + local_8 * 4) = uVar3;
          }
          iVar5 = *unaff_ESI;
          local_8 = local_8 + 1;
          fVar6 = in_XMM0_Da;
        } while (local_8 < (unaff_ESI[1] - iVar5 >> 2) - 1U);
      }
      iVar5 = *unaff_ESI;
      local_c = local_c + 1;
      uVar4 = unaff_ESI[1] - iVar5 >> 2;
    } while (local_c < uVar4);
  }
  return;
}

