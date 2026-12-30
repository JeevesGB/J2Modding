// FUN_008d96c4 at 008d96c4

int __thiscall FUN_008d96c4(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0xc))();
  *param_2 = *(int *)(param_1[2] + 0x14) - iVar1;
  return iVar1 + (int)param_1;
}

