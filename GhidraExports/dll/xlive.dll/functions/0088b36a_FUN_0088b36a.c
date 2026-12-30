// FUN_0088b36a at 0088b36a

void __thiscall FUN_0088b36a(int param_1,undefined4 param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  
  if (*param_3 == 0) {
    iVar1 = FUN_00938829(param_2);
    if ((*(int *)(*(int *)(*(int *)(param_1 + 0xc) + iVar1 * 4) + 0x2c) == 0) &&
       (99 < (uint)(*(int *)(*(int *)(param_1 + 8) + 0x1e08) +
                   *(int *)(*(int *)(param_1 + 8) + 0x1e04)))) {
      FUN_00879f08(*(undefined4 *)(param_1 + 4),0x7a);
      param_3[1] = 1;
      *param_4 = 1;
    }
    else {
      *param_4 = 0;
    }
  }
  else {
    *param_4 = 0;
  }
  return;
}

