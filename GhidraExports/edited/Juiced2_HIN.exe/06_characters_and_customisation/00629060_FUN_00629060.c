// FUN_00629060 at 00629060

void FUN_00629060(void)

{
  uint *lpAddend;
  int *piVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  LONG LVar5;
  int *piVar6;
  
  iVar3 = DAT_007a0f48;
  FUN_00629aa0(*(uint **)(DAT_007a0f48 + 0x1c));
  FUN_00629aa0(*(uint **)(iVar3 + 0x2c));
  piVar6 = *(int **)(iVar3 + 0x18);
  if (piVar6 != *(int **)(iVar3 + 0x1c)) {
    do {
      piVar1 = (int *)*piVar6;
      if (piVar1 != (int *)0x0) {
        InterlockedIncrement((LONG *)(*(int *)(piVar1[1] + 4) + 8 + (int)piVar1));
      }
      (**(code **)(*piVar1 + 0x14))();
      piVar1 = (int *)(*(int *)(piVar1[1] + 4) + 4 + (int)piVar1);
      uVar4 = InterlockedDecrement(piVar1 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 != *(int **)(iVar3 + 0x1c));
  }
  piVar6 = *(int **)(iVar3 + 0x28);
  if (piVar6 != *(int **)(iVar3 + 0x2c)) {
    do {
      piVar1 = (int *)*piVar6;
      if (piVar1 != (int *)0x0) {
        InterlockedIncrement((LONG *)(*(int *)(piVar1[1] + 4) + 8 + (int)piVar1));
      }
      (**(code **)(*piVar1 + 0x14))();
      piVar1 = (int *)(*(int *)(piVar1[1] + 4) + 4 + (int)piVar1);
      lpAddend = (uint *)(piVar1 + 1);
      uVar4 = InterlockedDecrement((LONG *)lpAddend);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        LVar5 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
        if ((LVar5 - 0x4000U & 0x7ffffff) == 0) {
          uVar4 = *lpAddend;
          pcVar2 = *(code **)(*piVar1 + 8);
          *lpAddend = 0xd0d0d0d0;
          (*pcVar2)(~(uVar4 >> 0x1f) & 1);
        }
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 != *(int **)(iVar3 + 0x2c));
  }
  *(undefined4 *)(iVar3 + 0xa8) = 1;
  return;
}

