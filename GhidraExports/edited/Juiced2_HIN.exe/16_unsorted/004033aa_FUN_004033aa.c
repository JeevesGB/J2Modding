// FUN_004033aa at 004033aa

undefined4 __fastcall FUN_004033aa(undefined4 param_1,int *param_2)

{
  int iVar1;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined1 local_10 [4];
  int local_c;
  
  if (param_2[1] - *param_2 >> 2 != 0) {
    iVar1 = **(int **)(*(int *)(DAT_007a08e8 + 0x48) + 0x34);
    local_14 = iVar1;
    if (iVar1 != 0) {
      FUN_0056f0c0();
    }
    FUN_005c03f0(iVar1);
    if (local_20 != 0) {
      FUN_005c0820();
      local_24 = *(int *)(local_c + 0xf4);
      local_28 = 0;
      if ((local_24 == 0) || (FUN_0056f0c0(), local_24 == 0)) {
        (**(code **)(**(int **)(iVar1 + 0x18) + 0x58))(&local_18,&local_20,0);
        FUN_0044acb6();
        FUN_0040c332(&local_18);
        FUN_005f0bd0(local_c,&local_28);
      }
      else {
        FUN_005c8d70(&local_24,&local_20,0x3f4ccccd);
        local_1c = local_18;
        if (local_18 != 0) {
          FUN_0056f0c0();
        }
        FUN_005f1150();
        FUN_00499328();
        (**(code **)(**(int **)(iVar1 + 0x18) + 0x58))(&local_1c,&local_24,0);
        FUN_0044acb6();
        FUN_0040c332(&local_1c);
        FUN_005f0bd0(local_c,&local_28);
        if (local_18 != 0) {
          FUN_0056f0d0();
        }
      }
      FUN_0040c332(&local_24);
      FUN_0040c332(&local_28);
      FUN_0040c66e((int)local_10);
    }
    FUN_0040c332(&local_20);
    FUN_00499328();
    return 1;
  }
  return 1;
}

