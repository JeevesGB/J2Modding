// FUN_00569df0 at 00569df0

void FUN_00569df0(int param_1)

{
  int *piVar1;
  char cVar2;
  char *in_EAX;
  uint uVar3;
  int iVar4;
  int unaff_ESI;
  
  iVar4 = (unaff_ESI + 0x174) - (int)in_EAX;
  do {
    cVar2 = *in_EAX;
    in_EAX[iVar4] = cVar2;
    in_EAX = in_EAX + 1;
  } while (cVar2 != '\0');
  iVar4 = *(int *)(unaff_ESI + 0x1b4);
  if (iVar4 != 0) {
    *(undefined4 *)(unaff_ESI + 0x1b4) = 0;
    piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 8) + 4) + 8 + iVar4);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (param_1 != 0) {
    FUN_00569e60();
  }
  return;
}

