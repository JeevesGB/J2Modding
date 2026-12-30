// FUN_0052a162 at 0052a162

undefined4 __fastcall FUN_0052a162(int param_1)

{
  int local_38 [4];
  int local_28 [4];
  int local_18 [5];
  
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  FUN_0040c436(local_18);
  FUN_0040c436(local_28);
  FUN_0040c436(local_38);
  FUN_005513a0(4,local_38,local_28,local_18,(undefined4 *)(param_1 + 0xc),1);
  if (local_38[0] != 0) {
    FUN_0056e3b0(local_38[0]);
  }
  if (local_28[0] != 0) {
    FUN_0056e3b0(local_28[0]);
  }
  if (local_18[0] != 0) {
    FUN_0056e3b0(local_18[0]);
  }
  return 1;
}

