// FUN_0067d860 at 0067d860

void FUN_0067d860(void)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int local_8 [2];
  
  puVar2 = (undefined4 *)FUN_00638690(&DAT_0079a4c0);
  piVar1 = (int *)*puVar2;
  if (piVar1 != (int *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(piVar1[1] + 4) + 8 + (int)piVar1));
  }
  FUN_0059f710();
  FUN_00639400(piVar1,local_8,"skinned",0,1,3);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(*(int *)(piVar1[1] + 4) + 4 + (int)piVar1);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  FUN_0067d190(local_8);
  FUN_00674470();
  if (local_8[0] != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(local_8[0] + 4) + 4) + 4 + local_8[0]);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

