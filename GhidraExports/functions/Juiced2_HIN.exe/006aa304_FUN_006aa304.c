// FUN_006aa304 at 006aa304

void __fastcall FUN_006aa304(void *param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  void *local_8;
  
  local_8 = param_1;
  bVar1 = FUN_006aa145(param_1,4);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    local_8 = (void *)0x0;
    _memcpy(&local_8,(void *)(*(int *)((int)param_1 + 0x1c) + *(int *)((int)param_1 + 0x20)),4);
    *(int *)((int)param_1 + 0x20) = *(int *)((int)param_1 + 0x20) + 4;
    ntohl((u_long)local_8);
  }
  return;
}

