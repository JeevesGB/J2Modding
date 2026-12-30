// FUN_0056c870 at 0056c870

void FUN_0056c870(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1[2] != 0) {
    FUN_0056e550();
    FUN_0056e7d0();
    iVar2 = FUN_0056e950(0x28);
    if (iVar2 != 0) {
      FUN_0056cf10(*param_1,param_1 + 1);
    }
    FUN_0056e870();
  }
  iVar2 = param_1[1];
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[1] = 0;
  }
  return;
}

