// FUN_00887e34 at 00887e34

void __thiscall FUN_00887e34(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  if ((*(int *)(param_1 + 0x54) == *(int *)(DAT_00a7900c + 0x6b0)) &&
     (*(int *)(param_1 + 0x58) == *(int *)(DAT_00a7900c + 0x6b4))) {
    FUN_0053a589(*(undefined1 *)(DAT_00a7900c + 0x6b8));
  }
  else {
    iVar1 = FUN_0087cf97(PTR_u_friends_options_xur_00a69344,&local_8,0);
    if (-1 < iVar1) {
      iVar1 = FUN_0093e5b3(local_8,&local_c);
      if (-1 < iVar1) {
        uVar2 = 0;
        if (*(int *)(param_1 + 0xb4) == 1) {
          uVar2 = 2;
        }
        else if (*(int *)(param_1 + 0xb4) == 2) {
          uVar2 = 1;
        }
        FUN_00882e73(param_2,param_3,param_4,uVar2);
      }
      FUN_0093c4c9(*(undefined4 *)(param_1 + 4),0,local_8,*(undefined1 *)(DAT_00a7900c + 0x6b8));
    }
  }
  return;
}

