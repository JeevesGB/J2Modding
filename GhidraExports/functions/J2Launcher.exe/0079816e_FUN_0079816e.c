// FUN_0079816e at 0079816e

char FUN_0079816e(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00516b49(4);
  if (iVar1 != 2) {
    if (iVar1 == 3) {
      return '\x03';
    }
    if (iVar1 != 4) {
      uVar2 = FUN_007992ea(8,0x25);
      iVar1 = FUN_00797e05(uVar2);
      return (iVar1 != 4) + '\x03';
    }
  }
  return '\x04';
}

