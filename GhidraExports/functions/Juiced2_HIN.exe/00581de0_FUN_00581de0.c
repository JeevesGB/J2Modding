// FUN_00581de0 at 00581de0

int FUN_00581de0(int param_1)

{
  int iVar1;
  int in_EAX;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_EAX + 0x618);
  iVar1 = *(int *)(in_EAX + 0x61c);
  while( true ) {
    if (iVar3 == iVar1) {
      return iVar1;
    }
    uVar2 = FUN_00589f00(iVar3 + 0x18,param_1);
    if ((char)uVar2 != '\0') break;
    iVar3 = iVar3 + 0x1e8;
  }
  return iVar3;
}

