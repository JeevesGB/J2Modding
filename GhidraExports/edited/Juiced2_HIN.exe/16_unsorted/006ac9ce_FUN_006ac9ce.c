// FUN_006ac9ce at 006ac9ce

void __thiscall FUN_006ac9ce(void *this,char *param_1,char *param_2)

{
  size_t sVar1;
  char *pcVar2;
  char **ppcVar3;
  char *local_8;
  
  local_8 = this;
  FUN_006aa8d3(this,0x3d,0);
  FUN_006aac01(this,param_1,0);
  FUN_006aa8d3(this,0x3e,0);
  FUN_006aac01(this,param_2,0);
  ppcVar3 = &local_8;
  local_8 = (char *)0x0;
  FUN_006aba5c();
  FUN_006abb5b(ppcVar3);
  if (local_8 != (char *)0x0) {
    sVar1 = _strlen(local_8);
    if (sVar1 != 0) {
      pcVar2 = FUN_006af1a5(local_8,sVar1);
      FUN_006aa8d3(this,0x1d,0);
      FUN_006aac01(this,pcVar2,0);
      (*(code *)PTR__free_007651b8)(local_8);
    }
  }
  FUN_006aab2a(this,(undefined1 *)0xc9,0,0);
  return;
}

