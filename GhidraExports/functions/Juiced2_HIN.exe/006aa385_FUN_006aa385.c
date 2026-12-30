// FUN_006aa385 at 006aa385

float10 __fastcall FUN_006aa385(void *param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  float10 fVar2;
  void *local_8;
  
  local_8 = param_1;
  bVar1 = FUN_006aa145(param_1,4);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    fVar2 = (float10)0.0;
  }
  else {
    local_8 = (void *)0x0;
    _memcpy(&local_8,(void *)(*(int *)((int)param_1 + 0x1c) + *(int *)((int)param_1 + 0x20)),4);
    *(int *)((int)param_1 + 0x20) = *(int *)((int)param_1 + 0x20) + 4;
    fVar2 = (float10)FUN_006ac789((uint)local_8);
  }
  return fVar2;
}

