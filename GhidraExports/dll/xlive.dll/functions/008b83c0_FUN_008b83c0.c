// FUN_008b83c0 at 008b83c0

undefined4 __thiscall FUN_008b83c0(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  
  *param_3 = 1;
  FUN_00942c3e(*(undefined4 *)(param_1 + 0xe4),0);
  FUN_00938c35(*(undefined4 *)(param_1 + 4),1);
  if (*(int *)(param_1 + 0x14) == 2) {
    FUN_008b7bfa(0x11);
  }
  else if (*(int *)(param_1 + 0x14) == 5) {
    if (*param_2 == 0) {
      iVar1 = FUN_0086b9c6();
      FUN_008a6b88((&PTR_u_http___go_microsoft_com_fwlink___0043d6ec)[iVar1]);
    }
    *param_3 = 1;
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  return 0;
}

