// FUN_00471f51 at 00471f51

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00471f51(void *this,float param_1)

{
  int iVar1;
  float fVar2;
  int iVar3;
  void *extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_EDX;
  float10 fVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_1c;
  float local_18;
  float local_14;
  float local_c;
  
  fVar2 = param_1;
  iVar1 = *(int *)(DAT_007a08e8 + 0x48);
  iVar3 = 0;
  if (*(int *)(iVar1 + 0x28) != 0) {
    iVar3 = FUN_0041c36f(this,0);
    this = extraout_ECX;
  }
  if ((*(float *)(iVar3 + 0xc) != param_1) && (iVar3 = 0, *(int *)(iVar1 + 0x28) != 0)) {
    iVar3 = FUN_0041c36f(this,1);
  }
  fVar6 = 0.0;
  local_c = 0.0;
  local_18 = 0.0;
  local_1c = 0.0;
  if ((iVar3 != 0) && (iVar1 = *(int *)(iVar3 + 0x10), iVar1 != 0)) {
    FUN_004015c3(*(uint *)(iVar1 + 0x120));
    local_18 = fVar6;
    FUN_004015c3(*(uint *)(iVar1 + 0x128));
    local_1c = local_18;
    FUN_004015c3(*(uint *)(iVar1 + 0x11c));
    local_c = fVar6;
    if ((*(uint *)(*(int *)((int)param_1 + 0x1a8) + 0x10e4) & 0x3c000) == 0x4000) {
      local_c = 0.0;
    }
  }
  local_14 = 0.75;
  if (*(int *)((int)param_1 + 0x310) == 0) {
    if (local_18 == 1.0) {
      *(undefined4 *)((int)param_1 + 0x32c) = 0x3f400000;
    }
    else {
      if ((0.0 < *(float *)((int)param_1 + 0x32c)) &&
         (fVar6 = *(float *)((int)param_1 + 0x32c) - *(float *)((int)param_1 + 0x2c8),
         *(float *)((int)param_1 + 0x32c) = fVar6, fVar6 <= 0.0)) {
        *(undefined4 *)((int)param_1 + 0x32c) = 0;
      }
      local_14 = *(float *)((int)param_1 + 0x32c) + 0.75;
    }
  }
  else {
    DAT_0078b794 = 1.0;
    local_14 = 2.0;
  }
  iVar1 = *(int *)((int)param_1 + 0x18);
  fVar6 = *(float *)((uint)(*(uint *)(iVar1 + 0xc4) < *(uint *)(iVar1 + 200)) * 0x30 + 0x6c + iVar1)
  ;
  iVar1 = *(int *)((int)param_1 + 0x1a8);
  fVar5 = *(float *)(iVar1 + 0xe64) * *(float *)(iVar1 + 0xe64);
  fVar4 = FUN_0040d196(*(float *)(iVar1 + 0xe60) * *(float *)(iVar1 + 0xe60) +
                       *(float *)(iVar1 + 0xe68) * *(float *)(iVar1 + 0xe68) + fVar5);
  param_1 = (float)fVar4 - _DAT_007d475c;
  fVar8 = 0.0;
  if (param_1 < 0.0) {
    param_1 = 0.0;
  }
  fVar9 = 1.0;
  fVar11 = param_1 * 0.06666667;
  if (1.0 < fVar11) {
    fVar11 = 1.0;
  }
  fVar10 = param_1;
  FUN_0045e500();
  fVar11 = (ABS(fVar5) - DAT_0078badc) * local_14 * fVar11;
  *(float *)((int)fVar2 + 800) = fVar11;
  fVar5 = fVar8;
  if ((fVar8 <= fVar11) && (fVar5 = fVar11, fVar9 < fVar11)) {
    fVar5 = fVar9;
  }
  *(float *)((int)fVar2 + 800) = fVar5;
  if (fVar8 < local_c) {
    FUN_00418660();
    fVar5 = *(float *)((int)fVar2 + 800);
    fVar6 = fVar6 * DAT_0078badc * (DAT_007d4758 * local_c + fVar5 * DAT_0078bad4);
    if (0.99 <= local_c) {
      FUN_0045e500();
      fVar8 = 0.0;
      if (0.0 <= fVar6) {
        if (0.0 < fVar6) {
          fVar8 = 1.0;
        }
      }
      else {
        fVar8 = -1.0;
      }
      *(float *)((int)fVar2 + 0x318) =
           *(float *)((int)fVar2 + 0x318) - *(float *)((int)fVar2 + 0x2c8) * fVar5 * fVar8 * 15.0;
    }
    fVar9 = 1.0;
    fVar10 = param_1;
  }
  if ((fVar9 - *(float *)((int)fVar2 + 800)) * DAT_00773798 + DAT_0078bad4 < fVar10) {
    FUN_00418660();
  }
  FUN_0065f650();
  if (*(int *)((int)fVar2 + 0x310) == 0) {
    *(float *)((int)fVar2 + 800) = *(float *)((int)fVar2 + 800) * *(float *)((int)fVar2 + 800);
  }
  fVar6 = 1.0;
  if ((40.0 < param_1) && (fVar6 = 1.0, *(int *)((int)fVar2 + 0x310) == 0)) {
    fVar6 = (param_1 - 40.0) * DAT_00795678;
    fVar6 = 0.5 / (fVar6 * fVar6 + 0.5);
  }
  fVar5 = (1.0 - (DAT_0078b794 / (DAT_0078b794 + param_1)) * (1.0 - *(float *)((int)fVar2 + 800))) *
          ((local_18 + 1.0) * local_1c * *(float *)((int)fVar2 + 0x2c8) * fVar6 * _DAT_0078b790 +
          *(float *)((int)fVar2 + 0x318));
  *(float *)((int)fVar2 + 0x318) = fVar5;
  fVar6 = -100.0;
  if ((-100.0 <= fVar5) && (fVar6 = 100.0, fVar5 <= 100.0)) {
    fVar6 = fVar5;
  }
  *(float *)((int)fVar2 + 0x318) = fVar6;
  *(float *)((int)fVar2 + 0x314) = fVar6 * DAT_0078badc;
  FUN_0065f940();
  if (*(int *)((int)fVar2 + 0x310) != 0) {
    dVar7 = (double)*(float *)(*(int *)((int)fVar2 + 0x1a8) + 0xe80);
    FUN_006d357a(extraout_ECX_00,extraout_EDX);
    fVar5 = (float)dVar7;
    fVar6 = -0.8;
    if ((-0.8 <= fVar5) && (fVar6 = fVar5, 0.8 < fVar5)) {
      fVar6 = 0.8;
    }
    if (local_1c == 0.0) {
      local_1c = (1.0 - *(float *)((int)fVar2 + 800)) * local_1c +
                 fVar6 * *(float *)((int)fVar2 + 800);
    }
    fVar6 = *(float *)((int)fVar2 + 0x31c) * 0.8 + local_1c * 0.2;
    *(float *)((int)fVar2 + 0x31c) = fVar6;
    *(float *)(*(int *)(*(int *)((int)fVar2 + 0x214) + 0x1a8) + 0x118) = fVar6;
    *(undefined4 *)(*(int *)(*(int *)((int)fVar2 + 0x214) + 0x1ac) + 0x118) =
         *(undefined4 *)((int)fVar2 + 0x31c);
  }
  return;
}

