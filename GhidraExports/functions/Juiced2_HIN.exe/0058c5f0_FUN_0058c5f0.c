// FUN_0058c5f0 at 0058c5f0

void FUN_0058c5f0(int param_1,int *param_2,undefined2 param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  iVar1 = *param_2;
  if (iVar1 != *(int *)(param_1 + 0xc)) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    piVar4 = *(int **)(param_1 + 0xc);
    *(int *)(param_1 + 0xc) = *param_2;
    if (piVar4 != (int *)0x0) {
      uVar3 = InterlockedDecrement(piVar4 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  *(undefined2 *)(param_1 + 0x10) = param_3;
  iVar1 = *param_2;
  piVar4 = (int *)(*(int *)(param_1 + 0x16c) + 0x84);
  if (iVar1 != *piVar4) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    piVar2 = (int *)*piVar4;
    *piVar4 = *param_2;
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
  *(undefined2 *)(*(int *)(param_1 + 0x16c) + 0x88) = param_3;
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0057ee30(*(ushort *)(param_1 + 0x10),0x58b8f0,param_1);
  }
  return;
}

