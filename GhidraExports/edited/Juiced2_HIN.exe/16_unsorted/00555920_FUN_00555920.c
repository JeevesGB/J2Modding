// FUN_00555920 at 00555920

int FUN_00555920(int param_1,float param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (*(int *)(param_1 + 0x194) - *(int *)(param_1 + 400) >> 2 != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 400) + uVar4 * 4);
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
        piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
        if (param_2 == *(float *)(iVar2 + 0x10c)) {
          uVar4 = InterlockedDecrement(piVar1 + 1);
          if ((uVar4 & 0x3fff) == 0) {
            if (0x4000 < (uVar4 & 0x7ffc000)) {
              (**(code **)(*piVar1 + 0xc))();
            }
            FUN_0056f130();
          }
          return iVar2;
        }
        uVar3 = InterlockedDecrement(piVar1 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(param_1 + 0x194) - *(int *)(param_1 + 400) >> 2));
  }
  return 0;
}

