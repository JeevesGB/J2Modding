// FUN_004e2c22 at 004e2c22

undefined4 __fastcall FUN_004e2c22(uint param_1)

{
  int iVar1;
  undefined4 uStack_8;
  
  uStack_8 = param_1;
  (**(code **)(**(int **)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c) + 0x5c))((int)&uStack_8 + 3);
  *(float *)(param_1 + 0xc) = (float)(uStack_8 >> 0x18) * 0.003921569;
  iVar1 = FUN_0056a1a0("SLIDER",0);
  *(int *)(param_1 + 0x10) = iVar1;
  *(undefined4 *)(iVar1 + 0x14c) = *(undefined4 *)(param_1 + 0xc);
  return 1;
}

