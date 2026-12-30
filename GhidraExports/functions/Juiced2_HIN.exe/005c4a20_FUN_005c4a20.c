// FUN_005c4a20 at 005c4a20

void FUN_005c4a20(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  iVar1 = *(int *)(param_1 + 0x20);
  while (iVar1 != 0) {
    piVar2 = *(int **)(param_1 + 0x20);
    piVar3 = (int *)*piVar2;
    if (piVar3 != (int *)0x0) {
      *piVar2 = 0;
      uVar4 = InterlockedDecrement(piVar3 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    *(int *)(param_1 + 0x20) = piVar2[1];
    FUN_005cdbc0(*(int **)(param_1 + 0x14));
    iVar1 = *(int *)(param_1 + 0x20);
  }
  return;
}

