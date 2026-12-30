// FUN_006668d0 at 006668d0

void FUN_006668d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *unaff_ESI;
  
  FUN_00666840(param_1,unaff_ESI);
  iVar1 = *(int *)(param_1 + 0xc0 + param_2 * 8);
  iVar2 = *unaff_ESI;
  if (iVar1 == 0) {
    if (*(int *)(iVar2 + 0x20) == 0) goto LAB_0066696f;
    *(undefined4 *)(iVar2 + 0x20) = 0;
  }
  else {
    if (iVar2 != *(int *)(iVar1 + 0x24)) {
      if (iVar2 != 0) {
        InterlockedExchangeAdd((LONG *)(iVar2 + 4),0x4000);
      }
      iVar2 = *(int *)(iVar1 + 0x24);
      *(int *)(iVar1 + 0x24) = *unaff_ESI;
      if (iVar2 != 0) {
        FUN_0056f130();
      }
    }
    iVar1 = *(int *)(param_1 + 0xc0 + param_2 * 8);
    piVar3 = (int *)(*unaff_ESI + 0x20);
    if (iVar1 == *piVar3) goto LAB_0066696f;
    if (iVar1 != 0) {
      InterlockedExchangeAdd((LONG *)(iVar1 + 4),0x4000);
    }
    iVar1 = *piVar3;
    *piVar3 = *(int *)(param_1 + 0xc0 + param_2 * 8);
    if (iVar1 == 0) goto LAB_0066696f;
  }
  FUN_0056f130();
LAB_0066696f:
  iVar1 = *unaff_ESI;
  if (iVar1 != *(int *)(param_1 + 0xc0 + param_2 * 8)) {
    if (iVar1 != 0) {
      InterlockedExchangeAdd((LONG *)(iVar1 + 4),0x4000);
    }
    iVar1 = *(int *)(param_1 + 0xc0 + param_2 * 8);
    *(int *)(param_1 + 0xc0 + param_2 * 8) = *unaff_ESI;
    if (iVar1 != 0) {
      FUN_0056f130();
    }
  }
  if (*(int *)(*unaff_ESI + 0x24) == 0) {
    *(int *)(*unaff_ESI + 0x1c) = param_2;
    return;
  }
  *(undefined4 *)(*unaff_ESI + 0x24) = 0;
  FUN_0056f130();
  *(int *)(*unaff_ESI + 0x1c) = param_2;
  return;
}

