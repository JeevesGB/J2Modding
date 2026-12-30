// FUN_006af7c9 at 006af7c9

int __thiscall FUN_006af7c9(void *this,char *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = recv(*(SOCKET *)((int)this + 0x14),param_1,param_2,0);
  return iVar1;
}

