// FUN_008fed8e at 008fed8e

undefined4 __thiscall FUN_008fed8e(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  
  FUN_008f0cd4(param_1);
  piVar2 = *(int **)(param_1 + 0x3e0);
  piVar4 = (int *)(param_1 + 0x3e0);
  if (piVar2 != (int *)0x0) {
    do {
      piVar1 = piVar2;
      piVar2 = piVar1;
      if (param_3 == piVar1 + 6) break;
      piVar2 = (int *)*piVar1;
      piVar4 = piVar1;
    } while (piVar2 != (int *)0x0);
    if (piVar2 != (int *)0x0) {
      if (param_2 == piVar2[1]) {
        if (piVar2[4] != 0) {
          WSALookupServiceEnd(piVar2[4]);
        }
        if ((HANDLE)piVar2[5] != (HANDLE)0x0) {
          WaitForSingleObject((HANDLE)piVar2[5],0xffffffff);
          Ordinal_5251(piVar2[5]);
        }
        *piVar4 = *piVar2;
        FUN_008caa29(piVar2);
        uVar3 = 0;
      }
      else {
        uVar3 = 0x2726;
      }
      FUN_008f15a5();
      return uVar3;
    }
  }
  FUN_008f15a5();
  return 0x2726;
}

