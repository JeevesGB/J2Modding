// FUN_005c3f20 at 005c3f20

void FUN_005c3f20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *in_EAX;
  uint uVar3;
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = 0x4001;
  *unaff_ESI = jet::public_interface::ITrigger::vftable;
  unaff_ESI[3] = 0;
  iVar2 = *in_EAX;
  if (iVar2 != unaff_ESI[3]) {
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
    }
    iVar2 = unaff_ESI[3];
    unaff_ESI[3] = *in_EAX;
    if (iVar2 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
      uVar3 = InterlockedDecrement(piVar1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  unaff_ESI[6] = param_1;
  unaff_ESI[2] = 0;
  unaff_ESI[7] = param_2;
  unaff_ESI[4] = param_3;
  unaff_ESI[5] = 1;
  return;
}

