// FUN_00599b80 at 00599b80

undefined4 * __thiscall
FUN_00599b80(void *this,undefined4 *param_1,int param_2,int param_3,undefined4 *param_4,int param_5)

{
  bool bVar1;
  char *local_8;
  
  if ((param_3 == *(int *)this) ||
     ((param_5 == 0 &&
      ((param_2 != 0 || (bVar1 = FUN_00457dbd((char *)*param_4,*(char **)(param_3 + 0x10)), bVar1)))
      ))) {
    local_8 = (char *)FUN_00599ca0(param_4);
    *(char **)(param_3 + 8) = local_8;
    if (param_3 == *(int *)this) {
      *(char **)(*(int *)this + 4) = local_8;
      *(char **)(*(int *)this + 0xc) = local_8;
    }
    else if (param_3 == *(int *)(*(int *)this + 8)) {
      *(char **)(*(int *)this + 8) = local_8;
    }
  }
  else {
    local_8 = (char *)FUN_00599ca0(param_4);
    *(char **)(param_3 + 0xc) = local_8;
    if (param_3 == *(int *)(*(int *)this + 0xc)) {
      *(char **)(*(int *)this + 0xc) = local_8;
    }
  }
  *(int *)(local_8 + 4) = param_3;
  local_8[8] = '\0';
  local_8[9] = '\0';
  local_8[10] = '\0';
  local_8[0xb] = '\0';
  local_8[0xc] = '\0';
  local_8[0xd] = '\0';
  local_8[0xe] = '\0';
  local_8[0xf] = '\0';
  FUN_0040d0a2(local_8);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  *param_1 = local_8;
  return param_1;
}

