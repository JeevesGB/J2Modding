// FUN_0048eebf at 0048eebf

void __fastcall FUN_0048eebf(int *param_1)

{
  int iVar1;
  int *piVar2;
  int extraout_ECX;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  float afStack_4c [5];
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  undefined4 local_c;
  
  local_10 = 1.0;
  local_24 = 0x3f800000;
  local_38 = 0x3f800000;
  local_18 = 0;
  local_28 = 0;
  local_14 = 0;
  local_34 = 0;
  local_20 = 0;
  local_30 = 0.0;
  local_c = 0;
  local_1c = 0;
  local_2c = 0;
  (**(code **)(*param_1 + 0x10))(&local_38);
  fStack_5c = local_30;
  uStack_58 = local_20;
  fStack_54 = local_10;
  fVar4 = local_10;
  piVar2 = FUN_00414bc8(extraout_ECX);
  iVar1 = *piVar2;
  (**(code **)(*param_1 + 0x14))();
  FUN_00485720(iVar1);
  fStack_5c = fVar4;
  fVar3 = (float10)(**(code **)(*param_1 + 0x20))();
  param_1[7] = (int)(float)fVar3;
  param_1[5] = (int)fStack_5c;
  param_1[6] = 0;
  fVar4 = (float)param_1[9];
  fVar5 = 0.0;
  if ((fVar4 < 5.0) && (fVar5 = fVar4, 3.0 <= fVar4)) {
    fVar4 = (fVar4 - 3.0) * 0.5;
    fVar5 = (1.0 - fVar4) * 3.0;
  }
  (**(code **)(*param_1 + 0x18))();
  fVar3 = (float10)FUN_0048b453();
  fVar3 = fVar3 - (float10)fVar4 * (float10)fVar5;
  fVar3 = fVar3 + fVar3;
  param_1[4] = (int)(float)fVar3;
  param_1[5] = (int)(float)(fVar3 + (float10)(float)param_1[5]);
  FUN_0048e6a6(&fStack_5c,afStack_4c);
  param_1[2] = (int)fStack_5c;
  param_1[3] = (int)afStack_4c[0];
  fVar3 = (float10)(**(code **)(*param_1 + 4))();
  param_1[2] = (int)(float)((float10)(float)param_1[2] - fVar3);
  fVar3 = (float10)(**(code **)(*param_1 + 4))();
  param_1[3] = (int)(float)(fVar3 + (float10)(float)param_1[3]);
  return;
}

