// FUN_00964c33 at 00964c33

float __thiscall FUN_00964c33(float *param_1,wchar_t *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float10 fVar6;
  double dVar7;
  undefined1 local_4c [4];
  float local_48;
  undefined1 local_38 [4];
  float local_34;
  double local_24;
  float local_1c;
  float local_18;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  float local_c;
  undefined4 local_8;
  
  local_8 = 0;
  fVar3 = (float)FUN_0093c174(param_1[0x2b],&local_8,1,1,0);
  if ((int)fVar3 < 0) {
    return fVar3;
  }
  pfVar1 = param_1 + 0xe;
  pfVar2 = param_1 + 0xd;
  local_c = (float)FUN_00953124(local_8,pfVar2,pfVar1);
  if ((int)local_c < 0) {
    FUN_00945542(local_8);
    return local_c;
  }
  FUN_0093e754(*param_1,L"Width",local_10);
  FUN_0093e754(*param_1,L"Height",local_14);
  FUN_0093ce6c(local_4c);
  FUN_0093ce6c(local_38);
  FUN_00953124(*param_1,&local_1c,&local_18);
  iVar4 = FUN_00957255();
  if (-1 < iVar4) {
    local_1c = local_48;
  }
  iVar4 = FUN_00957255();
  if (-1 < iVar4) {
    local_18 = local_34;
  }
  if ((*pfVar2 < 1.0) || (*pfVar1 < 1.0)) {
    FUN_00939051();
    param_2 = L"(unnamed)";
    local_c = 0.0;
    FUN_00939051();
    if (*pfVar2 < 1.0) {
      *pfVar2 = 1.0;
    }
    if (*pfVar1 < 1.0) {
      *pfVar1 = 1.0;
    }
  }
  FUN_00945542(local_8);
  if (param_1[0x11] < *pfVar1) {
    param_1[0x11] = *pfVar1;
  }
  if (param_1[0x12] < *pfVar2) {
    param_1[0x12] = *pfVar2;
  }
  fVar3 = 0.0;
  if (param_1[0xb] == 0.0) {
    param_1[0x23] = local_1c - (param_1[0x25] + *pfVar2);
    param_1[0x24] = local_18 - (param_1[0x26] + *pfVar1);
  }
  else {
    param_1[0x24] = 0.0;
    param_1[0x23] = 0.0;
  }
  fVar5 = param_1[0x29];
  if (((fVar5 == 0.0) || (fVar5 == 1.4013e-45)) &&
     (param_2 = (wchar_t *)ABS(param_1[0x11] - *pfVar1), 1.1920929e-07 <= (float)param_2)) {
    fVar3 = 1.4013e-45;
  }
  param_1[4] = fVar3;
  if (((fVar5 != 0.0) && (fVar5 != 1.4013e-45)) ||
     (param_2 = (wchar_t *)ABS(param_1[0x12] - *pfVar2),
     NAN((float)param_2) || 1.1920929e-07 < (float)param_2 == ((float)param_2 == 1.1920929e-07))) {
    fVar5 = 0.0;
  }
  else {
    fVar5 = 1.4013e-45;
  }
  param_1[5] = fVar5;
  if (fVar3 == 0.0) {
    param_1[0x11] = *pfVar1;
  }
  if (fVar5 == 0.0) {
    param_1[0x12] = *pfVar2;
  }
  FUN_00957350();
  if (param_1[0x2a] == 0.0) {
    fVar3 = 1.4013e-45;
    param_1[0x39] = 1.4013e-45;
    param_1[0x3a] = 1.4013e-45;
LAB_0096510a:
    param_1[0x2c] = fVar3;
  }
  else {
    local_1c = 0.0;
    local_18 = 0.0;
    if (((uint)param_1[0x3e] & 4) != 0) {
      local_1c = param_1[0x23];
      local_18 = param_1[0x24];
    }
    fVar3 = param_1[0x29];
    if (fVar3 == 0.0) {
      fVar3 = (((float)param_2 - param_1[0x26]) - local_18) / (param_1[0x15] + *pfVar1);
      dVar7 = modf((double)fVar3,&local_24);
      dVar7 = ((double)param_1[0x15] + (double)*pfVar1) * dVar7;
      if ((double)*pfVar1 < dVar7 == ((double)*pfVar1 == dVar7)) {
        floorf(fVar3);
      }
      else {
        FUN_00918a19();
      }
      fVar3 = (float)FUN_0055efa6();
      param_1[0x13] = param_1[0x11];
      param_1[0x2c] = fVar3;
      param_1[0x39] = fVar3;
      param_1[0x3a] = 1.4013e-45;
      fVar6 = (float10)floorf((param_1[0xf] * param_1[0x12]) / *pfVar2 + 0.5);
      param_1[0x14] = (float)fVar6;
    }
    else if (fVar3 == 1.4013e-45) {
      fVar3 = ((local_c - param_1[0x25]) - local_1c) / (param_1[0x16] + *pfVar2);
      dVar7 = modf((double)fVar3,&local_24);
      dVar7 = ((double)param_1[0x16] + (double)*pfVar2) * dVar7;
      if ((double)*pfVar2 < dVar7 == ((double)*pfVar2 == dVar7)) {
        floorf(fVar3);
      }
      else {
        FUN_00918a19();
      }
      fVar3 = (float)FUN_0055efa6();
      param_1[0x2c] = fVar3;
      param_1[0x3a] = fVar3;
      param_1[0x39] = 1.4013e-45;
      fVar6 = (float10)floorf((param_1[0x10] * param_1[0x11]) / *pfVar1 + 0.5);
      param_1[0x13] = (float)fVar6;
      param_1[0x14] = param_1[0x12];
    }
    else {
      if (1 < (int)fVar3 - 4U) {
        fVar3 = -9.18341e-41;
        goto LAB_00964f6d;
      }
      fVar3 = (((float)param_2 - param_1[0x26]) - local_18) / (param_1[0x15] + *pfVar1);
      dVar7 = modf((double)fVar3,&local_24);
      dVar7 = ((double)param_1[0x15] + (double)*pfVar1) * dVar7;
      if ((double)*pfVar1 < dVar7 == ((double)*pfVar1 == dVar7)) {
        floorf(fVar3);
      }
      else {
        FUN_00918a19();
      }
      fVar3 = (float)FUN_0055efa6();
      param_1[0x39] = fVar3;
      fVar3 = ((local_c - param_1[0x25]) - local_1c) / (param_1[0x16] + *pfVar2);
      dVar7 = modf((double)fVar3,&local_24);
      dVar7 = ((double)param_1[0x16] + (double)*pfVar2) * dVar7;
      if ((double)*pfVar2 < dVar7 == ((double)*pfVar2 == dVar7)) {
        floorf(fVar3);
      }
      else {
        FUN_00918a19();
      }
      fVar3 = (float)FUN_0055efa6();
      param_1[0x3a] = fVar3;
      param_1[0x2c] = (float)((int)fVar3 * (int)param_1[0x39]);
    }
    if ((int)param_1[0x39] < 1) {
      param_1[0x39] = 1.4013e-45;
    }
    if ((int)param_1[0x3a] < 1) {
      param_1[0x3a] = 1.4013e-45;
    }
    if ((int)param_1[0x2c] < 1) {
      if (param_1[0x29] == 5.60519e-45) {
        fVar3 = param_1[0x3a];
      }
      else {
        if (param_1[0x29] != 7.00649e-45) {
          param_1[0x2c] = 1.4013e-45;
          goto LAB_00965110;
        }
        fVar3 = param_1[0x39];
      }
      goto LAB_0096510a;
    }
  }
LAB_00965110:
  fVar3 = param_1[0x2c];
  if ((int)fVar3 <= (int)param_1[0x38]) {
    param_1[0x3c] = (float)((int)param_1[0x3c] + ((int)param_1[0x38] - (int)fVar3) + -1);
  }
  fVar3 = (float)FUN_00936e15((int)fVar3 << 2);
  param_1[0x2d] = fVar3;
  if (fVar3 != 0.0) {
    iVar4 = 0;
    if (0 < (int)param_1[0x2c]) {
      do {
        fVar3 = (float)FUN_0095c3d1(iVar4);
        if ((int)fVar3 < 0) goto LAB_00964f6d;
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)param_1[0x2c]);
    }
    fVar3 = param_1[0x29];
    if (((fVar3 == 0.0) || (fVar3 == 2.8026e-45)) || (fVar3 == 5.60519e-45)) {
      fVar5 = param_1[0x3a];
    }
    else {
      fVar5 = param_1[0x39];
    }
    fVar3 = (float)FUN_00936e15((int)fVar5 << 2);
    param_1[0x2f] = fVar3;
    if (fVar3 != 0.0) {
      param_2 = (wchar_t *)0x0;
      if (0 < (int)fVar5) {
        do {
          fVar3 = (float)FUN_0093c174(param_1[0x2b],(int)param_1[0x2f] + (int)param_2 * 4,1,1,0);
          if ((int)fVar3 < 0) goto LAB_00964f6d;
          local_c = param_1[0xb];
          if (local_c == 0.0) {
            local_c = *param_1;
          }
          FUN_00942c3e();
          FUN_00938c90();
          param_2 = (wchar_t *)((int)param_2 + 1);
        } while ((int)param_2 < (int)fVar5);
      }
      param_1[0x2e] = fVar5;
      FUN_00938bf4(1);
      if (param_1[9] != 0.0) {
        FUN_00938c90();
      }
      if (param_1[8] != 0.0) {
        FUN_00938c90();
      }
      if (param_1[10] != 0.0) {
        FUN_00938c90();
      }
      if (param_1[0xb] != 0.0) {
        FUN_00938c90();
      }
      if (param_1[0xc] != 0.0) {
        FUN_00938c90();
      }
      FUN_00938bf4(0);
      param_1[7] = 0.0;
      FUN_009640ba();
      if ((param_1[0x3c] != -NAN) && (param_1[7] != 0.0)) {
        fVar3 = param_1[0x3b];
        iVar4 = FUN_009635a7();
        do {
          fVar3 = (float)((int)fVar3 + 1);
          if (iVar4 < (int)fVar3) break;
          param_1[7] = 0.0;
          FUN_009531f1();
        } while (param_1[7] != 0.0);
      }
      fVar3 = 0.0;
      goto LAB_00964f6d;
    }
  }
  fVar3 = -6.42868e-40;
LAB_00964f6d:
  FUN_0093d24e(local_38);
  FUN_0093d24e(local_4c);
  return fVar3;
}

