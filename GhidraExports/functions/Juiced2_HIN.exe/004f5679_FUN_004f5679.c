// FUN_004f5679 at 004f5679

void FUN_004f5679(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int extraout_ECX;
  void *pvVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int local_10;
  int local_c;
  int local_8;
  
  iVar4 = *(int *)(DAT_007992bc + 0x38);
  iVar2 = *(int *)(iVar4 + 0x14);
  if (iVar2 != 0) {
    iVar3 = *(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + DAT_007992b8;
    iVar10 = 1;
    iVar1 = FUN_00517e8a(iVar4);
    pcVar5 = *(char **)(*(int *)(iVar1 + 8) + 8);
    fVar9 = 0.0;
    fVar7 = (float)iVar2;
    fVar8 = 0.0;
    if (*(int *)(iVar4 + 0x18) == 0) {
      iVar1 = 7;
      iVar2 = FUN_004f6235(DAT_007992a4,0);
      FUN_0046dac4((void *)(*(int *)(*(int *)(iVar2 + 0x10) + 0x10) + 0xe0),iVar1,fVar7,fVar8,fVar9,
                   pcVar5,iVar3,iVar10);
      iVar2 = *(int *)(iVar4 + 0x14);
      iVar3 = FUN_00517e8a(iVar4);
      iVar4 = FUN_004f1feb(iVar3);
      iVar4 = *(int *)(*(int *)(iVar4 + 0x10) + 0x10);
      iVar10 = 1;
      pcVar5 = (char *)FUN_004f1f5a();
      iVar1 = 6;
    }
    else {
      iVar1 = 6;
      iVar2 = FUN_004f6235(DAT_007992a4,0);
      FUN_0046dac4((void *)(*(int *)(*(int *)(iVar2 + 0x10) + 0x10) + 0xe0),iVar1,fVar7,fVar8,fVar9,
                   pcVar5,iVar3,iVar10);
      iVar2 = *(int *)(iVar4 + 0x14);
      iVar3 = FUN_00517e8a(iVar4);
      iVar4 = FUN_004f1feb(iVar3);
      iVar4 = *(int *)(*(int *)(iVar4 + 0x10) + 0x10);
      iVar10 = 1;
      pcVar5 = (char *)FUN_004f1f5a();
      iVar1 = 7;
    }
    FUN_0046dac4((void *)(iVar4 + 0xe0),iVar1,(float)iVar2,0.0,0.0,pcVar5,iVar3,iVar10);
  }
  if ((((*(int *)(DAT_007992a8 + 0x48) != 0) &&
       ((*(int *)(param_1 + 0x14) != 1 ||
        (*(int *)(param_1 + 0x136c) == *(int *)(param_1 + 0x1370) + -1)))) &&
      ((*(int *)(param_1 + 0x14) != 2 ||
       (*(int *)(param_1 + 0x136c) == *(int *)(param_1 + 0x1370) + -1)))) &&
     (local_8 = 0, 0 < *(int *)((int)DAT_007992a4 + 4))) {
    local_10 = 0;
    iVar4 = DAT_007992a8;
    pvVar6 = DAT_007992a4;
    do {
      iVar2 = local_10 + 8 + (int)pvVar6;
      param_1 = 0;
      if ('\0' < *(char *)(DAT_007992b4 + 0x18)) {
        local_c = 0x144;
        do {
          if (*(int *)(iVar4 + 0x14) == 1) {
            iVar1 = FUN_004f6d2f(iVar2);
            iVar3 = extraout_ECX;
            if (iVar1 == param_1) goto LAB_004f5872;
            if (*(int *)(iVar4 + 0x14) != 1) goto LAB_004f585b;
          }
          else {
LAB_004f585b:
            iVar3 = DAT_007992b4;
            if ((int)*(char *)(local_c + DAT_007992b4) == *(int *)(iVar2 + 4)) {
LAB_004f5872:
              if (((param_1 < 4) &&
                  (pcVar5 = *(char **)(iVar4 + 0x48), *(int *)(pcVar5 + 0x28) == 1)) &&
                 (*(int *)(pcVar5 + 0x28) != 2)) {
                iVar3 = FUN_0051b3a6(iVar3,pcVar5);
              }
              else {
                iVar3 = 0;
              }
              iVar1 = *(int *)(iVar2 + 0x10);
              if (*(int *)(iVar1 + 4) == 1) {
                iVar3 = FUN_004f7992();
              }
              if ('\x01' < *(char *)(DAT_007992b4 + 0x18)) {
                FUN_0046dac4((void *)(*(int *)(*(int *)(local_10 + 0x18 + (int)pvVar6) + 0x10) +
                                     0xe0),4,(float)iVar3,(float)*(int *)(iVar4 + 0x1c),
                             (float)param_1,(char *)0x0,
                             *(int *)(iVar1 + 8) * 0x78 + 4 + DAT_007992b8,1);
                iVar4 = DAT_007992a8;
                pvVar6 = DAT_007992a4;
              }
            }
          }
          param_1 = param_1 + 1;
          local_c = local_c + 0x24;
        } while (param_1 < *(char *)(DAT_007992b4 + 0x18));
      }
      local_8 = local_8 + 1;
      local_10 = local_10 + 0x80;
    } while (local_8 < *(int *)((int)pvVar6 + 4));
  }
  return;
}

