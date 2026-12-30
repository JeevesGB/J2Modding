// FUN_0095e038 at 0095e038

void __fastcall FUN_0095e038(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  DWORD DVar4;
  undefined4 *puVar5;
  int iVar6;
  float local_8;
  
  local_8 = 0.0;
  if (((*(byte *)(param_1 + 0x25) & 4) == 0) || ((float)param_1[0x2a] == 0.0)) {
    param_1[0x27] = (float)param_1[0x2a] + (float)param_1[0x27];
  }
  else {
    DVar4 = GetTickCount();
    iVar6 = DVar4 - param_1[0x2e];
    if (DVar4 < (uint)param_1[0x2e]) {
      local_8 = (float)(iVar6 + -1);
      if (iVar6 + -1 < 0) {
        local_8 = local_8 + 4.2949673e+09;
      }
    }
    else {
      local_8 = (float)iVar6;
      if (iVar6 < 0) {
        local_8 = local_8 + 4.2949673e+09;
      }
    }
    if (33.333332 < local_8) {
      local_8 = 33.333332;
    }
    param_1[0x2e] = DVar4;
    param_1[0x27] = (local_8 / 1000.0) * (float)param_1[0x2a] + (float)param_1[0x27];
  }
  if ((float)param_1[0x2a] <= 0.0) {
    if ((float)param_1[0x2a] < 0.0) {
      if ((float)param_1[0x27] <= (float)param_1[0x28]) {
        param_1[0x27] = param_1[0x28];
        param_1[0x2a] = 0;
        FUN_0094a4af(*param_1,0xaabbccdd);
        *(undefined1 *)(param_1 + 0x2f) = 0;
        cVar3 = FUN_00957a16();
        puVar5 = param_1 + 9;
        param_1[0xb] = (uint)(cVar3 == '\0');
        goto LAB_0095e1c6;
      }
      goto LAB_0095e1d2;
    }
  }
  else {
    fVar1 = (float)param_1[0x28];
    if (fVar1 < (float)param_1[0x27] != (fVar1 == (float)param_1[0x27])) {
      param_1[0x27] = param_1[0x28];
      param_1[0x2a] = 0;
      FUN_0094a4af(*param_1,0xaabbccdd);
      *(undefined1 *)(param_1 + 0x2f) = 0;
      cVar3 = FUN_00957a41();
      puVar5 = param_1 + 0xd;
      param_1[0xf] = (uint)(cVar3 == '\0');
LAB_0095e1c6:
      FUN_00957952(puVar5);
    }
LAB_0095e1d2:
    FUN_0095dbe7();
  }
  if ((*(byte *)(param_1 + 0x25) & 4) == 0) {
    return;
  }
  if ((float)param_1[0x2a] == 0.0) {
    return;
  }
  if ((float)param_1[0x2a] <= 0.0) {
    if (0.0 <= (float)param_1[0x2a]) {
      return;
    }
    fVar1 = (float)(int)param_1[0x22];
    if ((int)param_1[0x22] < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar1 = fVar1 * -(float)param_1[0x2d];
    fVar2 = (float)param_1[0x2c] * (float)param_1[0x2a] * local_8 * 0.0625 + (float)param_1[0x2a];
    if (fVar2 < fVar1) goto LAB_0095e254;
  }
  else {
    fVar1 = (float)(int)param_1[0x22];
    if ((int)param_1[0x22] < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar1 = fVar1 * (float)param_1[0x2d];
    fVar2 = (float)param_1[0x2c] * (float)param_1[0x2a] * local_8 * 0.0625 + (float)param_1[0x2a];
    if (fVar1 < fVar2) goto LAB_0095e254;
  }
  fVar1 = fVar2;
LAB_0095e254:
  param_1[0x2a] = fVar1;
  return;
}

