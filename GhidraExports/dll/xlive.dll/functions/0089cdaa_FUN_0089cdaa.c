// FUN_0089cdaa at 0089cdaa

undefined4 __thiscall FUN_0089cdaa(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int local_8;
  
  if (*(int *)(param_1 + 0x48) == 0) {
    local_8 = param_1;
    if (param_2 == *(int *)(param_1 + 0xc)) {
      FUN_00939da6(*(int *)(param_1 + 0xc),&param_2,&local_8);
      param_3 = (int *)(((float)(*param_3 - param_2) / (float)(local_8 - param_2)) * 100.0);
      FUN_004dd80c(param_3);
    }
    else if (param_2 == *(int *)(param_1 + 0x2c)) {
      FUN_00939da6(*(int *)(param_1 + 0x2c),&param_2,&local_8);
      param_1 = param_1 + 0x13c;
      param_3 = (int *)(((float)(*param_3 - param_2) / (float)(local_8 - param_2)) * 100.0);
      FUN_004dc78b(param_1);
      iVar1 = FUN_004dd013(param_1);
      if (iVar1 != 0) {
        FUN_004dc728(param_3);
      }
    }
    else if (param_2 == *(int *)(param_1 + 0x30)) {
      FUN_00939da6(*(int *)(param_1 + 0x30),&param_2,&local_8);
      param_3 = (int *)((float)(*param_3 - param_2) / (float)(local_8 - param_2));
      FUN_004dd8f0(param_3);
    }
  }
  return 0;
}

