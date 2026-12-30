// FUN_007f849f at 007f849f

void * FUN_007f849f(char *param_1,undefined4 *param_2,undefined4 *param_3)

{
  void *_Memory;
  int iVar1;
  char *local_3c;
  undefined4 local_38;
  void *local_30;
  undefined4 local_2c;
  
  if (((((*param_1 == 'M') && (param_1[1] == 'y')) && (param_1[2] == 'Z')) &&
      ((param_1[3] == '\0' && (*(int *)(param_1 + 4) != 0)))) &&
     ((*(int *)(param_1 + 8) != 0 &&
      (_Memory = (void *)FUN_005d9d78(1,*(int *)(param_1 + 8)), _Memory != (void *)0x0)))) {
    _memset(&local_3c,0,0x38);
    local_3c = param_1 + 0xc;
    local_38 = *(undefined4 *)(param_1 + 4);
    iVar1 = FUN_009d6822(&local_3c,s_1_2_2_00cbb154,0x38);
    if (iVar1 == 0) {
      local_2c = *(undefined4 *)(param_1 + 8);
      local_30 = _Memory;
      iVar1 = FUN_009d6925(&local_3c,4);
      if ((iVar1 == 1) && (iVar1 = FUN_009d7a49(&local_3c), iVar1 == 0)) {
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = *(undefined4 *)(param_1 + 8);
        }
        if (param_3 == (undefined4 *)0x0) {
          return _Memory;
        }
        *param_3 = *(undefined4 *)(param_1 + 4);
        return _Memory;
      }
    }
    _free(_Memory);
  }
  return (void *)0x0;
}

