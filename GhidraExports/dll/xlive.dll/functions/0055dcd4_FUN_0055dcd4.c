// FUN_0055dcd4 at 0055dcd4

void __thiscall FUN_0055dcd4(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_0055d1ce(param_2[1]);
  if (iVar1 != -1) {
    if (param_2[9] != -1) {
      if (param_3 == 0) {
        FUN_0055d601(param_2[9],0);
      }
      else {
        FUN_0055d88f(param_1);
        if (param_2[0x8e] != 0) {
          Ordinal_5251(param_2[9]);
          param_2[9] = -1;
          DeleteFileW((LPCWSTR)(param_2 + 10));
        }
        (**(code **)(*param_2 + 0x2c))();
      }
      if (param_2[9] != -1) {
        Ordinal_5251(param_2[9]);
        param_2[9] = -1;
      }
    }
    FUN_0055d9dd(param_2);
    FUN_0055d280();
    FUN_0044fc25();
    FUN_0044fc25();
  }
  return;
}

