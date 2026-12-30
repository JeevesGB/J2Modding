// FUN_005ddc30 at 005ddc30

void FUN_005ddc30(int *param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int unaff_ESI;
  
  iVar4 = *param_1;
  if ((*(byte *)(unaff_ESI + 0x20) & 4) == 0) {
    if (iVar4 != *(int *)(unaff_ESI + 0x34)) {
      *(int *)(unaff_ESI + 0x34) = iVar4;
    }
  }
  else if (iVar4 != *(int *)(unaff_ESI + 0x34)) {
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 8) + 4) + 0xc + iVar4));
    }
    iVar4 = *(int *)(unaff_ESI + 0x34);
    *(int *)(unaff_ESI + 0x34) = *param_1;
    if (iVar4 != 0) {
      piVar5 = (int *)(*(int *)(*(int *)(iVar4 + 8) + 4) + 8 + iVar4);
      uVar3 = InterlockedDecrement(piVar5 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar5 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if ((*(byte *)(unaff_ESI + 0x20) & 1) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(unaff_ESI + 0x24);
  }
  uVar3 = 0;
  piVar5 = (int *)(iVar4 + 0x34 + unaff_ESI);
  if (*(int *)(unaff_ESI + 0x28) != 0) {
    do {
      piVar1 = (int *)(piVar5[1] + 0x20 + *piVar5);
      if (*param_1 != *piVar1) {
        *piVar1 = *param_1;
      }
      uVar2 = piVar5[1];
      iVar4 = *piVar5;
      if (uVar2 < *(uint *)(iVar4 + 4)) {
        *(uint *)(iVar4 + 4) = uVar2;
      }
      if (*(uint *)(iVar4 + 8) < uVar2 + 4) {
        *(uint *)(iVar4 + 8) = uVar2 + 4;
      }
      uVar3 = uVar3 + 1;
      piVar5 = piVar5 + 2;
    } while (uVar3 < *(uint *)(unaff_ESI + 0x28));
  }
  return;
}

