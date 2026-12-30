// FUN_0084371f at 0084371f

void FUN_0084371f(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_009d2201;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_00842aa3(param_1,param_3);
    param_1 = param_1 + 0x28;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

