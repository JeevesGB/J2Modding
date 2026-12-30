// FUN_0095964c at 0095964c

undefined4 __thiscall FUN_0095964c(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 4);
  if (iVar2 != 10) {
    if (iVar2 != 0x28) {
      if (iVar2 != 0x29) {
        return 0;
      }
      piVar1 = param_1 + 0x2a;
      if (*piVar1 != 0) {
        FUN_00936e40(*piVar1);
        *piVar1 = 0;
      }
      param_2 = 0;
      FUN_00938ce7(*param_1,&param_2);
      FUN_009563a0(piVar1,param_2,param_1[0x3e]);
      return 0;
    }
    if ((**(byte **)(param_2 + 0x10) & 1) == 0) {
      return 0;
    }
  }
  iVar2 = param_1[0x2a];
  if (iVar2 != 0) {
    FUN_00936e40(iVar2);
    param_1[0x2a] = 0;
    param_1[3] = param_1[3] | 2;
  }
  iVar2 = param_1[0x2b];
  if (iVar2 != 0) {
    FUN_009204c5(iVar2,1);
    param_1[0x2b] = 0;
    param_1[3] = param_1[3] | 2;
  }
  return 0;
}

