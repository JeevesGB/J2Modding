// FUN_008c1020 at 008c1020

int FUN_008c1020(undefined4 param_1)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = CreateIdentityHandle(param_1,0xff,&local_8);
  if (-1 < iVar1) {
    iVar1 = HasPersistedCredential(local_8,L"ps:password",(int)&param_1 + 3);
    if ((-1 < iVar1) && (param_1._3_1_ != '\0')) {
      PersistCredential(local_8,L"ps:membernameonly");
    }
    CloseIdentityHandle(local_8);
  }
  return iVar1;
}

