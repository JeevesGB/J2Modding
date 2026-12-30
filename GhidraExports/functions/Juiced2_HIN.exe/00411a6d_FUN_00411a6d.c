// FUN_00411a6d at 00411a6d

void FUN_00411a6d(void)

{
  int *piVar1;
  int iVar2;
  int unaff_ESI;
  float10 fVar3;
  float fVar4;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar2 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) + *(int *)(unaff_ESI + 0x10) * 4
                  );
  if (*(int *)(iVar2 + 0x4b0) != 0) {
    local_18 = *(float *)(iVar2 + 0x4b4);
    local_14 = *(float *)(iVar2 + 0x4b8);
    local_10 = *(float *)(iVar2 + 0x4bc);
    local_c = *(float *)(iVar2 + 0x4c0);
    local_8 = *(float *)(iVar2 + 0x4c4);
    FUN_00401148(&local_2c);
    local_24 = *(float *)(unaff_ESI + 0x140) - local_24;
    local_28 = *(float *)(unaff_ESI + 0x13c) - local_28;
    local_2c = *(float *)(unaff_ESI + 0x138) - local_2c;
    fVar3 = FUN_0040d196(local_24 * local_24 + local_28 * local_28 + local_2c * local_2c);
    local_1c = (float)fVar3;
    if (*(float *)(unaff_ESI + 0x28) != local_8) {
      *(float *)(unaff_ESI + 0x28) =
           *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + *(float *)(unaff_ESI + 0x28);
    }
    if (local_8 <= *(float *)(unaff_ESI + 0x28)) {
      *(float *)(unaff_ESI + 0x28) = local_8;
      if (*(float *)(unaff_ESI + 0x24) == 0.0) {
        fVar3 = FUN_0040d723();
        *(float *)(unaff_ESI + 0x24) = (float)(fVar3 * (float10)local_c);
      }
      fVar4 = *(float *)(unaff_ESI + 0x30) / local_10 + *(float *)(unaff_ESI + 0x24);
      *(float *)(unaff_ESI + 0x24) = fVar4;
      if (1.0 < fVar4) {
        *(undefined4 *)(unaff_ESI + 0x24) = 0x3f800000;
      }
    }
    fVar3 = FUN_0040cd5e(local_18,local_14);
    piVar1 = (int *)(unaff_ESI + 0x124);
    *(uint *)(*piVar1 + 0x2c) = *(uint *)(*piVar1 + 0x2c) | 4;
    *(float *)(*piVar1 + 0xf0) = local_1c;
    *(float *)(*piVar1 + 0xf4) = (float)fVar3;
  }
  return;
}

