// FUN_0065ec80 at 0065ec80

void FUN_0065ec80(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_EAX;
  uint uVar3;
  
  iVar1 = *param_1;
  if (iVar1 != *(int *)(in_EAX + 0xffc)) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    piVar2 = *(int **)(in_EAX + 0xffc);
    *(int *)(in_EAX + 0xffc) = *param_1;
    if (piVar2 != (int *)0x0) {
      uVar3 = InterlockedDecrement(piVar2 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  FUN_00655e00();
  return;
}

