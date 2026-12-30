// FUN_0068be40 at 0068be40

void FUN_0068be40(int param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  
  if (*(int *)(param_1 + 0x6a0) == 0) {
    fVar5 = 5.0;
    piVar2 = param_2;
    if (param_2 != (int *)0x0) {
      InterlockedIncrement(param_2 + 1);
    }
    FUN_0068c080(param_1,piVar2,fVar5);
    if (param_2 == (int *)0x0) {
      return;
    }
    uVar1 = InterlockedDecrement(param_2 + 1);
    if ((uVar1 & 0x3fff) != 0) {
      return;
    }
    if (0x4000 < (uVar1 & 0x7ffc000)) {
      (**(code **)(*param_2 + 0xc))();
      FUN_0056f130();
      return;
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x30c);
    if (iVar3 != 0) {
      FUN_00698130();
      FUN_0056e3b0(iVar3);
      *(undefined4 *)(param_1 + 0x30c) = 0;
    }
    piVar2 = FUN_00571db0();
    iVar3 = FUN_0056e300(0xcc,0x10,0,0,piVar2);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_00697fb0(0,&DAT_0073bca0);
    }
    *(undefined4 *)(param_1 + 0x30c) = uVar4;
    if (param_2 != (int *)0x0) {
      InterlockedIncrement(param_2 + 1);
      uVar1 = InterlockedDecrement(param_2 + 1);
      if ((uVar1 & 0x3fff) == 0) {
        if (0x4000 < (uVar1 & 0x7ffc000)) {
          (**(code **)(*param_2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    piVar2 = param_2;
    if (param_2 != (int *)0x0) {
      InterlockedIncrement(param_2 + 1);
    }
    FUN_00699ca0(piVar2);
    *(undefined4 *)(*(int *)(param_1 + 0x30c) + 0x98) = 1;
    *(undefined4 *)(*(int *)(param_1 + 0x30c) + 200) = 1;
    if (param_2 != *(int **)(param_1 + 0x6a0)) {
      if (param_2 != (int *)0x0) {
        InterlockedIncrement(param_2 + 1);
      }
      piVar2 = *(int **)(param_1 + 0x6a0);
      *(int **)(param_1 + 0x6a0) = param_2;
      if ((piVar2 != (int *)0x0) &&
         (uVar1 = InterlockedDecrement(piVar2 + 1), (uVar1 & 0x3fff) == 0)) {
        if (0x4000 < (uVar1 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (param_2 == (int *)0x0) {
      return;
    }
    uVar1 = InterlockedDecrement(param_2 + 1);
    if ((uVar1 & 0x3fff) != 0) {
      return;
    }
    if (0x4000 < (uVar1 & 0x7ffc000)) {
      (**(code **)(*param_2 + 0xc))();
    }
  }
  FUN_0056f130();
  return;
}

