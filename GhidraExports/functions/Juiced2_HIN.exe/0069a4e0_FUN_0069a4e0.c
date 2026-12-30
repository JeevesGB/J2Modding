// FUN_0069a4e0 at 0069a4e0

void FUN_0069a4e0(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = 1;
  iVar2 = *param_1;
  if (iVar2 == 0) {
    unaff_ESI[1] = 0xffffffff;
    return;
  }
  if (iVar2 != unaff_ESI[3]) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
    iVar2 = unaff_ESI[3];
    unaff_ESI[3] = *param_1;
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
  unaff_ESI[1] = *(undefined4 *)(*param_1 + 0x69c);
  return;
}

