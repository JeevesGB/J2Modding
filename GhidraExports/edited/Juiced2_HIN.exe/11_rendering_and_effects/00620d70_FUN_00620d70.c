// FUN_00620d70 at 00620d70

void FUN_00620d70(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = &DAT_00731c58;
  unaff_ESI[0xc] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0xd] = 0x4001;
  *unaff_ESI = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -8;
  *unaff_ESI = jetVolumeConeGeometry::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = jetVolumeConeGeometry::vftable
  ;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x2c;
  unaff_ESI[2] = 0;
  unaff_ESI[3] = 0;
  unaff_ESI[5] = param_6;
  if (param_1 != unaff_ESI[2]) {
    if (param_1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_1 + 4) + 4) + 8 + param_1));
    }
    iVar2 = unaff_ESI[2];
    unaff_ESI[2] = param_1;
    if (iVar2 != 0) {
      FUN_0056cd30();
    }
  }
  if (param_2 != unaff_ESI[3]) {
    if (param_2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_2 + 4) + 4) + 8 + param_2));
    }
    iVar2 = unaff_ESI[3];
    unaff_ESI[3] = param_2;
    if (iVar2 != 0) {
      FUN_0056cd30();
    }
  }
  unaff_ESI[6] = param_4;
  unaff_ESI[7] = param_5;
  unaff_ESI[4] = param_3;
  if (param_1 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(param_1 + 4) + 4) + 4 + param_1);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (param_2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(param_2 + 4) + 4) + 4 + param_2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

