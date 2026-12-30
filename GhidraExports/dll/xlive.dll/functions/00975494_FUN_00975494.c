// FUN_00975494 at 00975494

int FUN_00975494(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 local_c;
  int local_8;
  
  local_c = 0;
  local_8 = 4;
  iVar1 = FUN_0097535c(param_1,&local_c,&local_8);
  if (-1 < iVar1) {
    while (-1 < local_8 + -1) {
      *param_2 = (&stack0xfffffff3)[local_8];
      param_2 = param_2 + 1;
      local_8 = local_8 + -1;
    }
  }
  return iVar1;
}

