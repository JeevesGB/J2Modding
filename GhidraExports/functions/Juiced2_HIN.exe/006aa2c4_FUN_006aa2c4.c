// FUN_006aa2c4 at 006aa2c4

u_short __fastcall FUN_006aa2c4(void *param_1)

{
  bool bVar1;
  u_short uVar2;
  undefined3 extraout_var;
  void *local_8;
  
  local_8 = param_1;
  bVar1 = FUN_006aa145(param_1,2);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    uVar2 = 0;
  }
  else {
    local_8 = (void *)0x0;
    _memcpy(&local_8,(void *)(*(int *)((int)param_1 + 0x1c) + *(int *)((int)param_1 + 0x20)),2);
    *(int *)((int)param_1 + 0x20) = *(int *)((int)param_1 + 0x20) + 2;
    uVar2 = ntohs((u_short)local_8);
  }
  return uVar2;
}

