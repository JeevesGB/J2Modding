// FUN_006aa33f at 006aa33f

void __fastcall FUN_006aa33f(void *param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  void *local_c;
  void *local_8;
  
  local_c = param_1;
  local_8 = param_1;
  bVar1 = FUN_006aa145(param_1,8);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    local_c = (void *)0x0;
    local_8 = (void *)0x0;
    _memcpy(&local_c,(void *)(*(int *)((int)param_1 + 0x1c) + *(int *)((int)param_1 + 0x20)),8);
    *(int *)((int)param_1 + 0x20) = *(int *)((int)param_1 + 0x20) + 8;
    FUN_006ac7b3((u_long)local_c,(u_long)local_8);
  }
  return;
}

