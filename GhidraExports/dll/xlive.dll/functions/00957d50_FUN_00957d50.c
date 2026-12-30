// FUN_00957d50 at 00957d50

void FUN_00957d50(undefined4 param_1,float param_2,undefined4 param_3,float *param_4,
                 undefined4 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 local_278 [64];
  undefined1 local_238 [64];
  undefined1 local_1f8 [64];
  undefined1 local_1b8 [64];
  undefined1 local_178 [64];
  undefined1 local_138 [64];
  undefined1 local_f8 [64];
  undefined1 local_b8 [64];
  undefined1 local_78 [64];
  int local_38;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_00953124(param_1,&local_10,&local_c);
  FUN_009203bb(param_3,&local_34,&local_38);
  fVar4 = local_c;
  fVar2 = local_10;
  fVar1 = (float)local_38;
  if (local_38 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_8 = (float)local_34;
  if (local_34 < 0) {
    local_8 = local_8 + 4.2949673e+09;
  }
  local_2c = local_c;
  local_30 = local_10;
  if ((local_10 == 0.0) || (local_c == 0.0)) {
    param_5[0xe] = 0;
    param_5[0xd] = 0;
    param_5[0xc] = 0;
    param_5[0xb] = 0;
    param_5[9] = 0;
    param_5[8] = 0;
    param_5[7] = 0;
    param_5[6] = 0;
    param_5[4] = 0;
    param_5[3] = 0;
    param_5[2] = 0;
    param_5[1] = 0;
    param_5[0xf] = 0x3f800000;
    param_5[10] = 0x3f800000;
    param_5[5] = 0x3f800000;
    *param_5 = 0x3f800000;
    return;
  }
  local_1c = 0.0;
  local_18 = 0.0;
  local_28 = 1.0;
  local_24 = 1.0;
  if (((uint)param_2 & 1) == 0) {
    if (((uint)param_2 & 2) == 0) {
      if (((uint)param_2 & 4) == 0) {
        if (((uint)param_2 & 0x18) == 0) {
          param_4[1] = 0.0;
          *param_4 = 0.0;
          fVar2 = local_8;
          if (local_10 < local_8) {
            fVar2 = local_10;
          }
          param_4[2] = fVar2;
          fVar2 = fVar1;
          if (local_c < fVar1) {
            fVar2 = local_c;
          }
          goto LAB_00957efd;
        }
        param_4[1] = 0.0;
        *param_4 = 0.0;
        if (local_8 / fVar1 <= local_10 / local_c) {
          fVar3 = local_8 * (local_c / fVar1);
          if (((uint)param_2 & 0x10) != 0) {
            *param_4 = (local_10 - fVar3) * 0.5;
          }
          local_24 = fVar1 / local_c;
          local_10 = fVar3;
        }
        else {
          fVar3 = (local_10 / local_8) * fVar1;
          if (((uint)param_2 & 0x10) != 0) {
            param_4[1] = (local_c - fVar3) * 0.5;
          }
          local_24 = local_8 / local_10;
          local_c = fVar3;
        }
        param_4[2] = local_10 + *param_4;
        param_4[3] = local_c + param_4[1];
        local_28 = local_24;
        if (((uint)param_2 & 0x10) == 0x10) {
          local_1c = -((fVar2 - local_10) * 0.5) / local_10;
          local_18 = -((fVar4 - local_c) * 0.5) / local_c;
          D3DXMatrixScaling(local_238,local_24,local_24,0x3f800000);
          D3DXMatrixScaling(local_138,1.0 / local_8,1.0 / fVar1,0x3f800000);
          D3DXMatrixMultiply(local_f8,local_238,local_138);
          D3DXMatrixTranslation(local_1b8,local_1c,local_18,0);
          puVar6 = local_1b8;
          puVar5 = local_f8;
          goto LAB_00958139;
        }
      }
      else {
        param_4[1] = 0.0;
        *param_4 = 0.0;
        param_4[2] = local_10;
        param_4[3] = local_c;
        local_28 = local_8 / local_10;
        local_24 = fVar1 / local_c;
      }
      local_1c = -((local_10 - local_8) * 0.5) / local_8;
      local_18 = -((local_c - fVar1) * 0.5) / fVar1;
    }
    else {
      param_2 = local_10 * 0.5 - local_8 * 0.5;
      *param_4 = param_2;
      fVar2 = local_c * 0.5 - fVar1 * 0.5;
      param_4[1] = fVar2;
      fVar4 = param_2 + local_8;
      param_4[2] = fVar4;
      fVar3 = fVar2 + fVar1;
      param_4[3] = fVar3;
      local_1c = -param_2 / local_8;
      local_18 = -fVar2 / fVar1;
      if (param_2 < 0.0) {
        param_2 = 0.0;
      }
      *param_4 = param_2;
      if (fVar2 < 0.0) {
        fVar2 = 0.0;
      }
      param_4[1] = fVar2;
      fVar2 = local_10;
      if (fVar4 < local_10) {
        fVar2 = fVar4;
      }
      param_4[2] = fVar2;
      fVar2 = local_c;
      if (fVar3 < local_c) {
        fVar2 = fVar3;
      }
LAB_00957efd:
      param_4[3] = fVar2;
    }
  }
  else {
    param_4[1] = 0.0;
    *param_4 = 0.0;
    param_4[2] = local_8;
    param_4[3] = fVar1;
    FUN_00938eb1(param_1,local_8,fVar1);
  }
  D3DXMatrixScaling(local_178,local_28,local_24,0x3f800000);
  D3DXMatrixTranslation(local_78,-local_10 * 0.5,-local_c * 0.5,0);
  D3DXMatrixMultiply(local_b8,local_78,local_178);
  D3DXMatrixTranslation(local_78,local_10 * 0.5,local_c * 0.5,0);
  D3DXMatrixMultiply(local_b8,local_b8,local_78);
  D3DXMatrixScaling(local_1f8,1.0 / local_8,1.0 / fVar1,0x3f800000);
  D3DXMatrixMultiply(local_278,local_b8,local_1f8);
  D3DXMatrixTranslation(local_78,local_1c,local_18,0);
  puVar6 = local_78;
  puVar5 = local_278;
LAB_00958139:
  D3DXMatrixMultiply(param_5,puVar5,puVar6);
  return;
}

