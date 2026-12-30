// FUN_0096ee4b at 0096ee4b

void FUN_0096ee4b(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_004f67fd(param_1,iVar2,param_2 + iVar2);
    if (iVar1 < 0) {
      return;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x75);
  return;
}

