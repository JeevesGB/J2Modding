// FUN_00445fdc at 00445fdc

void FUN_00445fdc(int param_1)

{
  float fVar1;
  int in_EAX;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0xc) < 4) {
    iVar5 = 0;
    uVar4 = 0;
  }
  else {
    iVar5 = *(int *)(in_EAX + 0x148);
    iVar2 = FUN_0056a1a0("DRIVERBG",0);
    fVar1 = (float)*(int *)(iVar2 + 0x234);
    if (*(int *)(iVar2 + 0x234) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    if (iVar5 == 2) {
      if ((float)(*(int *)(param_1 + 0xc) + -3) <= fVar1) {
LAB_004460d9:
        *(float *)(param_1 + 0x4c) = fVar1;
        return;
      }
      if (fVar1 != *(float *)(param_1 + 0x4c)) {
        return;
      }
      *(float *)(param_1 + 0x4c) = *(float *)(param_1 + 0x4c) + 1.0;
    }
    else {
      if ((iVar5 != 1) || (fVar1 <= 0.0)) goto LAB_004460d9;
      if (fVar1 != *(float *)(param_1 + 0x4c)) {
        return;
      }
      *(float *)(param_1 + 0x4c) = *(float *)(param_1 + 0x4c) - 1.0;
    }
    uVar3 = FUN_006bc496();
    iVar5 = (int)uVar3;
    uVar3 = FUN_006bc496();
    uVar4 = (uint)uVar3;
  }
  FUN_0056b6c0(in_EAX,uVar4,iVar5);
  return;
}

