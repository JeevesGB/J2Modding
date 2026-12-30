// FUN_0045edf5 at 0045edf5

void FUN_0045edf5(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *unaff_EDI;
  
  do {
    iVar4 = *unaff_EDI;
    iVar5 = unaff_EDI[1] - iVar4 >> 2;
    iVar6 = 0;
    bVar3 = true;
    if (iVar5 == 1 || iVar5 + -1 < 0) {
      return;
    }
    do {
      puVar1 = (undefined4 *)(iVar4 + iVar6 * 4);
      iVar4 = *(int *)puVar1[1];
      if (*(float *)(iVar4 + 0x74) / *(float *)(iVar4 + 0x78) <
          *(float *)(*(int *)*puVar1 + 0x74) / *(float *)(*(int *)*puVar1 + 0x78)) {
        uVar2 = *puVar1;
        bVar3 = false;
        *puVar1 = (int *)puVar1[1];
        *(undefined4 *)(*unaff_EDI + 4 + iVar6 * 4) = uVar2;
      }
      iVar4 = *unaff_EDI;
      iVar6 = iVar6 + 1;
    } while (iVar6 < (unaff_EDI[1] - iVar4 >> 2) + -1);
  } while (!bVar3);
  return;
}

