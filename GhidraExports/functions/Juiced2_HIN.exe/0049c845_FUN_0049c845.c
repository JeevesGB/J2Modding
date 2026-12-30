// FUN_0049c845 at 0049c845

void __fastcall FUN_0049c845(int param_1)

{
  int iVar1;
  int *piVar2;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int iVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0xf9;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar1 = **(int **)(param_1 + 0x20);
  if (0.0 < *(float *)(*(int *)(iVar1 + 0x18) + 0x7c)) {
    return;
  }
  if (*(float *)(param_1 + 0x2c) == 3.4028235e+38) {
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0x164);
  }
  fVar4 = (float10)(**(code **)(**(int **)(iVar1 + 0x1c) + 0x2c))();
  fVar5 = ((*(float *)(iVar1 + 0x164) - *(float *)(param_1 + 0x2c)) - (float)(fVar4 * (float10)4.0))
          / (6.0 - (float)(fVar4 * (float10)4.0));
  if (0.0 <= fVar5) {
    if (1.0 < fVar5) {
      fVar5 = 1.0;
    }
  }
  else {
    fVar5 = 0.0;
  }
  fVar5 = 1.0 - fVar5 * fVar5;
  if (fVar5 == 0.0) {
    *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0xfe;
    return;
  }
  fVar6 = *(float *)(param_1 + 0x28);
  if (fVar6 == 3.4028235e+38) {
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar1 + 0x2b8);
    iVar3 = extraout_ECX;
  }
  else {
    piVar2 = FUN_00414bc8(extraout_ECX);
    if (*(int *)(*piVar2 + 0xc) == *(int *)(param_1 + 0x24)) goto LAB_0049c96e;
    FUN_00414bc8(extraout_ECX_00);
    FUN_00490606(*(int *)(param_1 + 0x24));
    *(float *)(param_1 + 0x28) = fVar6;
    iVar3 = extraout_ECX_01;
  }
  piVar2 = FUN_00414bc8(iVar3);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*piVar2 + 0xc);
LAB_0049c96e:
  *(float *)(param_1 + 0x18) =
       (-0.0 - *(float *)(iVar1 + 0x2b8)) + fVar5 * *(float *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0xc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;
  return;
}

