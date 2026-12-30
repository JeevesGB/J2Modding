// FUN_0052fc60 at 0052fc60

int * FUN_0052fc60(undefined4 *param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  int *apiStack_c [2];
  
  if (DAT_007a0ad4 != 0) {
    if (DAT_007a0ae8 == 0) {
      piVar1 = FUN_00571db0();
      iVar2 = FUN_0056e300(4,0x10,0,0,piVar1);
      if (iVar2 == 0) {
        DAT_007a0ae8 = 0;
      }
      else {
        DAT_007a0ae8 = FUN_0052ff70();
      }
    }
    piVar1 = FUN_00571db0();
    iVar2 = FUN_0056e300(0x10,0x10,0,0,piVar1);
    if (iVar2 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_00535c30(param_1,param_2);
    }
    iVar2 = (**(code **)(*piVar1 + 0x100))();
    if (iVar2 != 0) {
      apiStack_c[0] = piVar1;
      FUN_0052ffa0((int *)apiStack_c);
      InterlockedIncrement((LONG *)(DAT_007a0ae4 + 4));
      return piVar1;
    }
    FUN_0056f0d0();
  }
  return (int *)0x0;
}

