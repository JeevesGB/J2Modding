// FUN_005f27b0 at 005f27b0

void FUN_005f27b0(int param_1)

{
  int iVar1;
  int iVar2;
  int *in_EAX;
  uint uVar3;
  
  iVar1 = in_EAX[2];
  if (in_EAX[1] == *in_EAX + iVar1 * 8) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_005f29d0(uVar3);
  }
  iVar1 = in_EAX[1];
  in_EAX[1] = iVar1 + 8;
  if (iVar1 != 0) {
    iVar2 = *(int *)(param_1 + 4);
    *(int *)(iVar1 + 4) = iVar2;
    if (iVar2 != 0) {
      InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2),0x4000);
    }
  }
  return;
}

