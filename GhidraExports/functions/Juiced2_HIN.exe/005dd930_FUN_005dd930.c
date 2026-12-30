// FUN_005dd930 at 005dd930

void FUN_005dd930(void *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int unaff_ESI;
  
  if (unaff_ESI != -0x45520ff3) {
    if (((*(byte *)(unaff_ESI + 0x20) & 1) == 0) ||
       (_memcpy((void *)(unaff_ESI + 0x34),param_1,*(size_t *)(unaff_ESI + 0x24)),
       (*(byte *)(unaff_ESI + 0x20) & 1) == 0)) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(unaff_ESI + 0x24);
    }
    uVar4 = 0;
    piVar5 = (int *)(iVar2 + 0x34 + unaff_ESI);
    if (*(int *)(unaff_ESI + 0x28) != 0) {
      do {
        iVar2 = *piVar5;
        _memcpy((void *)(piVar5[1] + 0x20 + iVar2),param_1,*(size_t *)(unaff_ESI + 0x24));
        uVar1 = piVar5[1];
        uVar3 = *(int *)(unaff_ESI + 0x24) + uVar1;
        if (uVar1 < *(uint *)(iVar2 + 4)) {
          *(uint *)(iVar2 + 4) = uVar1;
        }
        if (*(uint *)(iVar2 + 8) < uVar3) {
          *(uint *)(iVar2 + 8) = uVar3;
        }
        uVar4 = uVar4 + 1;
        piVar5 = piVar5 + 2;
      } while (uVar4 < *(uint *)(unaff_ESI + 0x28));
    }
  }
  return;
}

