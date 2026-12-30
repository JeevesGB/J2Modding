// FUN_0056c2d0 at 0056c2d0

void FUN_0056c2d0(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint *in_EAX;
  uint uVar4;
  
  if (*in_EAX < in_EAX[1]) {
    piVar1 = (int *)(in_EAX[1] - 4);
    in_EAX[1] = (uint)piVar1;
    iVar3 = *piVar1;
    if (iVar3 != 0) {
      piVar2 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
      uVar4 = InterlockedDecrement(piVar2 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
      *piVar1 = 0;
    }
  }
  return;
}

