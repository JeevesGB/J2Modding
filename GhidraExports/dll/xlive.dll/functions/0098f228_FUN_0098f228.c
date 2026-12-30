// FUN_0098f228 at 0098f228

int FUN_0098f228(int param_1,int param_2,undefined4 param_3,undefined4 *param_4,undefined4 param_5,
                LPCWSTR param_6,int *param_7,char param_8)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  float10 fVar5;
  float10 extraout_ST0;
  undefined1 local_78 [32];
  int local_58;
  float local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined8 local_20;
  undefined8 local_18;
  int local_10;
  int local_c;
  byte local_5;
  
  local_18 = 0.0;
  local_20 = 0.0;
  local_c = 0;
  local_5 = 0;
  local_10 = 0;
  if (((param_1 == 0) || (param_4 == (undefined4 *)0x0)) || (param_7 == (int *)0x0)) {
    param_1 = -0x7fffbffb;
    iVar2 = param_1;
  }
  else {
    local_28 = 0x10040004;
    local_24 = 0x5004000b;
    iVar2 = FUN_0098d646(0xfffe07d1,2,&local_28,local_78);
    fVar1 = local_30;
    if (-1 < iVar2) {
      if (local_58 != 0) {
        uVar3 = FUN_0098ec91(0x10008101);
        param_4[2] = 0;
        *param_4 = uVar3;
        param_4[1] = extraout_ECX;
        param_4 = param_4 + 3;
        local_c = 1;
      }
      if (0.0001 < local_30) {
        uVar3 = FUN_0098ec91(0x50008104);
        param_4[2] = 0;
        *param_4 = uVar3;
        param_4[1] = fVar1;
        param_4 = param_4 + 3;
        local_c = local_c + 1;
      }
    }
    iVar4 = FUN_0055baf8(&local_5);
    if ((-1 < iVar4) && (local_5 != 0)) {
      uVar3 = FUN_0098ec91(0x10008102);
      *param_4 = uVar3;
      param_4[1] = (uint)local_5;
      param_4[2] = 0;
      param_4 = param_4 + 3;
      local_c = local_c + 1;
    }
    iVar4 = FUN_0098eb9f(&local_10);
    if ((-1 < iVar4) && (local_10 != 0)) {
      uVar3 = FUN_0098ec91(0x10008103);
      param_4[2] = 0;
      *param_4 = uVar3;
      param_4[1] = extraout_ECX_00;
      param_4 = param_4 + 3;
      local_c = local_c + 1;
    }
    if (param_8 != '\0') {
      if (param_2 == 0) {
        FUN_0098f17d(param_3,&local_18,&local_20);
      }
      else {
        FUN_009909c8(&local_18,&local_20);
      }
      fVar5 = (float10)0.0001;
      if (fVar5 < (float10)local_18) {
        uVar3 = FUN_0098ec91(0x30008105);
        *param_4 = uVar3;
        param_4[1] = (undefined4)local_18;
        param_4[2] = local_18._4_4_;
        param_4 = param_4 + 3;
        local_c = local_c + 1;
        fVar5 = extraout_ST0;
      }
      if (fVar5 < (float10)local_20) {
        uVar3 = FUN_0098ec91(0x30008106);
        *param_4 = uVar3;
        param_4[1] = (undefined4)local_20;
        param_4[2] = local_20._4_4_;
        param_4 = param_4 + 3;
        local_c = local_c + 1;
      }
    }
    uVar3 = FUN_0098ec91(0x20008107);
    *param_4 = uVar3;
    param_4[1] = *(undefined4 *)(param_1 + 8);
    param_4[2] = *(undefined4 *)(param_1 + 0xc);
    local_c = local_c + 1;
    if (param_6 != (LPCWSTR)0x0) {
      uVar3 = FUN_0098ec91(0x40008109);
      param_4[3] = uVar3;
      *(LPCWSTR *)((int)param_4 + 0x12) = param_6;
      *(undefined2 *)(param_4 + 4) = 0;
      iVar2 = FUN_005407fa(*(undefined4 *)(param_1 + 0x10),param_6,param_5);
      if (-1 < iVar2) {
        iVar4 = lstrlenW(param_6);
        *(short *)(param_4 + 4) = (short)iVar4;
        if ((short)iVar4 != 0) {
          local_c = local_c + 1;
        }
      }
    }
  }
  param_1 = iVar2;
  *param_7 = local_c;
  return param_1;
}

