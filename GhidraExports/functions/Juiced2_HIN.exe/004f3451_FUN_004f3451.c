// FUN_004f3451 at 004f3451

undefined8 __thiscall FUN_004f3451(void *this,int *param_1)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  ulonglong uVar1;
  
  (**(code **)(*param_1 + 0xc))();
  uVar1 = FUN_006bc460(extraout_ECX,extraout_EDX);
  *(int *)(*(int *)(*(int *)((int)this + 4) + 8) + 0x108) = (int)uVar1;
  (**(code **)(*param_1 + 0xc))();
  uVar1 = FUN_006bc460(extraout_ECX_00,extraout_EDX_00);
  *(float *)(*(int *)(*(int *)((int)this + 4) + 8) + 0x10c) = (float)(int)uVar1;
  return CONCAT44((int)(uVar1 >> 0x20),1);
}

