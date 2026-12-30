// FUN_00798042 at 00798042

char FUN_00798042(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00516b49(1);
  if (iVar1 != 2) {
    if (iVar1 == 3) {
      return '\x03';
    }
    if (iVar1 != 4) {
      uVar2 = FUN_007992ea(3,0x25);
      iVar1 = FUN_00797e05(uVar2);
      return (iVar1 != 4) + '\x03';
    }
  }
  return '\x04';
}

