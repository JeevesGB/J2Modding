// FUN_00426f32 at 00426f32

void FUN_00426f32(void)

{
  uint uVar1;
  int unaff_ESI;
  int iVar2;
  
  uVar1 = 0;
  if (*(int *)(unaff_ESI + 0x108) - *(int *)(unaff_ESI + 0x104) >> 4 != 0) {
    iVar2 = 0;
    do {
      (**(code **)(**(int **)(unaff_ESI + 0x114) + 0x20))(*(int *)(unaff_ESI + 0x104) + iVar2);
      uVar1 = uVar1 + 1;
      iVar2 = iVar2 + 0x10;
    } while (uVar1 < (uint)(*(int *)(unaff_ESI + 0x108) - *(int *)(unaff_ESI + 0x104) >> 4));
  }
  iVar2 = *(int *)(unaff_ESI + 0x104);
  *(int *)(unaff_ESI + 0x108) = iVar2;
  if (iVar2 != 0) {
    FUN_0056e3b0(iVar2);
  }
  *(int *)(unaff_ESI + 0x108) = 0;
  *(undefined4 *)(unaff_ESI + 0x104) = 0;
  *(undefined4 *)(unaff_ESI + 0x10c) = 0;
  *(undefined4 *)(unaff_ESI + 0x80) = 0;
  return;
}

