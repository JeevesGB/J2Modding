// FUN_0041b13a at 0041b13a

void FUN_0041b13a(void)

{
  int unaff_ESI;
  float local_c;
  float local_8;
  
  local_8 = *(float *)(*(int *)(unaff_ESI + 0x1a8) + 0x102c) -
            *(float *)(*(int *)(unaff_ESI + 0x1a8) + 0x1020);
  FUN_005a82c0((int *)&local_c);
  FUN_005a7cd0(local_8);
  if (local_c != 0.0) {
    FUN_0056f0d0();
  }
  local_c = *(float *)(*(int *)(unaff_ESI + 0x1a8) + 0x104c) -
            *(float *)(*(int *)(unaff_ESI + 0x1a8) + 0x1040);
  FUN_005a82c0((int *)&local_8);
  FUN_005a7cd0(local_c);
  if (local_8 != 0.0) {
    FUN_0056f0d0();
  }
  local_c = *(float *)(*(int *)(unaff_ESI + 0x1a8) + 0x106c) -
            *(float *)(*(int *)(unaff_ESI + 0x1a8) + 0x1060);
  FUN_005a82c0((int *)&local_8);
  FUN_005a7cd0(local_c);
  if (local_8 != 0.0) {
    FUN_0056f0d0();
  }
  return;
}

