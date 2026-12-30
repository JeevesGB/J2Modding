// FUN_0045d2f0 at 0045d2f0

void FUN_0045d2f0(void)

{
  int unaff_ESI;
  float10 fVar1;
  float local_24;
  float local_20;
  float local_1c;
  float local_14;
  float local_10;
  float local_c;
  
  *(undefined4 *)(unaff_ESI + 0x224) = 0;
  *(undefined4 *)(unaff_ESI + 0x228) = 0;
  FUN_00401148(&local_24);
  FUN_00401148(&local_14);
  fVar1 = FUN_0040d196((local_14 - local_24) * (local_14 - local_24) +
                       (local_c - local_1c) * (local_c - local_1c) +
                       (local_10 - local_20) * (local_10 - local_20));
  *(float *)(unaff_ESI + 0x1d8) = (float)fVar1;
  return;
}

