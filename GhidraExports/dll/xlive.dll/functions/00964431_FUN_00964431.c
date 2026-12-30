// FUN_00964431 at 00964431

int __thiscall
FUN_00964431(undefined4 *param_1,float param_2,float param_3,float param_4,float param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  double dVar7;
  float local_24;
  float local_20 [2];
  float local_18;
  float local_14;
  undefined8 local_10;
  
  if (param_1[0x2c] == 0) {
    return 0;
  }
  if (param_1[9] != 0) {
    iVar2 = FUN_009391b1();
    if (iVar2 < 0) {
      return iVar2;
    }
    FUN_00953ea0(param_1[9],param_4,param_5,0);
  }
  if (param_1[8] != 0) {
    iVar2 = FUN_009391b1();
    if (iVar2 < 0) {
      return iVar2;
    }
    FUN_00953ea0(param_1[8],param_4,param_5,0);
  }
  if (param_1[10] != 0) {
    iVar2 = FUN_009391b1();
    if (iVar2 < 0) {
      return iVar2;
    }
    FUN_00953ea0(param_1[10],param_4,param_5,0);
  }
  if (param_1[0xc] != 0) {
    iVar2 = FUN_009391b1();
    if (iVar2 < 0) {
      return iVar2;
    }
    FUN_00953ea0(param_1[0xc],param_4,param_5,0);
  }
  local_14 = param_2;
  local_10._4_4_ = param_3;
  param_2 = param_4;
  param_3 = param_5;
  if (param_1[0xb] != 0) {
    FUN_00953124(param_1[0xb],&local_14,(int)&local_10 + 4);
    iVar2 = FUN_009391b1();
    if (iVar2 < 0) {
      return iVar2;
    }
    FUN_00953ea0(param_1[0xb],param_4,param_5,0);
    FUN_00953124(param_1[0xb],&param_2,&param_3);
  }
  if ((param_1[0x29] == 4) || (param_1[0x29] == 5)) {
    if (param_1[6] == 0) {
      FUN_0095f68b();
    }
    else {
      FUN_0095fd5a(0);
    }
  }
  else {
    iVar2 = 0;
    if (0 < (int)param_1[0x2c]) {
      do {
        FUN_00953ea0(*(undefined4 *)(param_1[0x2d] + iVar2 * 4),param_2,param_3,0);
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)param_1[0x2c]);
    }
  }
  if ((param_1[4] == 0) && (param_1[5] == 0)) {
    iVar2 = FUN_00953124(*(undefined4 *)param_1[0x2d],param_1 + 0xf,param_1 + 0x10);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  else {
    local_10._4_4_ = param_3 - local_10._4_4_;
    iVar2 = FUN_009391b1();
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_00938f45();
    if (iVar2 < 0) {
      return iVar2;
    }
    if ((SUB41(param_5,0) & 5) == 5) {
      param_4 = param_2 - local_14;
      param_1[0xf] = param_4 / local_24 + (float)param_1[0xf];
    }
    if ((SUB41(param_5,0) & 10) == 10) {
      param_1[0x10] = local_10._4_4_ / local_20[0] + (float)param_1[0x10];
    }
  }
  if (param_1[0x2a] == 0) {
    return 0;
  }
  local_18 = 0.0;
  local_14 = 0.0;
  if ((*(byte *)(param_1 + 0x3e) & 4) != 0) {
    local_18 = (float)param_1[0x23];
    local_14 = (float)param_1[0x24];
  }
  iVar2 = param_1[0x29];
  if (iVar2 == 0) {
    param_5 = ((param_3 - (float)param_1[0x26]) - local_14) /
              ((float)param_1[0x15] + (float)param_1[0xe]);
    dVar7 = modf((double)param_5,(double *)local_20);
    dVar7 = ((double)(float)param_1[0x15] + (double)(float)param_1[0xe]) * dVar7;
    if ((double)(float)param_1[0xe] < dVar7 == ((double)(float)param_1[0xe] == dVar7)) {
      floorf(param_5);
    }
    else {
      FUN_00918a19();
    }
    iVar2 = FUN_0055efa6();
    param_1[0x13] = param_1[0x11];
    param_1[0x39] = iVar2;
    param_1[0x3a] = 1;
    param_5 = ((float)param_1[0x12] * (float)param_1[0xf]) / (float)param_1[0xd] + 0.5;
    fVar6 = (float10)floorf(param_5);
LAB_009648ca:
    param_1[0x14] = (float)fVar6;
  }
  else {
    if (iVar2 == 1) {
      param_5 = ((param_2 - (float)param_1[0x25]) - local_18) /
                ((float)param_1[0x16] + (float)param_1[0xd]);
      dVar7 = modf((double)param_5,(double *)&local_18);
      dVar7 = ((double)(float)param_1[0x16] + (double)(float)param_1[0xd]) * dVar7;
      if ((double)(float)param_1[0xd] < dVar7 == ((double)(float)param_1[0xd] == dVar7)) {
        floorf(param_5);
      }
      else {
        FUN_00918a19();
      }
      iVar2 = FUN_0055efa6();
      param_1[0x3a] = iVar2;
      param_1[0x39] = 1;
      param_5 = ((float)param_1[0x11] * (float)param_1[0x10]) / (float)param_1[0xe] + 0.5;
      fVar6 = (float10)floorf(param_5);
      param_1[0x13] = (float)fVar6;
      fVar6 = (float10)(float)param_1[0x12];
      goto LAB_009648ca;
    }
    if (1 < iVar2 - 4U) {
      return -0x7fff0001;
    }
    param_5 = ((param_3 - (float)param_1[0x26]) - local_14) /
              ((float)param_1[0x15] + (float)param_1[0xe]);
    dVar7 = modf((double)param_5,(double *)&local_10);
    dVar7 = ((double)(float)param_1[0x15] + (double)(float)param_1[0xe]) * dVar7;
    if ((double)(float)param_1[0xe] < dVar7 == ((double)(float)param_1[0xe] == dVar7)) {
      floorf(param_5);
    }
    else {
      FUN_00918a19();
    }
    uVar3 = FUN_0055efa6();
    param_1[0x39] = uVar3;
    param_5 = ((param_2 - (float)param_1[0x25]) - local_18) /
              ((float)param_1[0x16] + (float)param_1[0xd]);
    dVar7 = modf((double)param_5,(double *)&local_10);
    dVar7 = ((double)(float)param_1[0x16] + (double)(float)param_1[0xd]) * dVar7;
    if ((double)(float)param_1[0xd] < dVar7 == ((double)(float)param_1[0xd] == dVar7)) {
      floorf(param_5);
    }
    else {
      FUN_00918a19();
    }
    iVar2 = FUN_0055efa6();
    param_1[0x3a] = iVar2;
    iVar2 = param_1[0x39] * iVar2;
  }
  if ((int)param_1[0x39] < 1) {
    param_1[0x39] = 1;
  }
  if ((int)param_1[0x3a] < 1) {
    param_1[0x3a] = 1;
  }
  if (iVar2 < 1) {
    if (param_1[0x29] == 4) {
      iVar2 = param_1[0x3a];
    }
    else if (param_1[0x29] == 5) {
      iVar2 = param_1[0x39];
    }
    else {
      iVar2 = 1;
    }
  }
  if (iVar2 < (int)param_1[0x2c]) {
    if (iVar2 <= (int)param_1[0x38]) {
      FUN_008af695();
    }
    iVar5 = iVar2;
    if (iVar2 < (int)param_1[0x2c]) {
      do {
        FUN_00945542(*(undefined4 *)(param_1[0x2d] + iVar5 * 4));
        *(undefined4 *)(param_1[0x2d] + iVar5 * 4) = 0;
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)param_1[0x2c]);
    }
    param_1[0x2c] = iVar2;
    if (iVar2 <= (int)param_1[0x38]) {
      param_1[0x38] = iVar2 + -1;
    }
    if (param_1[6] == 0) {
      FUN_0095f68b();
    }
    else {
      FUN_0095fd5a(0);
    }
  }
  else {
    if (iVar2 <= (int)param_1[0x2c]) {
      if ((param_1[4] != 0) || (param_1[5] != 0)) {
        if (param_1[6] == 0) {
          FUN_0095f68b();
        }
        else {
          FUN_0095fd5a(0);
        }
      }
      goto LAB_00964afa;
    }
    iVar5 = FUN_00936e58();
    if (iVar5 == 0) {
      return -0x7ff8fff2;
    }
    param_1[0x2d] = iVar5;
    iVar5 = FUN_00937f8a();
    param_5 = (float)param_1[0x2c];
    while ((int)param_5 < iVar2) {
      iVar4 = FUN_0095c3d1(param_5);
      if (iVar4 < 0) {
        return iVar4;
      }
      iVar4 = FUN_00937f8a();
      param_5 = (float)((int)param_5 + 1);
      *(undefined4 *)(iVar4 + 0x104) = *(undefined4 *)(iVar5 + 0x104);
      *(undefined4 *)(iVar4 + 0x108) = *(undefined4 *)(iVar5 + 0x108);
      *(undefined4 *)(iVar4 + 0x10c) = *(undefined4 *)(iVar5 + 0x10c);
      *(undefined4 *)(iVar4 + 0x110) = *(undefined4 *)(iVar5 + 0x110);
    }
    param_1[0x2c] = iVar2;
    if (param_1[6] == 0) {
      FUN_0095f68b();
    }
    else {
      FUN_0095fd5a(0);
    }
    FUN_00938bf4(1);
    if (param_1[9] != 0) {
      FUN_00938cbc(param_1[9]);
      FUN_00938c90();
    }
    if (param_1[8] != 0) {
      FUN_00938cbc(param_1[8]);
      FUN_00938c90();
    }
    if (param_1[10] != 0) {
      FUN_00938cbc(param_1[10]);
      FUN_00938c90();
    }
    if (param_1[0xb] != 0) {
      FUN_00938cbc(param_1[0xb]);
      FUN_00938c90();
    }
    if (param_1[0xc] != 0) {
      FUN_00938cbc(param_1[0xc]);
      FUN_00938c90();
    }
    FUN_00938bf4(0);
  }
  FUN_009640ba();
LAB_00964afa:
  iVar2 = param_1[0x29];
  if (((iVar2 == 0) || (iVar2 == 2)) || (iVar2 == 4)) {
    param_5 = (float)param_1[0x3a];
  }
  else {
    param_5 = (float)param_1[0x39];
  }
  if ((int)param_1[0x2e] < (int)param_5) {
    iVar2 = 0;
    if (0 < (int)param_1[0x2e]) {
      do {
        piVar1 = (int *)(param_1[0x2f] + iVar2 * 4);
        if (*piVar1 != 0) {
          FUN_00945542(*piVar1);
          *(undefined4 *)(param_1[0x2f] + iVar2 * 4) = 0;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)param_1[0x2e]);
    }
    FUN_00936e40(param_1[0x2f]);
    param_1[0x2f] = 0;
    param_1[0x2e] = 0;
    iVar2 = FUN_00936e15((int)param_5 << 2);
    param_1[0x2f] = iVar2;
    if (iVar2 == 0) {
      return -0x7ff8fff2;
    }
    param_4 = 0.0;
    param_2 = 0.0;
    if (param_1[0xb] == 0) {
      FUN_00938d27();
      FUN_00938da7();
    }
    iVar2 = 0;
    if (0 < (int)param_5) {
      do {
        iVar5 = FUN_0093c174(param_1[0x2b],param_1[0x2f] + iVar2 * 4,1,1,0);
        if (iVar5 < 0) {
          return iVar5;
        }
        FUN_00942c3e();
        if (param_1[0xb] == 0) {
          FUN_00938e27(*param_1,*(undefined4 *)(param_1[0x2f] + iVar2 * 4),param_4,param_2);
        }
        else {
          FUN_00938c90();
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)param_5);
    }
    param_1[0x2e] = param_5;
  }
  return 0;
}

