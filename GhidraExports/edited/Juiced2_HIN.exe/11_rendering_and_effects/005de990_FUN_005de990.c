// FUN_005de990 at 005de990

void __fastcall FUN_005de990(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 in_EAX;
  uint uVar4;
  undefined4 *unaff_ESI;
  
  unaff_ESI[2] = in_EAX;
  unaff_ESI[1] = 0x4001;
  *unaff_ESI = TextureState::vftable;
  (**(code **)(*(int *)*param_1 + 0x14))(unaff_ESI + 3,4);
  iVar2 = unaff_ESI[2];
  iVar3 = *(int *)(iVar2 + 0x20);
  *(undefined4 *)(iVar2 + 0x20) = 0;
  if (iVar3 != -1) {
    piVar1 = (int *)(*(int *)(*(int *)(DAT_007d4710 + 0x58) + 0x3c) + 0x10 + iVar3 * 0x14);
    iVar3 = *piVar1;
    if (iVar3 != *(int *)(iVar2 + 0x20)) {
      if (iVar3 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 0xc + iVar3));
      }
      iVar3 = *(int *)(iVar2 + 0x20);
      *(int *)(iVar2 + 0x20) = *piVar1;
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
  }
  return;
}

