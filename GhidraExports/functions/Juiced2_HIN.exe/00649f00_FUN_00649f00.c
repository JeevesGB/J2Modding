// FUN_00649f00 at 00649f00

undefined4 FUN_00649f00(int param_1)

{
  uint *lpAddend;
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  LONG LVar6;
  int iVar7;
  int iStack_8;
  
  iVar7 = *(int *)(*(int *)(param_1 + 8) + 8);
  *(undefined4 *)(param_1 + 0x1c) = 4;
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (iVar7 != *(int *)(param_1 + 8)) {
    do {
      piVar1 = *(int **)(iVar7 + 0x20);
      if (piVar1 != (int *)0x0) {
        InterlockedIncrement(piVar1 + 1);
      }
      iVar4 = (**(code **)(*piVar1 + 0x38))();
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + iVar4;
      iVar4 = *(int *)(iVar7 + 0xc);
      if (iVar4 == 0) {
        iVar4 = *(int *)(iVar7 + 4);
        if (iVar7 == *(int *)(iVar4 + 0xc)) {
          do {
            iVar7 = iVar4;
            iVar4 = *(int *)(iVar7 + 4);
          } while (iVar7 == *(int *)(iVar4 + 0xc));
        }
        if (*(int *)(iVar7 + 0xc) != iVar4) {
          iVar7 = iVar4;
        }
      }
      else {
        for (iVar3 = *(int *)(iVar4 + 8); iVar7 = iVar4, iVar3 != 0; iVar3 = *(int *)(iVar3 + 8)) {
          iVar4 = iVar3;
        }
      }
      iVar4 = (**(code **)(*piVar1 + 0x38))();
      iStack_8 = (int)(longlong)ROUND((float)iVar4 * 6.1035156e-05);
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + iStack_8 + 1;
      lpAddend = (uint *)(piVar1 + 1);
      uVar5 = InterlockedDecrement((LONG *)lpAddend);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        LVar6 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
        if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
          uVar5 = *lpAddend;
          pcVar2 = *(code **)(*piVar1 + 8);
          *lpAddend = 0xd0d0d0d0;
          (*pcVar2)(~(uVar5 >> 0x1f) & 1);
        }
      }
    } while (iVar7 != *(int *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 0x14) = 1;
  return *(undefined4 *)(param_1 + 0x18);
}

