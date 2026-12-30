// FUN_00688ef0 at 00688ef0

int * __thiscall FUN_00688ef0(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  if (DAT_007c8c50 == 0) {
    piVar1 = FUN_00571db0();
    iVar2 = FUN_0056e300(0x24,0x10,0,0,piVar1);
    if (iVar2 != 0) {
      FUN_00689040();
    }
    piVar1 = (int *)FUN_0066ce10();
    FUN_005fe580(piVar1);
    if ((this != (void *)0x0) &&
       (uVar3 = InterlockedDecrement((LONG *)((int)this + 4)), (uVar3 & 0x3fff) == 0)) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*(int *)this + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar2 = DAT_007c8c50;
  bVar4 = DAT_007c8c50 != 0;
  *param_1 = DAT_007c8c50;
  if (bVar4) {
    InterlockedIncrement((LONG *)(iVar2 + 4));
  }
  return param_1;
}

