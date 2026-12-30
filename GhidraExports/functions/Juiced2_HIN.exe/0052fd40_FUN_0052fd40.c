// FUN_0052fd40 at 0052fd40

int * FUN_0052fd40(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (DAT_007a0ad4 == 0) {
    return (int *)0x0;
  }
  if (DAT_007a0ae8 == 0) {
    piVar1 = FUN_00571db0();
    iVar2 = FUN_00401063(4,0x10,0,0,piVar1);
    if (iVar2 == 0) {
      DAT_007a0ae8 = 0;
    }
    else {
      DAT_007a0ae8 = FUN_0052ff70();
    }
  }
  piVar1 = FUN_00571db0();
  piVar1 = (int *)FUN_00401063(0x10,0x10,0,0,piVar1);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[1] = 0x4001;
    *piVar1 = (int)CJETSndPlayer3d::vftable;
    puVar3 = FUN_0053d5d0(param_1);
    piVar1[3] = (int)puVar3;
    piVar1[2] = (uint)(puVar3 != (undefined4 *)0x0);
  }
  iVar2 = (**(code **)(*piVar1 + 0x100))();
  if (iVar2 != 0) {
    param_1 = piVar1;
    FUN_0052ffa0((int *)&param_1);
    InterlockedIncrement((LONG *)(DAT_007a0ae4 + 4));
    return piVar1;
  }
  (**(code **)*piVar1)(1);
  return (int *)0x0;
}

