// FUN_005b23b0 at 005b23b0

void FUN_005b23b0(int *param_1)

{
  uint *lpAddend;
  int *piVar1;
  code *pcVar2;
  uint uVar3;
  LONG LVar4;
  int *piVar5;
  
  piVar5 = (int *)*param_1;
  if (piVar5 != (int *)param_1[1]) {
    do {
      piVar1 = (int *)(*(int *)(*(int *)(*piVar5 + 4) + 4) + 4 + *piVar5);
      lpAddend = (uint *)(piVar1 + 1);
      uVar3 = InterlockedDecrement((LONG *)lpAddend);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        LVar4 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
        if ((LVar4 - 0x4000U & 0x7ffffff) == 0) {
          uVar3 = *lpAddend;
          pcVar2 = *(code **)(*piVar1 + 8);
          *lpAddend = 0xd0d0d0d0;
          (*pcVar2)(~(uVar3 >> 0x1f) & 1);
        }
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != (int *)param_1[1]);
  }
  FUN_005ccc40(param_1);
  return;
}

