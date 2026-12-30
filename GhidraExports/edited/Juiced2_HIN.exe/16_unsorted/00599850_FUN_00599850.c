// FUN_00599850 at 00599850

int __thiscall FUN_00599850(void *this,undefined4 *param_1)

{
  bool bVar1;
  undefined4 local_c;
  undefined4 local_8;
  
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
  return local_8;
}

