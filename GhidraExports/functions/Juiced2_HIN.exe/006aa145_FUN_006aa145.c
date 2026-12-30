// FUN_006aa145 at 006aa145

bool __thiscall FUN_006aa145(void *this,int param_1)

{
  bool bVar1;
  int iVar2;
  int extraout_ECX;
  
  iVar2 = FUN_006aa132((int)this);
  bVar1 = false;
  if (iVar2 != 0) {
    bVar1 = param_1 <= *(int *)(extraout_ECX + 0x24) - *(int *)(extraout_ECX + 0x20);
  }
  return bVar1;
}

