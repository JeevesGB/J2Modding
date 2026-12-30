// FUN_00618c20 at 00618c20

void FUN_00618c20(void)

{
  int *piVar1;
  undefined4 *in_EAX;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *unaff_ESI;
  
  iVar2 = FUN_0059b1c0(in_EAX);
  if (iVar2 != *unaff_ESI) {
    iVar2 = FUN_0059b1c0(in_EAX);
    iVar3 = FUN_0059b1d0(iVar2);
    iVar2 = *unaff_ESI;
    *unaff_ESI = iVar3;
    if (iVar2 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
      uVar4 = InterlockedDecrement(piVar1 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  return;
}

