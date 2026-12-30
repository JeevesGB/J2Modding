// FUN_005cde70 at 005cde70

void FUN_005cde70(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint *in_EAX;
  uint uVar4;
  
  uVar2 = in_EAX[1];
  if (*in_EAX < uVar2) {
    in_EAX[1] = uVar2 - 8;
    iVar3 = *(int *)(uVar2 - 4);
    if (iVar3 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
      uVar4 = InterlockedDecrement(piVar1 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
      *(undefined4 *)(uVar2 - 4) = 0;
    }
  }
  return;
}

