// FUN_004f5582 at 004f5582

void FUN_004f5582(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = (int *)(DAT_007992a8 + 0x1370);
  if (0 < *piVar1) {
    puVar2 = (undefined4 *)(DAT_007992a8 + 0x2ac);
    do {
      *puVar2 = 1;
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 0x99;
    } while (iVar3 < *piVar1);
  }
  return;
}

