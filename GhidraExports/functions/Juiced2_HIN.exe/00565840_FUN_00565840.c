// FUN_00565840 at 00565840

void FUN_00565840(undefined4 param_1,int *param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  code *pcVar3;
  int *piVar4;
  int in_EAX;
  int iVar5;
  int iVar6;
  float *unaff_EDI;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fStack_c;
  float fStack_8;
  
  piVar4 = param_2;
  if ((char)(param_3 >> 0x18) != '\0') {
    iVar6 = *(int *)(in_EAX + 0x3c);
    fVar7 = *(float *)(iVar6 + 0x13c);
    fVar10 = 2.0;
    fVar8 = (float)(param_3 >> 0x18) * fVar7;
    if (*(int *)(in_EAX + 0x1e4) == 1) {
      *unaff_EDI = (*(float *)(iVar6 + 0xd0) * *(float *)(iVar6 + 0xe4) + *(float *)(in_EAX + 0xc0))
                   * *(float *)(iVar6 + 0xd8) * *(float *)(iVar6 + 0xe4) + 2.0;
    }
    else {
      fVar9 = *(float *)(iVar6 + 0xe4);
      if (*(int *)(in_EAX + 0x1e4) == 2) {
        FUN_00548dc0(in_EAX);
        pcVar3 = *(code **)(*param_2 + 0x18);
        *unaff_EDI = (fVar7 + *(float *)(iVar6 + 0xd0) * fVar9 + *(float *)(in_EAX + 0xc0)) *
                     *(float *)(iVar6 + 0xd8) * fVar9 - fVar10;
        iVar5 = (*pcVar3)(DAT_007abf6c);
        fVar7 = (float)iVar5;
        if (iVar5 < 0) {
          fVar7 = fVar7 + 4.2949673e+09;
        }
        *unaff_EDI = *unaff_EDI - fVar7;
      }
      else {
        FUN_00548dc0(in_EAX);
        pcVar3 = *(code **)(*param_2 + 0x18);
        *unaff_EDI = (fVar7 * 0.5 + *(float *)(in_EAX + 0xc0)) * *(float *)(iVar6 + 0xd8) * fVar9 +
                     *(float *)(iVar6 + 0xd0) * fVar9;
        iVar5 = (*pcVar3)(DAT_007abf6c);
        fVar7 = (float)iVar5;
        if (iVar5 < 0) {
          fVar7 = fVar7 + 4.2949673e+09;
        }
        *unaff_EDI = *unaff_EDI - fVar7 * 0.5;
      }
    }
    iVar5 = *(int *)(in_EAX + 0x40);
    if (iVar5 != 0) {
      *unaff_EDI = *(float *)(iVar5 + 0x2c) + *unaff_EDI;
      unaff_EDI[1] = *(float *)(iVar5 + 0x30) + unaff_EDI[1];
    }
    iVar5 = *(int *)(in_EAX + 0x44);
    if (iVar5 != 0) {
      *unaff_EDI = *(float *)(iVar5 + 0x2c) + *unaff_EDI;
      unaff_EDI[1] = *(float *)(iVar5 + 0x30) + unaff_EDI[1];
    }
    if ((*(byte *)(in_EAX + 0x1f8) & 2) != 0) {
      fStack_c = *unaff_EDI + 2.0;
      fStack_8 = unaff_EDI[1] + 2.0;
      param_2 = (int *)CONCAT31(CONCAT21(CONCAT11((char)(int)fVar8,*(undefined1 *)(in_EAX + 0x1da)),
                                         *(undefined1 *)(in_EAX + 0x1d9)),
                                *(undefined1 *)(in_EAX + 0x1d8));
      if (DAT_007abf6c != 0) {
        (**(code **)(*piVar4 + 0x30))(param_1,&fStack_c,DAT_007abf6c,param_2,param_4);
      }
    }
    bVar1 = *(byte *)(in_EAX + 0x1d9);
    bVar2 = *(byte *)(in_EAX + 0x1d8);
    iVar5 = *(int *)(in_EAX + 0x14c);
    *(float *)(iVar5 + 8) = (float)*(byte *)(in_EAX + 0x1da) * 0.003921569;
    *(float *)(iVar5 + 0xc) = (float)bVar1 * 0.003921569;
    *(float *)(iVar5 + 0x10) = (float)bVar2 * 0.003921569;
    *(undefined4 *)(iVar5 + 0x14) = 0;
    if (((-50.0 < unaff_EDI[1]) &&
        (unaff_EDI[1] < *(float *)(iVar6 + 0xe8) * *(float *)(iVar6 + 0xdc) + DAT_007967f8)) &&
       (DAT_007abf6c != 0)) {
      (**(code **)(*piVar4 + 0x30))(param_1);
    }
    iVar6 = (**(code **)(*piVar4 + 0x1c))(0,0);
    fVar7 = (float)iVar6;
    if (iVar6 < 0) {
      fVar7 = fVar7 + 4.2949673e+09;
    }
    unaff_EDI[1] = fVar7 + unaff_EDI[1];
  }
  return;
}

