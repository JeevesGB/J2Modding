// FUN_00622320 at 00622320

void FUN_00622320(int *param_1)

{
  uint *lpAddend;
  int *piVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  LONG LVar5;
  uint uVar6;
  
  uVar6 = 0;
  if (param_1[1] - *param_1 >> 3 == 0) {
    param_1[1] = *param_1;
    return;
  }
  do {
    iVar2 = *(int *)(*param_1 + uVar6 * 8);
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    lpAddend = (uint *)(piVar1 + 1);
    uVar4 = InterlockedDecrement((LONG *)lpAddend);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      LVar5 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
      if ((LVar5 - 0x4000U & 0x7ffffff) == 0) {
        uVar4 = *lpAddend;
        pcVar3 = *(code **)(*piVar1 + 8);
        *lpAddend = 0xd0d0d0d0;
        (*pcVar3)(~(uVar4 >> 0x1f) & 1);
      }
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 < (uint)(param_1[1] - *param_1 >> 3));
  param_1[1] = *param_1;
  return;
}

