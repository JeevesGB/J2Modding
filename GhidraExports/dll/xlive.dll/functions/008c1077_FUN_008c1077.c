// FUN_008c1077 at 008c1077

int FUN_008c1077(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = CreateIdentityHandle(param_1,0xff,&param_1);
  if (-1 < iVar1) {
    RemovePersistedCredential(param_1,L"ps:membernameonly");
    CloseIdentityHandle(param_1);
  }
  return iVar1;
}

