// FUN_005c7810 at 005c7810

void FUN_005c7810(float param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int unaff_ESI;
  
  if (*(int *)(*(int *)(unaff_ESI + 0x20) + 0x18) != 0) {
    FUN_005b9b30(*(int **)(*(int *)(unaff_ESI + 0x20) + 0x18),param_1);
    iVar2 = *(int *)(*(int *)(unaff_ESI + 0x20) + 0x18);
    iVar3 = *(int *)(iVar2 + 0x4ec);
    if (iVar3 != *(int *)(unaff_ESI + 0x108)) {
      if (iVar3 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 0xc + iVar3));
      }
      iVar3 = *(int *)(unaff_ESI + 0x108);
      *(undefined4 *)(unaff_ESI + 0x108) = *(undefined4 *)(iVar2 + 0x4ec);
      if (iVar3 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 8 + iVar3);
        uVar4 = InterlockedDecrement(piVar1 + 1);
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    iVar2 = *(int *)(unaff_ESI + 0x20);
    *(undefined4 *)(unaff_ESI + 0x30) = *(undefined4 *)(*(int *)(iVar2 + 0x18) + 0xa4);
    *(undefined4 *)(unaff_ESI + 0x34) = *(undefined4 *)(*(int *)(iVar2 + 0x18) + 0xa8);
    *(undefined4 *)(unaff_ESI + 0x38) = *(undefined4 *)(*(int *)(iVar2 + 0x18) + 0xac);
    *(undefined4 *)(unaff_ESI + 0x40) = *(undefined4 *)(*(int *)(iVar2 + 0x18) + 0xb0);
    *(undefined4 *)(unaff_ESI + 0x44) = *(undefined4 *)(*(int *)(iVar2 + 0x18) + 0xb4);
    *(undefined4 *)(unaff_ESI + 0x48) = *(undefined4 *)(*(int *)(iVar2 + 0x18) + 0xb8);
    *(undefined4 *)(unaff_ESI + 0x4c) = *(undefined4 *)(*(int *)(iVar2 + 0x18) + 0xbc);
    *(undefined4 *)(unaff_ESI + 0x50) = *(undefined4 *)(*(int *)(iVar2 + 0x18) + 0xc0);
    if (((byte)*(undefined4 *)(unaff_ESI + 0x2c) & 0x21) == 0x21) {
      *(undefined4 *)(unaff_ESI + 0xbc) = *(undefined4 *)(*(int *)(iVar2 + 0x18) + 0xc4);
    }
    *(undefined4 *)(unaff_ESI + 0xc0) = *(undefined4 *)(*(int *)(iVar2 + 0x18) + 200);
    *(undefined4 *)(unaff_ESI + 0xc4) = *(undefined4 *)(*(int *)(iVar2 + 0x18) + 0xcc);
    *(undefined4 *)(unaff_ESI + 0x54) = *(undefined4 *)(*(int *)(iVar2 + 0x18) + 0xd0);
    *(undefined4 *)(unaff_ESI + 0x58) = *(undefined4 *)(*(int *)(iVar2 + 0x18) + 0xd4);
    *(undefined4 *)(unaff_ESI + 0x5c) = *(undefined4 *)(*(int *)(iVar2 + 0x18) + 0xd8);
    *(undefined4 *)(unaff_ESI + 0x60) = *(undefined4 *)(*(int *)(iVar2 + 0x18) + 0xdc);
    *(undefined4 *)(unaff_ESI + 100) = *(undefined4 *)(*(int *)(iVar2 + 0x18) + 0xe0);
    *(undefined4 *)(unaff_ESI + 0x68) = *(undefined4 *)(*(int *)(iVar2 + 0x18) + 0xe4);
    *(undefined4 *)(unaff_ESI + 0x6c) = *(undefined4 *)(*(int *)(iVar2 + 0x18) + 0xe8);
  }
  return;
}

