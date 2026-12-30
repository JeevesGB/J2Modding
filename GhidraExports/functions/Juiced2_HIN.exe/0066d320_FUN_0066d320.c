// FUN_0066d320 at 0066d320

void FUN_0066d320(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *in_EAX;
  uint uVar3;
  
  iVar1 = in_EAX[2];
  if (in_EAX[1] == iVar1 * 0x7c + *in_EAX) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_0066e6d0(uVar3);
  }
  iVar1 = in_EAX[1];
  in_EAX[1] = iVar1 + 0x7c;
  if (iVar1 != 0) {
    FUN_0066dc30(param_1);
    iVar2 = param_1[0x1e];
    *(int *)(iVar1 + 0x78) = iVar2;
    if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0066d379. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      InterlockedIncrement((LONG *)(iVar2 + 4));
      return;
    }
  }
  return;
}

