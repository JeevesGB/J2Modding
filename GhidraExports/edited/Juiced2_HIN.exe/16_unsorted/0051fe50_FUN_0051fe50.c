// FUN_0051fe50 at 0051fe50

void FUN_0051fe50(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  int iVar3;
  float fVar4;
  
  iVar2 = DAT_007a08e8;
  if (*(int *)(DAT_007a08e8 + 0x434) == 0) {
    iVar3 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),0);
    goto LAB_0051fed6;
  }
  iVar2 = FUN_00516b31(-1);
  if (*(int *)(iVar2 + 0x960) != 0) {
    return;
  }
  bVar1 = FUN_004c6e86();
  if (CONCAT31(extraout_var,bVar1) == 0) {
    bVar1 = *(char *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + DAT_007992b8) == param_1;
LAB_0051feb6:
    if (!bVar1) {
      return;
    }
  }
  else if (*(char *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + DAT_007992b8) != param_1) {
    iVar2 = FUN_004f63b3(param_1);
    bVar1 = *(int *)(*(int *)(iVar2 + 0x10) + 4) == 2;
    goto LAB_0051feb6;
  }
  iVar2 = FUN_004f63b3(param_1);
  iVar3 = *(int *)(iVar2 + 0x2c);
  iVar2 = DAT_007a08e8;
LAB_0051fed6:
  iVar3 = *(int *)(iVar3 + 0x1a8);
  if (*(int *)(iVar2 + 0x434) == 0) {
    fVar4 = (float)param_2 * DAT_00789ac4;
  }
  else {
    fVar4 = (float)param_2 * 0.5;
  }
  fVar4 = fVar4 + *(float *)(iVar3 + 0x10c0);
  if (*(float *)(iVar3 + 0x10c4) < fVar4) {
    fVar4 = *(float *)(iVar3 + 0x10c4);
  }
  if (fVar4 < 0.0) {
    fVar4 = 0.0;
  }
  *(float *)(iVar3 + 0x10c0) = fVar4;
  return;
}

