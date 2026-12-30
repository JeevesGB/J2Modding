// FUN_00b32c44 at 00b32c44

undefined4 FUN_00b32c44(char *param_1,int param_2,char *param_3)

{
  undefined4 local_8;
  
  local_8 = 0;
  if (param_2 == 0) {
    local_8 = 0x80070057;
  }
  else {
    for (; (param_2 != 0 && (*param_3 != '\0')); param_3 = param_3 + 1) {
      *param_1 = *param_3;
      param_1 = param_1 + 1;
      param_2 = param_2 + -1;
    }
    if (param_2 == 0) {
      param_1 = param_1 + -1;
      local_8 = 0x8007007a;
    }
    *param_1 = '\0';
  }
  return local_8;
}

