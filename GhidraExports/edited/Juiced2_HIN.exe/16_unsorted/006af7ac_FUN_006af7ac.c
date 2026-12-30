// FUN_006af7ac at 006af7ac

int __thiscall FUN_006af7ac(void *this,char *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = send(*(SOCKET *)((int)this + 0x14),param_1,param_2,0);
  return iVar1;
}

