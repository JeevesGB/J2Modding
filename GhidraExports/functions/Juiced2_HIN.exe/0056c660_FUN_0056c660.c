// FUN_0056c660 at 0056c660

void FUN_0056c660(int param_1)

{
  int *piVar1;
  int iVar2;
  void *this;
  uint uVar3;
  
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0056e550();
    FUN_0056e7d0();
    this = (void *)FUN_0056e950(0x28);
    if (this != (void *)0x0) {
      FUN_0056cdf0(this,(int *)(param_1 + 4));
    }
    FUN_0056e870();
  }
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}

