// FUN_005998b0 at 005998b0

int __thiscall FUN_005998b0(void *this,undefined4 *param_1)

{
  bool bVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = *(int *)this;
  local_c = *(int *)(*(int *)this + 4);
  while (local_c != 0) {
    bVar1 = FUN_00457dbd((char *)*param_1,*(char **)(local_c + 0x10));
    if (bVar1) {
      local_8 = local_c;
      local_c = *(int *)(local_c + 8);
    }
    else {
      local_c = *(int *)(local_c + 0xc);
    }
  }
  return local_8;
}

