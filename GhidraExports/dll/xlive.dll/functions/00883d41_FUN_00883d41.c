// FUN_00883d41 at 00883d41

void __thiscall FUN_00883d41(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 == (int *)(param_1 + 0xd70)) {
    iVar1 = (**(code **)(*param_2 + 0xc))();
    if (iVar1 == -0x7ff8fb70) {
      *(undefined4 *)(param_1 + 0xe68) = 0;
    }
  }
  return;
}

