// FUN_00850821 at 00850821

uint __thiscall FUN_00850821(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  
  if (param_2 == 0) {
    return 0x80500003;
  }
  *(int *)(param_1 + 200) = param_2;
  *(undefined4 *)(param_1 + 0xcc) = param_3;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined1 *)(param_1 + 0xc5) = 0;
  FUN_00844cc6(&DAT_004365b0);
  uVar1 = FUN_00850642(param_1);
  return uVar1 & (-1 < (int)uVar1) - 1;
}

