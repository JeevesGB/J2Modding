// FUN_004022ea at 004022ea

void FUN_004022ea(float param_1,int param_2)

{
  int unaff_ESI;
  float fVar1;
  
  if (*(int **)(unaff_ESI + 8) != (int *)0x0) {
    fVar1 = param_1 * DAT_007787c4;
    if (param_2 == 0) {
      (**(code **)(**(int **)(unaff_ESI + 8) + 0x50))(*(undefined4 *)(unaff_ESI + 0x14),fVar1);
      *(float *)(unaff_ESI + 0x18) = fVar1;
    }
    *(float *)(unaff_ESI + 0x1c) = fVar1;
  }
  return;
}

