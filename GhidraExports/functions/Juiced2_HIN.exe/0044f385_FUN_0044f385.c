// FUN_0044f385 at 0044f385

undefined4 __fastcall FUN_0044f385(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  void *this;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_3 + 0x18);
  if (iVar1 == 0) {
    if (*(int *)(param_3 + 0x14) == 0) {
      *(undefined4 *)(param_3 + 4) = param_4;
      iVar1 = FUN_0044f12b(param_2);
      if (iVar1 == 0) {
        return 0;
      }
      *(undefined4 *)(param_3 + 0x14) = 1;
      return 0;
    }
    if (*(int *)(param_3 + 0x14) != 1) {
      return 0;
    }
    *(undefined4 *)(param_3 + 4) = 0;
    iVar1 = FUN_0044f12b(param_2);
    if (iVar1 != 0) {
      *(undefined4 *)(param_3 + 0x14) = 0;
      return 1;
    }
    return 0;
  }
  if (iVar1 == 1) {
    this = *(void **)(param_3 + 0x14);
    if (this == (void *)0x0) {
      *(undefined4 *)(param_3 + 4) = param_4;
      iVar1 = FUN_0044f12b(param_2);
      if (iVar1 == 0) {
        return 0;
      }
      *(undefined4 *)(param_3 + 0x14) = 1;
      return 1;
    }
LAB_0044f422:
    if (this != (void *)0x1) {
      return 0;
    }
    *(undefined4 *)(param_3 + 4) = 0;
    iVar1 = FUN_0044f12b(param_2);
    if (iVar1 == 0) {
      return 0;
    }
    *(undefined4 *)(param_3 + 0x14) = 0;
    return 0;
  }
  if (iVar1 == 2) {
    uVar2 = 2;
    if (*(int *)(param_3 + 0x14) == 2) {
      iVar1 = FUN_0044f538((void *)0x0,param_2,*(float *)(param_3 + 0x24));
      if (iVar1 != 0) {
        return 0;
      }
      *(undefined4 *)(param_3 + 0x14) = 3;
      if (*(int **)(param_3 + 0x10) == (int *)0x0) {
        return 0;
      }
      (**(code **)(**(int **)(param_3 + 0x10) + 0x18))();
      return 0;
    }
    if (*(int *)(param_3 + 0x14) != 3) {
      return 0;
    }
    iVar1 = FUN_0044f538((void *)0x0,param_2,*(float *)(param_3 + 0x28));
    if (iVar1 != 0) {
      return 0;
    }
  }
  else {
    if (iVar1 == 3) {
      this = *(void **)(param_3 + 0x14);
      if (this != (void *)0x0) {
        if (this != (void *)0x3) goto LAB_0044f422;
LAB_0044f3b7:
        iVar1 = FUN_0044f538(this,param_2,*(float *)(param_3 + 0x28));
        if (iVar1 == 0) {
          *(undefined4 *)(param_3 + 0x14) = 1;
        }
        return 0;
      }
      *(undefined4 *)(param_3 + 4) = param_4;
      iVar1 = FUN_0044f12b(param_2);
      if (iVar1 == 0) {
        return 0;
      }
      *(undefined4 *)(param_3 + 0x14) = 3;
      goto LAB_0044f4a1;
    }
    if (iVar1 != 4) {
      return 0;
    }
    this = *(void **)(param_3 + 0x14);
    uVar2 = 3;
    if (this == (void *)0x3) goto LAB_0044f3b7;
    if (this != (void *)0x1) {
      return 0;
    }
    *(undefined4 *)(param_3 + 4) = 0;
    iVar1 = FUN_0044f12b(param_2);
    if (iVar1 == 0) {
      return 0;
    }
  }
  *(undefined4 *)(param_3 + 0x14) = uVar2;
LAB_0044f4a1:
  if (*(int **)(param_3 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_3 + 0x10) + 0x18))();
  }
  return 1;
}

