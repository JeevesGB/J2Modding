// FUN_00418187 at 00418187

bool FUN_00418187(int param_1)

{
  int iVar1;
  int *in_EAX;
  bool bVar2;
  
  iVar1 = *in_EAX;
  if ((((iVar1 == 5) || (iVar1 == 6)) || (iVar1 == 7)) || ((iVar1 == 3 || (iVar1 == 4)))) {
    bVar2 = *(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x6a8) == param_1;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}

