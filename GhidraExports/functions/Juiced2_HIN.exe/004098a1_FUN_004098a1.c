// FUN_004098a1 at 004098a1

void FUN_004098a1(int param_1)

{
  float fVar1;
  
  if (*(int *)(DAT_007a08e8 + 0x68) != 0) {
    fVar1 = *(float *)(*(int *)(DAT_007a08e8 + 0x370) + 0x54);
    if (param_1 != 0) {
      fVar1 = fVar1 * *(float *)(*(int *)(DAT_007a08e8 + 0x68) + 0x24);
    }
    FUN_004022ea(fVar1,1);
  }
  return;
}

