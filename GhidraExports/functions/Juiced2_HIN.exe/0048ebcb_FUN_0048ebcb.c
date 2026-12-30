// FUN_0048ebcb at 0048ebcb

void __fastcall FUN_0048ebcb(int *param_1)

{
  int iVar1;
  int *piVar2;
  int extraout_ECX;
  float10 fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  
  local_10 = 0x3f800000;
  local_24 = 0x3f800000;
  local_38 = 0x3f800000;
  local_18 = 0;
  local_28 = 0;
  local_14 = 0;
  local_34 = 0;
  local_20 = 0;
  local_30 = 0;
  local_c = 0;
  local_1c = 0;
  local_2c = 0;
  (**(code **)(*param_1 + 0x10))(&local_38);
  iVar4 = local_10;
  piVar2 = FUN_00414bc8(extraout_ECX);
  iVar1 = *piVar2;
  (**(code **)(*param_1 + 0x14))();
  FUN_00485720(iVar1);
  fVar3 = (float10)(**(code **)(*param_1 + 0x20))();
  param_1[7] = (int)(float)fVar3;
  param_1[5] = iVar4;
  param_1[6] = 0;
  fVar5 = (float)param_1[9];
  fVar6 = 0.0;
  if ((fVar5 < 5.0) && (fVar6 = fVar5, 3.0 <= fVar5)) {
    fVar5 = (fVar5 - 3.0) * 0.5;
    fVar6 = (1.0 - fVar5) * 3.0;
  }
  FUN_0048b453();
  fVar5 = fVar5 * fVar6 * 2.0;
  param_1[4] = (int)fVar5;
  param_1[5] = (int)((float)param_1[5] - fVar5);
  return;
}

