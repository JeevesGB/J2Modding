// FUN_008ac7a5 at 008ac7a5

void FUN_008ac7a5(int param_1)

{
  int extraout_EDX;
  undefined1 local_1c [12];
  undefined4 local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_8 = param_1;
  FUN_0090f5b7(0x8001100);
  param_1 = 0;
  local_c = &local_8;
  local_10 = 4;
  FUN_00938ce7(*(undefined4 *)(extraout_EDX + 4),&param_1);
  if (param_1 != 0) {
    FUN_009425b1(param_1,local_1c);
  }
  return;
}

