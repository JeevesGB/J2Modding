// FUN_00565d10 at 00565d10

void FUN_00565d10(void)

{
  float fVar1;
  int iVar2;
  int *unaff_ESI;
  float10 fVar3;
  float fVar4;
  float local_8;
  
  unaff_ESI[0x82] = 0;
  iVar2 = unaff_ESI[(uint)((uint)unaff_ESI[0x6f] < (uint)unaff_ESI[0x70]) * 4 + 0x68] -
          unaff_ESI[(uint)((uint)unaff_ESI[0x6f] < (uint)unaff_ESI[0x70]) * 4 + 0x67] >> 1;
  local_8 = 0.0;
  if ((iVar2 != 0) && (iVar2 != 1)) {
    if ((int *)unaff_ESI[0x53] != (int *)0x0) {
      iVar2 = (**(code **)(*(int *)unaff_ESI[0x53] + 0x18))
                        (unaff_ESI[(uint)((uint)unaff_ESI[0x6f] < (uint)unaff_ESI[0x70]) * 4 + 0x67]
                        );
      local_8 = (float)iVar2;
      if (iVar2 < 0) {
        local_8 = local_8 + 4.2949673e+09;
      }
    }
  }
  fVar4 = *(float *)(unaff_ESI[0xf] + 0xe4);
  fVar1 = *(float *)(unaff_ESI[0xf] + 0xd8);
  fVar3 = (float10)(**(code **)(*unaff_ESI + 0x24))();
  fVar3 = fVar3 * (float10)(fVar4 * fVar1);
  unaff_ESI[0x82] = (int)(float)fVar3;
  if ((fVar3 * (float10)DAT_0078baf0 < (float10)local_8) || (unaff_ESI[0x88] != 0)) {
    iVar2 = 0x3f800000;
  }
  else {
    iVar2 = 0;
  }
  unaff_ESI[0x86] = iVar2;
  unaff_ESI[0x83] = (int)(local_8 * 0.5);
  unaff_ESI[0x82] = (int)((float)fVar3 + local_8);
  fVar4 = *(float *)(unaff_ESI[0xf] + 0xe4);
  fVar1 = *(float *)(unaff_ESI[0xf] + 0xd8);
  fVar3 = (float10)(**(code **)(*unaff_ESI + 0x24))();
  if (fVar3 * (float10)(fVar4 * fVar1) * (float10)0.95 < (float10)(float)unaff_ESI[0x83]) {
    fVar4 = *(float *)(unaff_ESI[0xf] + 0xe4);
    fVar1 = *(float *)(unaff_ESI[0xf] + 0xd8);
    fVar3 = (float10)(**(code **)(*unaff_ESI + 0x24))();
    unaff_ESI[0x83] = (int)(float)(fVar3 * (float10)(fVar4 * fVar1) * (float10)0.95);
  }
  fVar4 = (float)unaff_ESI[0x83];
  if (0.0 <= fVar4) {
    if (550.0 < fVar4) {
      fVar4 = 550.0;
    }
  }
  else {
    fVar4 = 0.0;
  }
  unaff_ESI[0x83] = (int)fVar4;
  unaff_ESI[0x87] = 0;
  unaff_ESI[0x85] = 0;
  return;
}

