// FUN_008bbe11 at 008bbe11

void __thiscall FUN_008bbe11(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = FUN_0087cf97(PTR_u_VoiceChatOptions_xur_00a6981c,&param_2,param_2);
    if (-1 < iVar1) {
      *(undefined4 *)(DAT_00a7b354 + 0x7c) = 0;
      FUN_0093c4c9(*(undefined4 *)(param_1 + 4),0,param_2,*(undefined1 *)(DAT_00a7b354 + 0x68));
    }
  }
  return;
}

