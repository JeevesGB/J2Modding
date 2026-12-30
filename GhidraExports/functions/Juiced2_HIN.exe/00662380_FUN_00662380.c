// FUN_00662380 at 00662380

void __fastcall FUN_00662380(int param_1)

{
  int in_EAX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  float10 fVar1;
  float fVar2;
  double dVar3;
  float fVar4;
  float fVar5;
  
  *(undefined4 *)(in_EAX + 0x14) = *(undefined4 *)(param_1 + *(int *)(in_EAX + 0x10) * 4);
  FUN_00661830();
  fVar2 = *(float *)(in_EAX + 0x88) * *(float *)(in_EAX + 0x58) +
          *(float *)(in_EAX + 0x8c) * *(float *)(in_EAX + 0x5c) +
          *(float *)(in_EAX + 0x90) * *(float *)(in_EAX + 0x60);
  fVar5 = *(float *)(in_EAX + 0x90) - *(float *)(in_EAX + 0x60) * fVar2;
  fVar4 = *(float *)(in_EAX + 0x8c) - *(float *)(in_EAX + 0x5c) * fVar2;
  *(float *)(in_EAX + 0x158) = *(float *)(in_EAX + 0x88) - *(float *)(in_EAX + 0x58) * fVar2;
  *(float *)(in_EAX + 0x15c) = fVar4;
  *(float *)(in_EAX + 0x160) = fVar5;
  fVar1 = FUN_0040d196(*(float *)(in_EAX + 0x158) * *(float *)(in_EAX + 0x158) + fVar4 * fVar4 +
                       fVar5 * fVar5);
  *(float *)(in_EAX + 0x168) = (float)fVar1;
  if (*(float *)(in_EAX + 0x18) == 0.0) {
    if (0.0 < *(float *)(in_EAX + 0x14) || *(float *)(in_EAX + 0x14) == 0.0) {
      fVar2 = *(float *)(in_EAX + 0x158);
    }
    else {
      fVar2 = -0.0 - *(float *)(in_EAX + 0x158);
    }
    dVar3 = (double)fVar2;
    FUN_006d357a(extraout_ECX,extraout_EDX);
    fVar2 = -0.0;
  }
  else {
    dVar3 = (double)*(float *)(in_EAX + 0x140);
    if (0.0 < *(float *)(in_EAX + 0x14) || *(float *)(in_EAX + 0x14) == 0.0) {
      FUN_006d357a(extraout_ECX,extraout_EDX);
      fVar2 = (float)dVar3;
      dVar3 = (double)*(float *)(in_EAX + 0x158);
      FUN_006d357a(extraout_ECX_01,extraout_EDX_01);
    }
    else {
      FUN_006d357a(extraout_ECX,extraout_EDX);
      fVar2 = (float)dVar3;
      dVar3 = (double)(-0.0 - *(float *)(in_EAX + 0x158));
      FUN_006d357a(extraout_ECX_00,extraout_EDX_00);
    }
  }
  *(float *)(in_EAX + 0x150) = fVar2 - (float)dVar3;
  fVar1 = FUN_0040101d(*(float *)(in_EAX + 0x150));
  fVar2 = *(float *)(in_EAX + 0x168) * (float)fVar1;
  if (0.0 <= *(float *)(in_EAX + 0x14)) {
    *(float *)(in_EAX + 0x184) = fVar2;
  }
  else {
    *(float *)(in_EAX + 0x184) = -0.0 - fVar2;
  }
  if (ABS(*(float *)(in_EAX + 0x150)) < 1.5707964) {
    *(float *)(in_EAX + 0x180) =
         (*(float *)(in_EAX + 300) * ABS(*(float *)(in_EAX + 0x14))) / (fVar2 + 1.1920929e-07) - 1.0
    ;
    return;
  }
  *(undefined4 *)(in_EAX + 0x180) = 0x42c80000;
  return;
}

