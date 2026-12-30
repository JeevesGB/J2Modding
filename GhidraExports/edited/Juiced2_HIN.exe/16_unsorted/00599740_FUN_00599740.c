// FUN_00599740 at 00599740

int __thiscall FUN_00599740(void *this,undefined4 *param_1)

{
  bool bVar1;
  int local_c;
  int local_8;
  
  local_8 = *(int *)this;
  local_c = *(int *)(*(int *)this + 4);
  while (local_c != 0) {
    bVar1 = FUN_00457dbd(*(char **)(local_c + 0x10),(char *)*param_1);
    if (bVar1) {
      local_c = *(int *)(local_c + 0xc);
    }
    else {
      local_8 = local_c;
      local_c = *(int *)(local_c + 8);
    }
  }
  if ((local_8 == *(int *)this) ||
     (bVar1 = FUN_00457dbd((char *)*param_1,*(char **)(local_8 + 0x10)), bVar1)) {
    local_8 = *(int *)this;
  }
  return local_8;
}

