// FUN_0068c080 at 0068c080

int FUN_0068c080(int param_1,int *param_2,float param_3)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  
  FUN_0068c030(param_1);
  if (param_2 == (int *)0x0) {
    return 0;
  }
  if (param_2[0xf] == 0) {
    if (param_2 != *(int **)(param_1 + 0x6a0)) {
      InterlockedIncrement(param_2 + 1);
      piVar2 = *(int **)(param_1 + 0x6a0);
      *(int **)(param_1 + 0x6a0) = param_2;
      if ((piVar2 != (int *)0x0) &&
         (uVar3 = InterlockedDecrement(piVar2 + 1), (uVar3 & 0x3fff) == 0)) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    iVar4 = param_1 + 0x6a8;
    if (*(float *)(param_1 + 0x720) < *(float *)(param_1 + 0x6e0) ||
        *(float *)(param_1 + 0x720) == *(float *)(param_1 + 0x6e0)) {
      iVar4 = param_1 + 0x6e8;
    }
    FUN_0067f6f0((int *)(param_1 + 0x310));
    if (param_3 == 0.0) {
      fVar5 = 1.0;
    }
    else {
      fVar5 = 0.033333335 / param_3;
    }
    *(undefined4 *)(param_1 + 0x6e0) = *(undefined4 *)(param_1 + 0x6e0);
    if (iVar4 == param_1 + 0x6a8) {
      *(float *)(param_1 + 0x6e4) = fVar5;
      uVar1 = *(undefined4 *)(param_1 + 0x720);
      *(float *)(param_1 + 0x724) = -0.0 - fVar5;
    }
    else {
      *(float *)(param_1 + 0x6e4) = -0.0 - fVar5;
      uVar1 = *(undefined4 *)(param_1 + 0x720);
      *(float *)(param_1 + 0x724) = fVar5;
    }
    *(undefined4 *)(param_1 + 0x720) = uVar1;
    uVar3 = InterlockedDecrement(param_2 + 1);
    if ((uVar3 & 0x3fff) != 0) {
      return iVar4;
    }
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*param_2 + 0xc))();
    }
  }
  else {
    iVar4 = param_1 + 0x7e8;
    FUN_0067f6f0((int *)(param_1 + 0x310));
    uVar3 = InterlockedDecrement(param_2 + 1);
    if ((uVar3 & 0x3fff) != 0) {
      return iVar4;
    }
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*param_2 + 0xc))();
      FUN_0056f130();
      return iVar4;
    }
  }
  FUN_0056f130();
  return iVar4;
}

