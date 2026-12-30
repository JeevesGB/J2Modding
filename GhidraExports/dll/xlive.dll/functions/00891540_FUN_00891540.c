// FUN_00891540 at 00891540

void __thiscall FUN_00891540(int param_1,undefined4 param_2,char param_3,undefined4 param_4)

{
  undefined1 local_3f0 [1000];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_3 != '\0') {
    if (*(int *)(param_1 + 0x4a8) == 1) {
      FUN_0088fe25(param_4,local_3f0,500);
      FUN_0089132c(local_3f0);
    }
    else if (*(int *)(param_1 + 0x4a8) == 2) {
      FUN_008905f9(param_4);
    }
  }
  FUN_00557018(*(undefined4 *)(param_1 + 0x498),1);
  FUN_00557018(*(undefined4 *)(param_1 + 0x47c),1);
  *(undefined4 *)(param_1 + 0x4a8) = 0;
  FUN_0045228a();
  return;
}

