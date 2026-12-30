// FUN_006a20e0 at 006a20e0

void __thiscall FUN_006a20e0(void *this,int param_1,int param_2,undefined4 param_3,float *param_4)

{
  int *piVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float10 fVar7;
  
  iVar5 = param_1 * 0x1c;
  iVar4 = *(int *)(iVar5 + 0x14 + *(int *)((int)this + 0x28));
  piVar1 = (int *)(iVar4 + 0xc);
  *piVar1 = *piVar1 + 1;
  pfVar6 = (float *)(param_2 * 0x2c + *(int *)(iVar4 + 4));
  switch(param_3) {
  case 0:
    *pfVar6 = *param_4;
    pfVar6[1] = param_4[1];
    pfVar6[2] = param_4[2];
    fVar7 = FUN_0040d196(*param_4 * *param_4 + param_4[3] * param_4[3] + param_4[2] * param_4[2] +
                         param_4[1] * param_4[1]);
    if ((float10)*(float *)((int)this + -0x18) < fVar7) {
      *(float *)((int)this + -0x18) = (float)fVar7;
    }
    if (*param_4 < *(float *)((int)this + 8)) {
      *(float *)((int)this + 8) = *param_4;
    }
    fVar3 = *param_4;
    if (*(float *)((int)this + 0x18) <= fVar3 && fVar3 != *(float *)((int)this + 0x18)) {
      *(float *)((int)this + 0x18) = fVar3;
    }
    if (param_4[1] < *(float *)((int)this + 0xc)) {
      *(float *)((int)this + 0xc) = param_4[1];
    }
    fVar3 = param_4[1];
    if (*(float *)((int)this + 0x1c) <= fVar3 && fVar3 != *(float *)((int)this + 0x1c)) {
      *(float *)((int)this + 0x1c) = fVar3;
    }
    if (param_4[2] < *(float *)((int)this + 0x10)) {
      *(float *)((int)this + 0x10) = param_4[2];
    }
    fVar3 = param_4[2];
    if (*(float *)((int)this + 0x20) <= fVar3 && fVar3 != *(float *)((int)this + 0x20)) {
      *(float *)((int)this + 0x20) = fVar3;
      piVar1 = (int *)(*(int *)(iVar5 + 0x14 + *(int *)((int)this + 0x28)) + 0xc);
      *piVar1 = *piVar1 + -1;
      return;
    }
    break;
  case 1:
    pfVar6[3] = *param_4;
    pfVar6[4] = param_4[1];
    pfVar6[5] = param_4[2];
    piVar1 = (int *)(*(int *)(iVar5 + 0x14 + *(int *)((int)this + 0x28)) + 0xc);
    *piVar1 = *piVar1 + -1;
    return;
  case 2:
    pfVar2 = param_4 + 3;
    fVar3 = *param_4;
    param_4._0_2_ = CONCAT11((char)(int)(param_4[1] * 255.0),(char)(int)(param_4[2] * 255.0));
    pfVar6[6] = (float)CONCAT22(CONCAT11((char)(int)(*pfVar2 * 255.0),(char)(int)(fVar3 * 255.0)),
                                param_4._0_2_);
    piVar1 = (int *)(*(int *)(iVar5 + 0x14 + *(int *)((int)this + 0x28)) + 0xc);
    *piVar1 = *piVar1 + -1;
    return;
  case 3:
    pfVar6[7] = *param_4;
    pfVar6[8] = param_4[1];
    piVar1 = (int *)(*(int *)(iVar5 + 0x14 + *(int *)((int)this + 0x28)) + 0xc);
    *piVar1 = *piVar1 + -1;
    return;
  case 4:
    pfVar6[9] = *param_4;
    pfVar6[10] = param_4[1];
  }
  piVar1 = (int *)(*(int *)(iVar5 + 0x14 + *(int *)((int)this + 0x28)) + 0xc);
  *piVar1 = *piVar1 + -1;
  return;
}

