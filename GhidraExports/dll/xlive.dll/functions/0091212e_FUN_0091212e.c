// FUN_0091212e at 0091212e

void __thiscall FUN_0091212e(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x90);
  *param_2 = 0;
  iVar1 = (-(uint)(iVar1 != 0) & 0xfffffff1) + 0xf;
  param_2[2] = 0;
  param_2[1] = iVar1;
  param_2[3] = iVar1;
  return;
}

