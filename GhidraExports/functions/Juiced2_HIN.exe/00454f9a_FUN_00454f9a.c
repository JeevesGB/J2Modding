// FUN_00454f9a at 00454f9a

void FUN_00454f9a(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 uVar4;
  undefined4 extraout_ECX_04;
  int extraout_ECX_05;
  int extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  float in_XMM0_Da;
  float fVar5;
  float fVar6;
  float fVar7;
  ulonglong uVar8;
  char local_70 [68];
  char local_2c [32];
  uint local_c;
  
  iVar1 = DAT_007a08e8;
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar2 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),param_3);
  iVar3 = *(int *)(iVar2 + 0x278);
  if (*(int *)(iVar3 + 0xa4) != 0) goto LAB_0045546c;
  FUN_0045e500();
  fVar7 = 57.295776;
  fVar5 = ABS(in_XMM0_Da) * 57.295776;
  fVar6 = fVar5;
  FUN_0045e500();
  *(float *)(param_2 + 100) = *(float *)(*(int *)(iVar1 + 4) + 0x24) + *(float *)(param_2 + 100);
  *(float *)(param_2 + 0x60) = *(float *)(*(int *)(iVar1 + 4) + 0x24) + *(float *)(param_2 + 0x60);
  fVar6 = fVar6 * fVar7 * 0.011111111;
  uVar4 = extraout_ECX;
  if (2.0 < *(float *)(param_2 + 100)) {
    uVar8 = FUN_006bc496();
    *(int *)(iVar3 + 0x30) = (int)uVar8;
    uVar4 = extraout_ECX_00;
  }
  if (2.0 < *(float *)(param_2 + 0x60)) {
    uVar8 = FUN_006bc496();
    *(int *)(iVar3 + 0x2c) = (int)uVar8;
    uVar4 = extraout_ECX_01;
  }
  if (*(int *)(iVar3 + 0x38) == 1) {
    if (fVar6 <= 0.0) {
      fVar7 = (float)*(int *)(iVar3 + 0x2c);
      if (*(int *)(iVar3 + 0x2c) < 0) {
        fVar7 = fVar7 + 4.2949673e+09;
      }
      if (fVar7 < fVar5) {
        uVar8 = FUN_006bc496();
        fVar6 = 0.0;
        *(int *)(iVar3 + 0x2c) = (int)uVar8;
        *(undefined4 *)(param_2 + 0x60) = 0;
        uVar4 = extraout_ECX_03;
      }
    }
    else {
      fVar7 = (float)*(int *)(iVar3 + 0x30);
      if (*(int *)(iVar3 + 0x30) < 0) {
        fVar7 = fVar7 + 4.2949673e+09;
      }
      if (fVar7 < fVar5) {
        uVar8 = FUN_006bc496();
        fVar6 = 0.0;
        *(int *)(iVar3 + 0x30) = (int)uVar8;
        *(undefined4 *)(param_2 + 100) = 0;
        uVar4 = extraout_ECX_02;
      }
    }
  }
  FUN_00570730(uVar4,local_70,"%d");
  FUN_00564960();
  fVar7 = DAT_0078baec;
  fVar5 = (float)*(int *)(iVar3 + 0x30);
  if (*(int *)(iVar3 + 0x30) < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  fVar5 = fVar5 * 0.011111111 * 1.5707964 + 3.1415927;
  *(float *)(*(int *)(param_2 + 0x1c) + 0x18c) = fVar5 - DAT_0078baec;
  *(float *)(*(int *)(param_2 + 0x1c) + 400) = fVar7 + fVar5;
  FUN_00570730(extraout_ECX_04,local_70,"%d");
  FUN_00564960();
  fVar7 = DAT_0078baec;
  fVar5 = (float)*(int *)(iVar3 + 0x2c);
  if (*(int *)(iVar3 + 0x2c) < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  fVar5 = fVar5 * 0.011111111 * 1.5707964 + 3.1415927;
  *(float *)(*(int *)(param_2 + 0x20) + 0x18c) = fVar5 - DAT_0078baec;
  *(float *)(*(int *)(param_2 + 0x20) + 400) = fVar7 + fVar5;
  if (*(int *)(iVar3 + 0x38) == 1) {
    iVar3 = extraout_ECX_05;
    if ((*(int *)(param_2 + 0x14) != 0) && (iVar3 = 0, *(int *)(param_2 + 0x18) != 0)) {
      FUN_0045e500();
      fVar6 = fVar6 * 57.295776 * 0.011111111;
      if (fVar6 <= 0.0) {
        *(float *)(extraout_ECX_06 + 0x170) = ABS(fVar6);
        *(undefined4 *)(*(int *)(param_2 + 0x14) + 0x170) = 0;
      }
      iVar3 = extraout_ECX_06;
      if (0.0 <= fVar6) {
        *(float *)(*(int *)(param_2 + 0x14) + 0x170) = ABS(fVar6);
        *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x170) = 0;
      }
    }
    if (*(int *)(param_2 + 0x68) == 5) {
      FUN_0044f385(iVar3,*(int *)(param_2 + 0x18),param_2 + 0x6c,0x3f800000);
      FUN_0044f385(extraout_ECX_07,*(int *)(param_2 + 0x14),param_2 + 0x98,0x3f800000);
    }
  }
  else if (((*(int *)(iVar3 + 0x38) == 2) && (*(int *)(param_2 + 0x14) != 0)) &&
          (*(int *)(param_2 + 0x18) != 0)) {
    *(undefined4 *)(*(int *)(param_2 + 0x14) + 0x170) = 0;
    *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x170) = 0;
  }
  if (*(int *)(param_2 + 0x4c) == 0) goto switchD_004552df_default;
  switch((*(int *)(*(int *)(iVar2 + 0x1a8) + 0x10e4) << 0xe) >> 0x1c) {
  case 0:
    goto LAB_004552f1;
  case 1:
LAB_004552f1:
    FUN_00564870(*(int *)(param_2 + 0x4c),-1);
    goto switchD_004552df_default;
  case 2:
    break;
  case 3:
    break;
  case 4:
    break;
  case 5:
    break;
  case 6:
    break;
  case 7:
    break;
  default:
    goto switchD_004552df_default;
  }
  FUN_00564960();
switchD_004552df_default:
  if (*(int *)(param_2 + 0x50) != 0) {
    FUN_006bc496();
    FUN_00570730(extraout_ECX_08,local_70,"%d");
    FUN_00564960();
  }
  iVar3 = FUN_004872a5(*(int *)(iVar2 + 0x270));
  if ((iVar3 < 1) || (*(short *)(DAT_007992b4 + 2) < iVar3)) {
    if (iVar3 <= *(short *)(DAT_007992b4 + 2)) {
      FUN_00570730((int)*(short *)(DAT_007992b4 + 2),local_2c,"0");
      goto LAB_00455405;
    }
  }
  else {
    FUN_00570730(DAT_007992b4,local_2c,"%d");
LAB_00455405:
    FUN_00564960();
    FUN_00570730(extraout_ECX_09,local_2c,"/%d");
    FUN_00564960();
  }
  if (*(int *)(DAT_007992a8 + 0x18) == 0xc) {
    FUN_0047f22c(*(int *)(param_2 + 0x5c) + 0x5c);
    FUN_0047f22c(*(int *)(param_2 + 0x58) + 0x5c);
  }
LAB_0045546c:
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

