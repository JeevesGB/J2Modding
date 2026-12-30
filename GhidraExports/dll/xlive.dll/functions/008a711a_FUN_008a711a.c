// FUN_008a711a at 008a711a

void __thiscall FUN_008a711a(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  
  if ((*param_2 == 0xd) && (iVar1 = FUN_009386a6(*(undefined4 *)(param_1 + 0x10)), iVar1 != 0)) {
    FUN_008a6f9c(*(undefined4 *)(param_1 + 0x24),param_3);
    *param_3 = 1;
    return;
  }
  *param_3 = 0;
  return;
}

