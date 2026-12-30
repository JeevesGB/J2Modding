// FUN_004a8d38 at 004a8d38

void __fastcall FUN_004a8d38(float *param_1,int param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  uint unaff_EDI;
  bool bVar4;
  float fVar5;
  
  iVar2 = *(int *)(param_2 + 0x54);
  if (iVar2 == 3) {
    fVar5 = param_1[1];
    uVar3 = unaff_EDI & 0x80000001;
    bVar4 = uVar3 == 0;
    if ((int)uVar3 < 0) {
      bVar4 = (uVar3 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (!bVar4) {
      fVar5 = *(float *)(param_2 + 0x38) + fVar5;
    }
    *param_3 = (float)(int)unaff_EDI * *(float *)(param_2 + 0x34) + *param_1;
LAB_004a8d78:
    param_3[1] = fVar5;
  }
  else {
    if (iVar2 == 1) {
      *param_3 = (float)(int)unaff_EDI * *(float *)(param_2 + 0x34) + *param_1;
    }
    else {
      if (iVar2 == 2) {
        fVar5 = *(float *)(param_2 + 0x38);
        *param_3 = *param_1;
        fVar5 = (float)(int)unaff_EDI * fVar5 + param_1[1];
        goto LAB_004a8d78;
      }
      if (iVar2 == 4) {
        fVar5 = *param_1;
        uVar3 = unaff_EDI & 0x80000001;
        bVar4 = uVar3 == 0;
        if ((int)uVar3 < 0) {
          bVar4 = (uVar3 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (!bVar4) {
          fVar5 = *(float *)(param_2 + 0x34) + fVar5;
        }
        fVar1 = param_1[1];
        *param_3 = fVar5;
        param_3[1] = fVar1 - (float)(int)unaff_EDI * *(float *)(param_2 + 0x38);
        return;
      }
      *param_3 = *param_1;
    }
    param_3[1] = param_1[1];
  }
  return;
}

