// FUN_005a21c0 at 005a21c0

uint FUN_005a21c0(int param_1,float param_2)

{
  undefined1 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_005a2090();
  if (local_4 < DAT_00769864) {
    return 1;
  }
  if (*(float *)(param_1 + 0x80) / local_4 < param_2) {
    return 0;
  }
  return *(uint *)(param_1 + local_8 * 4) & 1 << (local_c & 0x1f);
}

