// FUN_005866e0 at 005866e0

void FUN_005866e0(int *param_1,undefined2 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int unaff_ESI;
  
  iVar1 = *param_1;
  if (iVar1 != *(int *)(unaff_ESI + 8)) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    piVar2 = *(int **)(unaff_ESI + 8);
    *(int *)(unaff_ESI + 8) = *param_1;
    if (piVar2 != (int *)0x0) {
      uVar3 = InterlockedDecrement(piVar2 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    *(undefined4 *)(unaff_ESI + 0x10) = 0;
    *(undefined2 *)(unaff_ESI + 0xc) = param_2;
    return;
  }
  *(undefined2 *)(unaff_ESI + 0xc) = param_2;
  *(undefined4 *)(unaff_ESI + 0x10) = 0;
  return;
}

