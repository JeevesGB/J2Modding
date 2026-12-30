// FUN_00411bed at 00411bed

void FUN_00411bed(void)

{
  uint *puVar1;
  int iVar2;
  int in_EAX;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float local_18;
  float local_14;
  float local_10;
  
  iVar2 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) + *(int *)(in_EAX + 0x10) * 4);
  if (((*(int *)(iVar2 + 500) != 0) || (*(int *)(iVar2 + 0x478) != 0)) && (DAT_007a0aa4 == 0)) {
    FUN_00401148(&local_18);
    local_10 = *(float *)(in_EAX + 0x140) - local_10;
    local_18 = *(float *)(in_EAX + 0x138) - local_18;
    local_14 = *(float *)(in_EAX + 0x13c) - local_14;
    fVar3 = FUN_0040d196(local_10 * local_10 + local_18 * local_18 + local_14 * local_14);
    fVar4 = (float)fVar3;
    *(float *)(in_EAX + 0x500) = fVar4;
    puVar1 = (uint *)(*(int *)(in_EAX + 0x124) + 0x2c);
    *puVar1 = *puVar1 | 4;
    fVar5 = DAT_007733b4;
    if (DAT_007733b4 <= fVar4) {
      if (DAT_0078f290 <= *(float *)(in_EAX + 0x1dc)) {
        puVar1 = (uint *)(*(int *)(in_EAX + 0x124) + 0x2c);
        *puVar1 = *puVar1 & 0xfffffffb;
        return;
      }
      fVar4 = *(float *)(in_EAX + 0x1dc) * 4.0;
      fVar5 = *(float *)(in_EAX + 0x4f8) * 0.0 + *(float *)(in_EAX + 0x500);
      *(float *)(in_EAX + 0x4f8) = fVar5;
      fVar4 = fVar4 * fVar4 * 100000.0 + 200.0;
      *(float *)(in_EAX + 0x504) = fVar4;
      *(float *)(in_EAX + 0x4fc) = *(float *)(in_EAX + 0x4fc) * 0.0 + fVar4;
      *(float *)(*(int *)(in_EAX + 0x124) + 0xf0) = fVar5;
    }
    else {
      fVar4 = fVar4 * DAT_0078a074;
      fVar4 = fVar4 * fVar4 * fVar4 * DAT_007733b0 + 1.0;
      *(float *)(in_EAX + 0x504) = fVar4;
      if (fVar4 < fVar5) {
        *(float *)(in_EAX + 0x504) = fVar5;
      }
      fVar4 = *(float *)(in_EAX + 0x4f8) * 0.0 + *(float *)(in_EAX + 0x500);
      *(float *)(in_EAX + 0x4f8) = fVar4;
      *(float *)(in_EAX + 0x4fc) = *(float *)(in_EAX + 0x4fc) * 0.0 + *(float *)(in_EAX + 0x504);
      *(float *)(*(int *)(in_EAX + 0x124) + 0xf0) = fVar4;
    }
    *(undefined4 *)(*(int *)(in_EAX + 0x124) + 0xf4) = *(undefined4 *)(in_EAX + 0x4fc);
  }
  return;
}

