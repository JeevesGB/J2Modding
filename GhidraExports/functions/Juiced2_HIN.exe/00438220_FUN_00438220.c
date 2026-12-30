// FUN_00438220 at 00438220

void FUN_00438220(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int local_38 [4];
  int local_28 [4];
  int local_18 [5];
  
  if (((*(int **)(DAT_007992bc + 0x14))[1] - **(int **)(DAT_007992bc + 0x14) & 0xfffffffcU) == 0) {
    FUN_0040c436(local_38);
    FUN_0040c436(local_28);
    FUN_0040c436(local_18);
    FUN_005513a0(2,local_18,local_28,local_38,0,0);
    if (local_18[0] != 0) {
      FUN_0056e3b0(local_18[0]);
    }
    if (local_28[0] != 0) {
      FUN_0056e3b0(local_28[0]);
    }
    if (local_38[0] != 0) {
      FUN_0056e3b0(local_38[0]);
    }
    FUN_005520a0(0,0);
  }
  else {
    bVar1 = FUN_004c8e89();
    if (CONCAT31(extraout_var,bVar1) == 0) {
      FUN_00409c57(DAT_007a08e8);
      DAT_007a09f8 = 0;
      *(undefined4 *)(DAT_007a08e8 + 0x418) = 1;
      DAT_007a09f4 = 1;
      FUN_0054f660(*(int *)(param_1 + 0xcc),"net2_SelectMatchType",0);
    }
    else {
      FUN_005520a0(0,0);
      FUN_0040c436(local_18);
      FUN_0040c436(local_28);
      FUN_0040c436(local_38);
      FUN_005513a0(2,local_38,local_28,local_18,0,0);
      if (local_38[0] != 0) {
        FUN_0056e3b0(local_38[0]);
      }
      if (local_28[0] != 0) {
        FUN_0056e3b0(local_28[0]);
      }
      if (local_18[0] != 0) {
        FUN_0056e3b0(local_18[0]);
      }
    }
  }
  return;
}

