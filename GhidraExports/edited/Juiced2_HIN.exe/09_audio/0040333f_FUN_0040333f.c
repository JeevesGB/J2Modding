// FUN_0040333f at 0040333f

undefined4 __fastcall FUN_0040333f(undefined4 param_1,int *param_2)

{
  int local_14;
  undefined1 local_10 [4];
  int local_c;
  
  if (param_2[1] - *param_2 >> 2 != 0) {
    FUN_005c5f40(*(undefined4 *)(*(int *)(DAT_007a08e8 + 0x4c) + 8),*(char **)*param_2,(int)local_10
                );
    if (local_c != 0) {
      FUN_004802e3(&local_14);
      FUN_0040c332(&local_14);
      FUN_0042a282((int)local_10);
      return 0;
    }
    FUN_0042a282((int)local_10);
  }
  return 1;
}

