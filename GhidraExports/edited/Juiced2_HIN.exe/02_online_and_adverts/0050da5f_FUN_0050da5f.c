// FUN_0050da5f at 0050da5f

void __fastcall FUN_0050da5f(int *param_1)

{
  int **local_14;
  undefined4 local_10;
  int *local_c;
  undefined4 local_8;
  
  if ((*param_1 != param_1[1]) && (param_1[2] == 0)) {
    local_10 = 0;
    param_1[2] = param_1[1];
    local_8 = *(undefined4 *)(DAT_007a08e8 + 0x88);
    local_14 = &local_c;
    local_c = param_1;
    FUN_00515af8(&local_14);
  }
  return;
}

