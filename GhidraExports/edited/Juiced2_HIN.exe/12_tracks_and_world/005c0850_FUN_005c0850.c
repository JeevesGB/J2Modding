// FUN_005c0850 at 005c0850

void FUN_005c0850(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  piVar2 = FUN_00571db0();
  puVar3 = (undefined4 *)FUN_0056e300(8,0x10,0,0,piVar2);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = param_2;
    puVar3[1] = param_3;
  }
  iVar1 = *(int *)(param_1 + 0x28);
  if (*(int *)(param_1 + 0x24) == *(int *)(param_1 + 0x20) + iVar1 * 4) {
    uVar4 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar4 = 1;
    }
    FUN_005ceab0(uVar4);
  }
  piVar2 = *(int **)(param_1 + 0x24);
  *(int **)(param_1 + 0x24) = piVar2 + 1;
  if (piVar2 != (int *)0x0) {
    *piVar2 = (int)puVar3;
  }
  return;
}

