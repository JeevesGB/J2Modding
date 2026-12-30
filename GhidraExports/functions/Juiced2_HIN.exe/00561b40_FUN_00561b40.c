// FUN_00561b40 at 00561b40

void __thiscall
FUN_00561b40(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = &DAT_0072ecd0;
  unaff_ESI[0x5e] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0x5f] = 0x4001;
  FUN_00546210(this,unaff_ESI,param_1,param_2,param_3,param_4,0);
  *unaff_ESI = uiSliderGadget::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = uiSliderGadget::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x174;
  unaff_ESI[0x55] = 0;
  unaff_ESI[0x5a] = 0;
  unaff_ESI[0x5b] = 0;
  unaff_ESI[0x5c] = 0;
  unaff_ESI[0x53] = 0x3f000000;
  unaff_ESI[5] = 6;
  *(undefined1 *)((int)unaff_ESI + 0x157) = 0xff;
  *(undefined1 *)((int)unaff_ESI + 0x156) = 0xff;
  *(undefined1 *)((int)unaff_ESI + 0x155) = 0xff;
  *(undefined1 *)(unaff_ESI + 0x55) = 0xff;
  unaff_ESI[0x57] = 0x40c00000;
  uVar4 = DAT_00795678;
  unaff_ESI[0x56] = 0;
  unaff_ESI[0x54] = uVar4;
  unaff_ESI[0x58] = 1;
  unaff_ESI[0x59] = 1;
  iVar2 = *(int *)(unaff_ESI[0xf] + 0xcc);
  iVar3 = *(int *)(iVar2 + 0x1d8);
  if (iVar3 != unaff_ESI[0x5b]) {
    if (iVar3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 0xc + iVar3));
    }
    iVar3 = unaff_ESI[0x5b];
    unaff_ESI[0x5b] = *(undefined4 *)(iVar2 + 0x1d8);
    if (iVar3 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 8 + iVar3);
      uVar5 = InterlockedDecrement(piVar1 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  iVar2 = *(int *)(unaff_ESI[0xf] + 0xcc);
  iVar3 = *(int *)(iVar2 + 0x1d8);
  if (iVar3 != unaff_ESI[0x5c]) {
    if (iVar3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 0xc + iVar3));
    }
    iVar3 = unaff_ESI[0x5c];
    unaff_ESI[0x5c] = *(undefined4 *)(iVar2 + 0x1d8);
    if (iVar3 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 8 + iVar3);
      uVar5 = InterlockedDecrement(piVar1 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  return;
}

