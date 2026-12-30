// FUN_007980ec at 007980ec

char FUN_007980ec(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00516b49(5);
  if (iVar1 != 2) {
    if (iVar1 == 3) {
      return '\x03';
    }
    if (iVar1 != 4) {
      uVar2 = FUN_007992ea(4,0x25);
      iVar1 = FUN_00797e05(uVar2);
      return (iVar1 != 4) + '\x03';
    }
  }
  return '\x04';
}

