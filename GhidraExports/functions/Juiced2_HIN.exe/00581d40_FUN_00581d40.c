// FUN_00581d40 at 00581d40

uint FUN_00581d40(int param_1)

{
  uint uVar1;
  int in_EAX;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(in_EAX + 0x5d8);
  uVar1 = *(uint *)(in_EAX + 0x5dc);
  while( true ) {
    if (uVar1 <= uVar3) {
      return uVar1;
    }
    uVar2 = FUN_00589f00(uVar3 + 0x38,param_1);
    if ((char)uVar2 != '\0') break;
    uVar3 = uVar3 + 0x220;
  }
  return uVar3;
}

