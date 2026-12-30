// FUN_0054bbd0 at 0054bbd0

void __fastcall FUN_0054bbd0(undefined4 param_1,float *param_2,int param_3)

{
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_ESI;
  undefined4 uVar4;
  
  uVar4 = 0;
  if ((*param_2 < 0.0) || (param_2[1] <= 0.0 && param_2[1] != 0.0)) {
    pfVar1 = (float *)(unaff_ESI + 0x24);
    *pfVar1 = *param_2;
    *(float *)(unaff_ESI + 0x28) = param_2[1];
    *(float *)(unaff_ESI + 0x1c) = *pfVar1;
    *(undefined4 *)(unaff_ESI + 0x20) = *(undefined4 *)(unaff_ESI + 0x28);
    iVar2 = *(int *)(unaff_ESI + 8);
    *(undefined4 *)(unaff_ESI + 0xc0) = 1;
    param_2 = pfVar1;
  }
  else {
    *(undefined4 *)(unaff_ESI + 0xc0) = 0;
    *(float *)(unaff_ESI + 0x24) = *param_2;
    *(float *)(unaff_ESI + 0x28) = param_2[1];
    if (param_3 != 0) {
      *(float *)(unaff_ESI + 0x1c) = *param_2;
      *(float *)(unaff_ESI + 0x20) = param_2[1];
    }
    iVar2 = *(int *)(unaff_ESI + 8);
  }
  if (iVar2 != 0) {
    FUN_005691e0(param_2);
  }
  uVar3 = DAT_0076bb24;
  *(undefined4 *)(unaff_ESI + 0xbc) = 0;
  *(undefined4 *)(unaff_ESI + 0x38) = uVar4;
  *(undefined4 *)(unaff_ESI + 0x2c) = *(undefined4 *)(unaff_ESI + 0x1c);
  *(undefined4 *)(unaff_ESI + 0x30) = *(undefined4 *)(unaff_ESI + 0x20);
  *(undefined4 *)(unaff_ESI + 0x44) = uVar3;
  *(undefined4 *)(unaff_ESI + 0x4c) = 0x3f800000;
  *(undefined4 *)(unaff_ESI + 0x48) = 0x3f800000;
  *(undefined4 *)(unaff_ESI + 0x50) = uVar4;
  *(undefined4 *)(unaff_ESI + 0x54) = uVar4;
  return;
}

