// FUN_008a6ce0 at 008a6ce0

undefined4 __thiscall FUN_008a6ce0(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (*(int *)(param_1 + 8) == 2) {
    if (*param_2 == 0) {
      iVar1 = FUN_0086b9c6();
      FUN_008a6b88((&PTR_u_http___go_microsoft_com_fwlink___0043d6ec)[iVar1]);
    }
    *param_3 = 1;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  else {
    if (*(int *)(param_1 + 8) == 1) {
      if (*param_2 != 0) {
        FUN_0087e109(0xfd);
        return 0;
      }
      FUN_009c3acd(param_1 + 0x2c);
    }
    else {
      FUN_0087e109(0xfd);
    }
    *param_3 = 1;
  }
  return 0;
}

