// FUN_00549b20 at 00549b20

void FUN_00549b20(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_ESI;
  
  FUN_0056ef40();
  *unaff_ESI = uiDialGadget::ThreadCmd_setNeedleTexture::vftable;
  unaff_ESI[4] = 0;
  unaff_ESI[5] = 0;
  FUN_0056d770(unaff_ESI + 5);
  iVar2 = *param_2;
  if (iVar2 != unaff_ESI[4]) {
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 0xc + iVar2));
    }
    iVar2 = unaff_ESI[4];
    unaff_ESI[4] = *param_2;
    if (iVar2 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
      uVar3 = InterlockedDecrement(piVar1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  return;
}

