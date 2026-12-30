// FUN_006a4cd0 at 006a4cd0

void __fastcall FUN_006a4cd0(undefined4 param_1,uint param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_EAX;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  
  in_EAX[2] = 3.4028235e+38;
  in_EAX[1] = 3.4028235e+38;
  *in_EAX = 3.4028235e+38;
  uVar6 = 0;
  in_EAX[6] = -3.4028235e+38;
  in_EAX[5] = -3.4028235e+38;
  in_EAX[4] = -3.4028235e+38;
  if (3 < (int)param_2) {
    iVar5 = (param_2 - 4 >> 2) + 1;
    pfVar4 = (float *)(param_3 + 0x18);
    uVar6 = iVar5 * 4;
    do {
      fVar1 = pfVar4[-6];
      fVar2 = pfVar4[-5];
      fVar3 = pfVar4[-4];
      if (fVar1 < *in_EAX) {
        *in_EAX = fVar1;
      }
      if (in_EAX[4] <= fVar1 && fVar1 != in_EAX[4]) {
        in_EAX[4] = fVar1;
      }
      if (fVar2 < in_EAX[1]) {
        in_EAX[1] = fVar2;
      }
      if (in_EAX[5] <= fVar2 && fVar2 != in_EAX[5]) {
        in_EAX[5] = fVar2;
      }
      if (fVar3 < in_EAX[2]) {
        in_EAX[2] = fVar3;
      }
      if (in_EAX[6] <= fVar3 && fVar3 != in_EAX[6]) {
        in_EAX[6] = fVar3;
      }
      fVar1 = pfVar4[-2];
      fVar2 = pfVar4[-1];
      fVar3 = *pfVar4;
      if (fVar1 < *in_EAX) {
        *in_EAX = fVar1;
      }
      if (in_EAX[4] <= fVar1 && fVar1 != in_EAX[4]) {
        in_EAX[4] = fVar1;
      }
      if (fVar2 < in_EAX[1]) {
        in_EAX[1] = fVar2;
      }
      if (in_EAX[5] <= fVar2 && fVar2 != in_EAX[5]) {
        in_EAX[5] = fVar2;
      }
      if (fVar3 < in_EAX[2]) {
        in_EAX[2] = fVar3;
      }
      if (in_EAX[6] <= fVar3 && fVar3 != in_EAX[6]) {
        in_EAX[6] = fVar3;
      }
      fVar1 = pfVar4[2];
      fVar2 = pfVar4[3];
      fVar3 = pfVar4[4];
      if (fVar1 < *in_EAX) {
        *in_EAX = fVar1;
      }
      if (in_EAX[4] <= fVar1 && fVar1 != in_EAX[4]) {
        in_EAX[4] = fVar1;
      }
      if (fVar2 < in_EAX[1]) {
        in_EAX[1] = fVar2;
      }
      if (in_EAX[5] <= fVar2 && fVar2 != in_EAX[5]) {
        in_EAX[5] = fVar2;
      }
      if (fVar3 < in_EAX[2]) {
        in_EAX[2] = fVar3;
      }
      if (in_EAX[6] <= fVar3 && fVar3 != in_EAX[6]) {
        in_EAX[6] = fVar3;
      }
      fVar1 = pfVar4[6];
      fVar2 = pfVar4[7];
      fVar3 = pfVar4[8];
      if (fVar1 < *in_EAX) {
        *in_EAX = fVar1;
      }
      if (in_EAX[4] <= fVar1 && fVar1 != in_EAX[4]) {
        in_EAX[4] = fVar1;
      }
      if (fVar2 < in_EAX[1]) {
        in_EAX[1] = fVar2;
      }
      if (in_EAX[5] <= fVar2 && fVar2 != in_EAX[5]) {
        in_EAX[5] = fVar2;
      }
      if (fVar3 < in_EAX[2]) {
        in_EAX[2] = fVar3;
      }
      if (in_EAX[6] <= fVar3 && fVar3 != in_EAX[6]) {
        in_EAX[6] = fVar3;
      }
      pfVar4 = pfVar4 + 0x10;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if (uVar6 < param_2) {
    pfVar4 = (float *)(uVar6 * 0x10 + 8 + param_3);
    iVar5 = param_2 - uVar6;
    do {
      fVar1 = pfVar4[-2];
      fVar2 = pfVar4[-1];
      fVar3 = *pfVar4;
      if (fVar1 < *in_EAX) {
        *in_EAX = fVar1;
      }
      if (in_EAX[4] <= fVar1 && fVar1 != in_EAX[4]) {
        in_EAX[4] = fVar1;
      }
      if (fVar2 < in_EAX[1]) {
        in_EAX[1] = fVar2;
      }
      if (in_EAX[5] <= fVar2 && fVar2 != in_EAX[5]) {
        in_EAX[5] = fVar2;
      }
      if (fVar3 < in_EAX[2]) {
        in_EAX[2] = fVar3;
      }
      if (in_EAX[6] <= fVar3 && fVar3 != in_EAX[6]) {
        in_EAX[6] = fVar3;
      }
      pfVar4 = pfVar4 + 4;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}

