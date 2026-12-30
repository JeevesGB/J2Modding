// FUN_0057b121 at 0057b121

bool FUN_0057b121(void *param_1)

{
  int iVar1;
  
  if (param_1 != (void *)0x0) {
    iVar1 = _memcmp(param_1,&DAT_00c6687c,8);
    if (iVar1 == 0) {
      return *(int *)((int)param_1 + 0xc) == 0xb0;
    }
  }
  return false;
}

