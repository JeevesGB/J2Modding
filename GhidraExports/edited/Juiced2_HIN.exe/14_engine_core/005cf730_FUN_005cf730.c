// FUN_005cf730 at 005cf730

int FUN_005cf730(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *in_EAX;
  uint uVar4;
  
  iVar2 = *in_EAX;
  if (iVar2 != *(int *)(param_1 + 4)) {
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
    }
    iVar3 = *(int *)(param_1 + 4);
    *(int *)(param_1 + 4) = iVar2;
    if (iVar3 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
      uVar4 = InterlockedDecrement(piVar1 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  return param_1;
}

