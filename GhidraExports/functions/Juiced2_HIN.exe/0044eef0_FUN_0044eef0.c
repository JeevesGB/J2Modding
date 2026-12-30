// FUN_0044eef0 at 0044eef0

void __thiscall FUN_0044eef0(void *this,float *param_1,float *param_2)

{
  int iVar1;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x2c) == 0) {
    iVar1 = FUN_0044ef3d(this,param_1,0.15);
    if (iVar1 != 0) {
      *(undefined4 *)(unaff_ESI + 0x2c) = 1;
    }
  }
  else if (*(int *)(unaff_ESI + 0x2c) == 1) {
    iVar1 = FUN_0044ef3d(this,param_2,DAT_0078f290);
    if (iVar1 != 0) {
      *(undefined4 *)(unaff_ESI + 0x2c) = 0xffffffff;
    }
  }
  return;
}

