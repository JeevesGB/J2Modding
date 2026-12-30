// FUN_004f5ba1 at 004f5ba1

undefined4 FUN_004f5ba1(int *param_1,int param_2,int param_3)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int extraout_EDX;
  float in_XMM0_Da;
  float fVar9;
  
  iVar5 = DAT_007a08e8;
  piVar4 = DAT_007992a8;
  if ((*(int *)(DAT_007a08e8 + 0x434) == 0) || (DAT_007a09f4 == 0)) {
    uVar2 = *(uint *)*param_1;
    iVar3 = *DAT_007992a8;
    iVar7 = FUN_00463d17((void *)(uVar2 & 0xff),iVar3);
    if ((((iVar7 == 0) ||
         (((iVar7 = 0, param_2 != 0 &&
           (((piVar4[3] != 0 &&
             (iVar8 = FUN_0046b367((int)param_1), iVar7 = extraout_EDX, iVar8 != iVar3)) ||
            ((piVar4[4] != iVar7 && (iVar7 = FUN_0046b38e(), iVar7 == 0)))))) ||
          ((piVar4[0x10] == 1 && ((uVar2 & 0x38000000) != 0x8000000)))))) ||
        ((piVar4[0x10] == 2 && ((uVar2 & 0x38000000) != 0x10000000)))) ||
       ((((param_3 != 0 && (piVar4[7] == 1)) && (*(int *)(*param_1 + 4) != 1)) ||
        ((param_2 != 0 &&
         ((FUN_0046d197(), pfVar1 = (float *)(iVar3 * 0x24 + 4 + *(int *)(iVar5 + 0x84)),
          *pfVar1 <= in_XMM0_Da && in_XMM0_Da != *pfVar1 ||
          (fVar9 = in_XMM0_Da, FUN_00468472(), fVar9 < in_XMM0_Da)))))))) {
      uVar6 = 0;
    }
    else {
      uVar6 = 1;
    }
  }
  else {
    uVar6 = 1;
  }
  return uVar6;
}

