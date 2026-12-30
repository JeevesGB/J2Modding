// FUN_00617990 at 00617990

void FUN_00617990(int *param_1,int param_2,float *param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int *unaff_EDI;
  
  pfVar1 = param_3;
  iVar4 = *param_1;
  if (param_2 == *(int *)(iVar4 + 8)) {
    if (param_1[1] == 0) {
LAB_00617b5d:
      piVar5 = (int *)FUN_00617c10(param_1,pfVar1);
      *unaff_EDI = *piVar5;
      return;
    }
    fVar2 = *param_3;
    if (fVar2 < *(float *)(param_2 + 0x10)) {
LAB_006179cc:
      FUN_00617b80(param_1,unaff_EDI,param_2,param_2,0);
      return;
    }
    if (fVar2 <= *(float *)(param_2 + 0x10)) goto LAB_006179e9;
    FUN_00597a20();
    if (param_2 == *param_1) goto LAB_00617a0b;
    if (*(float *)(param_2 + 0x10) <= fVar2) {
      piVar5 = (int *)FUN_00617c10(param_1,param_3);
      *unaff_EDI = *piVar5;
      return;
    }
    iVar4 = *(int *)(param_2 + 0xc);
  }
  else {
    if (param_2 == iVar4) {
      pfVar1 = (float *)(*(int *)(iVar4 + 0xc) + 0x10);
      if (*pfVar1 <= *param_3 && *param_3 != *pfVar1) {
        FUN_00617b80(param_1,unaff_EDI,0,*(int *)(iVar4 + 0xc),param_2);
        return;
      }
      piVar5 = (int *)FUN_00617c10(param_1,param_3);
      *unaff_EDI = *piVar5;
      return;
    }
    FUN_0060c7d0();
    fVar2 = *param_3;
    fVar3 = *(float *)(param_2 + 0x10);
    if (fVar3 <= fVar2) {
      param_3._0_1_ = false;
    }
    else {
      param_3._0_1_ = true;
      if (*(float *)(param_2 + 0x10) <= fVar2 && fVar2 != *(float *)(param_2 + 0x10)) {
        if (*(int *)(param_2 + 0xc) == 0) {
          FUN_00617b80(param_1,unaff_EDI,0,param_2,param_2);
          return;
        }
        goto LAB_006179cc;
      }
    }
    FUN_00597a20();
    if (param_3._0_1_ != false) {
      if (param_3._0_1_ != (param_3._0_1_ == false)) goto LAB_00617b5d;
LAB_006179e9:
      *unaff_EDI = param_2;
      return;
    }
    if (fVar2 <= fVar3) goto LAB_006179e9;
    if ((param_2 != *param_1) && (*(float *)(param_2 + 0x10) <= fVar2)) goto LAB_00617b5d;
    iVar4 = *(int *)(param_2 + 0xc);
  }
  if (iVar4 != 0) {
    FUN_00617b80(param_1,unaff_EDI,param_2,param_2,0);
    return;
  }
LAB_00617a0b:
  FUN_00617b80(param_1,unaff_EDI,0,param_2,param_2);
  return;
}

