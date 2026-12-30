// FUN_004a96f2 at 004a96f2

void __thiscall FUN_004a96f2(void *this,float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 local_c;
  
  fVar1 = param_1;
  FUN_0049d977();
  if (this < (void *)((*(int *)((int)param_1 + 0x74) - *(int *)((int)param_1 + 0x70)) / 0x4c - 1U))
  {
    param_1 = (float)((int)this * 0x4c);
    local_c = this;
    do {
      fVar2 = param_1;
      fVar3 = param_1;
      FUN_0049d977();
      FUN_004b9b93(fVar2,fVar3);
      local_c = (void *)((int)local_c + 1);
      param_1 = (float)((int)param_1 + 0x4c);
    } while (local_c < (void *)((*(int *)((int)fVar1 + 0x74) - *(int *)((int)fVar1 + 0x70)) / 0x4c -
                               1U));
  }
  return;
}

