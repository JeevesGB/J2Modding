// FUN_005992b0 at 005992b0

void __thiscall FUN_005992b0(void *this,int param_1)

{
  char cVar1;
  char *pcVar2;
  char *local_70;
  
  local_70 = *(char **)(param_1 + 0x30);
  pcVar2 = local_70 + 1;
  do {
    cVar1 = *local_70;
    local_70 = local_70 + 1;
  } while (cVar1 != '\0');
  if (local_70 != pcVar2) {
    FUN_005995b0((void *)((int)this + 4),(undefined4 *)(param_1 + 0x30));
  }
  return;
}

