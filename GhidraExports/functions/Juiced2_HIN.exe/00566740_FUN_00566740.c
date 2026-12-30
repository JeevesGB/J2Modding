// FUN_00566740 at 00566740

void FUN_00566740(int *param_1,float param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  uVar1 = param_1[0xf];
  uVar3 = uVar1 >> 8 & 3;
  if ((uVar3 != 2) || ((uVar1 & 2) != 0)) {
    if ((float)param_1[2] <= 0.0) {
      if ((uVar1 & 1) != 0) {
        param_1[2] = param_1[1];
        param_1[8] = 0;
        param_1[0xf] = uVar1 & 0xfffffff9;
        param_1[4] = param_1[3];
        param_1[10] = 0;
        return;
      }
      param_1[2] = 0;
      *(undefined1 *)((int)param_1 + 0x37) = 0;
      param_1[8] = 0x3f800000;
      iVar2 = DAT_0078bad0;
      if ((uVar3 != 1) && ((uVar1 & 2) == 0)) {
        param_1[0xb] = 0;
        param_1[0xc] = 0;
        param_1[10] = 0x3f800000;
        param_1[9] = 0x3f800000;
        return;
      }
      param_1[0xb] = DAT_0078bad0;
      param_1[0xc] = iVar2;
      param_1[9] = 0;
      param_1[10] = 0;
    }
    else {
      fVar5 = 1.0 - (float)param_1[2] / (float)param_1[1];
      param_1[8] = (int)fVar5;
      if (0.0 <= fVar5) {
        if (1.0 < fVar5) {
          fVar5 = 1.0;
        }
      }
      else {
        fVar5 = 0.0;
      }
      param_1[8] = (int)fVar5;
      uVar1 = param_1[0xf];
      switch(uVar1 >> 3 & 0x1f) {
      case 1:
        if (((uVar1 & 0x300) == 0x100) || ((uVar1 & 2) != 0)) {
          fVar5 = (float)param_1[6] * (float)param_1[5] * (float)param_1[8];
        }
        else {
          fVar5 = (1.0 - (float)param_1[8]) * (float)param_1[6] * (float)param_1[5];
        }
        param_1[0xb] = (int)(-0.0 - fVar5);
        param_1[0xc] = 0;
        break;
      case 2:
        if (((uVar1 & 0x300) == 0x100) || ((uVar1 & 2) != 0)) {
          param_1[0xb] = (int)((float)param_1[6] * (float)param_1[5] * (float)param_1[8]);
          param_1[0xc] = 0;
        }
        else {
          param_1[0xb] = (int)((1.0 - (float)param_1[8]) * (float)param_1[6] * (float)param_1[5]);
          param_1[0xc] = 0;
        }
        break;
      case 3:
        if (((uVar1 & 0x300) == 0x100) || ((uVar1 & 2) != 0)) {
          fVar5 = (float)param_1[7] * (float)param_1[5] * (float)param_1[8];
        }
        else {
          fVar5 = (1.0 - (float)param_1[8]) * (float)param_1[7] * (float)param_1[5];
        }
        param_1[0xc] = (int)(-0.0 - fVar5);
        param_1[0xb] = 0;
        break;
      case 4:
        if (((uVar1 & 0x300) == 0x100) || ((uVar1 & 2) != 0)) {
          param_1[0xc] = (int)((float)param_1[7] * (float)param_1[5] * (float)param_1[8]);
          param_1[0xb] = 0;
        }
        else {
          param_1[0xc] = (int)((1.0 - (float)param_1[8]) * (float)param_1[7] * (float)param_1[5]);
          param_1[0xb] = 0;
        }
        break;
      case 5:
        uVar3 = uVar1 >> 8 & 3;
        if ((uVar3 == 1) || ((uVar1 & 2) != 0)) {
          fVar4 = (float)param_1[5];
          fVar5 = (float)param_1[8];
          fVar6 = (float)param_1[7] * fVar4 * fVar5;
        }
        else {
          fVar5 = (float)param_1[8];
          fVar4 = (float)param_1[5];
          fVar6 = (1.0 - fVar5) * (float)param_1[7] * fVar4;
        }
        param_1[0xc] = (int)fVar6;
        if ((uVar3 == 1) || ((uVar1 & 2) != 0)) {
          fVar4 = (float)param_1[6] * fVar4 * fVar5;
        }
        else {
          fVar4 = (1.0 - fVar5) * (float)param_1[6] * fVar4;
        }
        param_1[0xb] = (int)(-0.0 - fVar4);
        break;
      case 6:
        uVar3 = uVar1 >> 8 & 3;
        if ((uVar3 == 1) || ((uVar1 & 2) != 0)) {
          fVar4 = (float)param_1[5];
          fVar5 = (float)param_1[8];
          fVar6 = (float)param_1[7] * fVar4 * fVar5;
        }
        else {
          fVar5 = (float)param_1[8];
          fVar4 = (float)param_1[5];
          fVar6 = (1.0 - fVar5) * (float)param_1[7] * fVar4;
        }
        param_1[0xc] = (int)fVar6;
        if ((uVar3 == 1) || ((uVar1 & 2) != 0)) {
          param_1[0xb] = (int)((float)param_1[6] * fVar4 * fVar5);
        }
        else {
          param_1[0xb] = (int)((1.0 - fVar5) * (float)param_1[6] * fVar4);
        }
        break;
      case 7:
        uVar3 = uVar1 >> 8 & 3;
        if ((uVar3 == 1) || ((uVar1 & 2) != 0)) {
          fVar4 = (float)param_1[5];
          fVar5 = (float)param_1[8];
          fVar6 = (float)param_1[6] * fVar4 * fVar5;
        }
        else {
          fVar5 = (float)param_1[8];
          fVar4 = (float)param_1[5];
          fVar6 = (1.0 - fVar5) * (float)param_1[6] * fVar4;
        }
        param_1[0xb] = (int)(-0.0 - fVar6);
        if ((uVar3 == 1) || ((uVar1 & 2) != 0)) {
          param_1[0xc] = (int)(-0.0 - (float)param_1[7] * fVar4 * fVar5);
        }
        else {
          param_1[0xc] = (int)(-0.0 - (1.0 - fVar5) * (float)param_1[7] * fVar4);
        }
        break;
      case 8:
        uVar3 = uVar1 >> 8 & 3;
        if ((uVar3 == 1) || ((uVar1 & 2) != 0)) {
          fVar4 = (float)param_1[5];
          fVar5 = (float)param_1[8];
          fVar6 = (float)param_1[6] * fVar4 * fVar5;
        }
        else {
          fVar5 = (float)param_1[8];
          fVar4 = (float)param_1[5];
          fVar6 = (1.0 - fVar5) * (float)param_1[6] * fVar4;
        }
        param_1[0xb] = (int)fVar6;
        if ((uVar3 == 1) || ((uVar1 & 2) != 0)) {
          fVar4 = (float)param_1[7] * fVar4 * fVar5;
        }
        else {
          fVar4 = (1.0 - fVar5) * (float)param_1[7] * fVar4;
        }
        param_1[0xc] = (int)(-0.0 - fVar4);
        break;
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x16:
      case 0x17:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
      case 0x1c:
        if (((uVar1 & 0x300) == 0x100) || ((uVar1 & 2) != 0)) {
          param_1[9] = (int)(1.0 - (float)param_1[8]);
        }
        else {
          param_1[9] = param_1[8];
        }
      case 9:
        param_1[0xb] = 0;
        param_1[0xc] = 0;
        if (((uVar1 & 0x300) == 0x100) || ((uVar1 & 2) != 0)) {
          param_1[10] = (int)(1.0 - (float)param_1[8]);
        }
        else {
          param_1[10] = param_1[8];
        }
        break;
      case 0x11:
        param_1[0xc] = 0;
        if (((uVar1 & 0x300) == 0x100) || ((uVar1 & 2) != 0)) {
          param_1[10] = param_1[8];
        }
        else {
          param_1[10] = (int)(1.0 - (float)param_1[8]);
        }
        param_1[0xd] = -1;
        *(char *)((int)param_1 + 0x37) = (char)(int)((float)param_1[10] * 255.0);
      }
      if ((float)param_1[4] <= 0.0) {
        param_1[2] = (int)((float)param_1[2] - param_2);
        if ((uVar1 & 4) == 0) {
          if (((char)param_1[0xe] != -1) && (*param_1 != 0)) {
            FUN_005520a0(0,0);
          }
          param_1[0xf] = param_1[0xf] | 4;
          return;
        }
      }
      else {
        fVar5 = (float)param_1[4] - param_2;
        param_1[4] = (int)fVar5;
        if (fVar5 < 0.0) {
          param_1[4] = 0;
          return;
        }
      }
    }
  }
  return;
}

