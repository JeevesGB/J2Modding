// FUN_0056b430 at 0056b430

void FUN_0056b430(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int unaff_ESI;
  uint uVar6;
  undefined4 local_4;
  
  uVar4 = DAT_007698c0;
  uVar6 = 0;
  if (*(int *)(unaff_ESI + 0xf0) - *(int *)(unaff_ESI + 0xec) >> 2 != 0) {
    do {
      piVar1 = (int *)(*(int *)(unaff_ESI + 0xec) + uVar6 * 4);
      iVar3 = *piVar1;
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x40) != 0)) {
        uVar5 = *(uint *)(*(int *)(iVar3 + 0x40) + 0x3c);
        if (((uVar5 & 0x300) != 0) || ((uVar5 & 2) != 0)) {
          uVar5 = (uint)(*(uint *)(iVar3 + 100) < *(uint *)(iVar3 + 0x68));
          if (*(uint *)(iVar3 + 100 + uVar5 * 4) < uVar4) {
            uVar5 = 1 - uVar5;
            *(uint *)(iVar3 + 100 + uVar5 * 4) = uVar4;
          }
          puVar2 = (undefined4 *)(iVar3 + 0x5c + uVar5 * 4);
          if (puVar2 != &local_4) {
            *puVar2 = 1;
          }
        }
        iVar3 = *(int *)(*piVar1 + 0x40);
        *(uint *)(iVar3 + 0x3c) = *(uint *)(iVar3 + 0x3c) & 0xfffffffd;
        *(undefined4 *)(iVar3 + 8) = 0;
        *(undefined4 *)(iVar3 + 0x20) = 0x3f800000;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)(*(int *)(unaff_ESI + 0xf0) - *(int *)(unaff_ESI + 0xec) >> 2));
  }
  return;
}

