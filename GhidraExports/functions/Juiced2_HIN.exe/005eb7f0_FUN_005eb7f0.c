// FUN_005eb7f0 at 005eb7f0

int * FUN_005eb7f0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *in_EAX;
  uint uVar4;
  
  iVar2 = *in_EAX;
  if (iVar2 != *param_1) {
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 0xc + iVar2));
    }
    iVar3 = *param_1;
    *param_1 = iVar2;
    if (iVar3 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 8 + iVar3);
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

