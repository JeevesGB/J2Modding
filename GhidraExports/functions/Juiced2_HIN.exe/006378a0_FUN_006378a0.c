// FUN_006378a0 at 006378a0

undefined4 FUN_006378a0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x10) + iVar1 * 4) {
    uVar4 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar4 = 1;
    }
    FUN_00638490(uVar4);
  }
  puVar2 = *(undefined4 **)(param_1 + 0x14);
  *(undefined4 **)(param_1 + 0x14) = puVar2 + 1;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *(undefined4 *)(param_1 + 0xc);
  }
  piVar3 = *(int **)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0xc) = param_2;
  if (piVar3 != (int *)0x0) {
    uVar4 = InterlockedDecrement(piVar3 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 4))((undefined4 *)(param_1 + 0x20));
  }
  return 1;
}

