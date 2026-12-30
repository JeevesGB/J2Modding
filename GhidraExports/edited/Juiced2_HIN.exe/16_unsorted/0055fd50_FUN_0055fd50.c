// FUN_0055fd50 at 0055fd50

/* WARNING: Removing unreachable block (ram,0x0055fd8e) */

void FUN_0055fd50(int *param_1)

{
  uint uVar1;
  int *piVar2;
  
  *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + -1;
  piVar2 = param_1 + 2;
  param_1[1] = 0;
  if (param_1[3] != 0) {
    FUN_0056ff50(piVar2,*(int *)(*piVar2 + 4));
    *(int *)(*piVar2 + 8) = *piVar2;
    *(undefined4 *)(*piVar2 + 4) = 0;
    *(int *)(*piVar2 + 0xc) = *piVar2;
    param_1[3] = 0;
  }
  if (*piVar2 != 0) {
    FUN_0056e3b0(*piVar2);
  }
  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(*(int *)(*piVar2 + 4) + (int)piVar2);
    uVar1 = InterlockedDecrement(piVar2 + 1);
    if ((uVar1 & 0x3fff) == 0) {
      if (0x4000 < (uVar1 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *param_1 = 0;
  }
  return;
}

