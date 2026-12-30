// FUN_00599980 at 00599980

undefined4 * __thiscall FUN_00599980(void *this,undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  char *local_4c;
  undefined4 local_2c;
  undefined1 local_26;
  undefined4 local_24;
  undefined1 local_1d;
  int local_1c [2];
  char *local_14;
  char *local_10;
  bool local_9;
  char *local_8;
  
  local_10 = *(char **)this;
  local_14 = *(char **)(*(int *)this + 4);
  local_9 = true;
  while (local_14 != (char *)0x0) {
    local_10 = local_14;
    local_9 = FUN_00457dbd((char *)*param_2,*(char **)(local_14 + 0x10));
    if (local_9) {
      local_4c = *(char **)(local_14 + 8);
    }
    else {
      local_4c = *(char **)(local_14 + 0xc);
    }
    local_14 = local_4c;
  }
  local_8 = local_10;
  if (local_9 != false) {
    local_1c[0] = *(int *)(*(int *)this + 8);
    bVar1 = FUN_004010c4(local_1c);
    if (bVar1) {
      local_1d = 1;
      puVar2 = FUN_00599b80(this,&local_24,(int)local_10,(int)local_10,param_2,0);
      *param_1 = *puVar2;
      *(undefined1 *)(param_1 + 1) = local_1d;
      return param_1;
    }
    local_8 = FUN_0040ce5d();
  }
  bVar1 = FUN_00457dbd(*(char **)(local_8 + 0x10),(char *)*param_2);
  if (bVar1) {
    local_26 = 1;
    puVar2 = FUN_00599b80(this,&local_2c,(int)local_14,(int)local_10,param_2,0);
    *param_1 = *puVar2;
    *(undefined1 *)(param_1 + 1) = local_26;
  }
  else {
    *param_1 = local_8;
    *(undefined1 *)(param_1 + 1) = 0;
  }
  return param_1;
}

