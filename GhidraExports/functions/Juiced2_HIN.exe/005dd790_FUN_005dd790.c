// FUN_005dd790 at 005dd790

void FUN_005dd790(int param_1)

{
  uint *lpAddend;
  int iVar1;
  int *piVar2;
  code *pcVar3;
  uint uVar4;
  LONG LVar5;
  int iVar6;
  uint local_4;
  
  local_4 = 0;
  iVar6 = *(int *)(param_1 + 4);
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      iVar1 = *(int *)(iVar6 + 0xc);
      piVar2 = *(int **)(iVar6 + 0x10);
      if (piVar2 != (int *)0x0) {
        lpAddend = (uint *)(piVar2 + 1);
        uVar4 = InterlockedDecrement((LONG *)lpAddend);
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*piVar2 + 0xc))();
          }
          LVar5 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
          if ((LVar5 - 0x4000U & 0x7ffffff) == 0) {
            uVar4 = *lpAddend;
            pcVar3 = *(code **)(*piVar2 + 8);
            *lpAddend = 0xd0d0d0d0;
            (*pcVar3)(~(uVar4 >> 0x1f) & 1);
          }
        }
        *(undefined4 *)(iVar6 + 0x10) = 0;
      }
      local_4 = local_4 + 1;
      iVar6 = iVar1 + iVar6;
    } while (local_4 < *(uint *)(param_1 + 0xc));
  }
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + 4));
  }
  return;
}

