// FUN_00842c7a at 00842c7a

int FUN_00842c7a(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_009d21b6;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x28) {
    FUN_00842aa3(param_3,param_1);
    param_3 = param_3 + 0x28;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}

