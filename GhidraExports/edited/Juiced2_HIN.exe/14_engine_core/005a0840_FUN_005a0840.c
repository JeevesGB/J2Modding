// FUN_005a0840 at 005a0840

int * __thiscall FUN_005a0840(void *this,int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  if ((*(int *)((int)this + 0x3c) == 0) &&
     (iVar4 = *(int *)(param_2 + 4), iVar4 != *(int *)((int)this + 0x3c))) {
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + iVar4 + 8));
    }
    iVar1 = *(int *)((int)this + 0x3c);
    *(int *)((int)this + 0x3c) = iVar4;
    if (iVar1 != 0) {
      piVar3 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
      uVar2 = InterlockedDecrement(piVar3 + 1);
      if ((uVar2 & 0x3fff) == 0) {
        if (0x4000 < (uVar2 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  piVar3 = FUN_00571db0();
  iVar4 = FUN_0056e300(0x14,0x10,0,0,piVar3);
  if (iVar4 != 0) {
    FUN_005a0510();
  }
  FUN_0066ce10();
  FUN_00691c10(param_1);
  return param_1;
}

