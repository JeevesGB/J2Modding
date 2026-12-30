// FUN_00577090 at 00577090

int FUN_00577090(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = FUN_00571db0();
  iVar3 = FUN_0056e300(0x14,0x10,0,0,piVar2);
  if ((int *)(iVar3 + 0x10) != (int *)0x0) {
    iVar1 = *param_1;
    *(int *)(iVar3 + 0x10) = iVar1;
    if (iVar1 != 0) {
      InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1),0x4000);
    }
  }
  return iVar3;
}

