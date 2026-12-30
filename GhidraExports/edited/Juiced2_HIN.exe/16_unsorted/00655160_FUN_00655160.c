// FUN_00655160 at 00655160

int * FUN_00655160(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *param_2;
  if (iVar1 != *param_1) {
    if (iVar1 != 0) {
      InterlockedExchangeAdd((LONG *)(iVar1 + 4),0x4000);
    }
    iVar1 = *param_1;
    *param_1 = *param_2;
    if (iVar1 != 0) {
      FUN_0056f130();
    }
  }
  iVar1 = param_2[1];
  uVar3 = 0;
  param_1[1] = iVar1;
  if (iVar1 != 0) {
    piVar2 = param_1 + 2;
    do {
      FUN_006551e0((int *)((int)piVar2 + ((int)param_2 - (int)param_1)));
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 0xb;
    } while (uVar3 < (uint)param_1[1]);
  }
  param_1[0x65] = param_2[0x65];
  return param_1;
}

