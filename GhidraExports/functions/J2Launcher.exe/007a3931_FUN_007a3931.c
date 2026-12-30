// FUN_007a3931 at 007a3931

char FUN_007a3931(void)

{
  char cVar1;
  int iVar2;
  undefined1 local_404 [1024];
  
  cVar1 = '\0';
  iVar2 = FUN_00474a6b();
  if ((iVar2 == 0) && (iVar2 = FUN_0047573d(0), iVar2 == 0)) {
    return '\x03';
  }
  iVar2 = FUN_007a36fc();
  if (iVar2 == 3) {
    iVar2 = FUN_007a37a1();
    if (iVar2 != 1) {
      return (-(iVar2 != 0) & 7U) + 1;
    }
  }
  else {
    iVar2 = FUN_007a36fc();
    if (iVar2 < 1) goto LAB_007a398c;
  }
  iVar2 = FUN_007a37f1();
  if (iVar2 == 0) {
    return '\x04';
  }
  cVar1 = '\x02';
LAB_007a398c:
  iVar2 = FUN_007a362f(local_404);
  if (iVar2 == 0) {
    cVar1 = '\x05';
  }
  else {
    iVar2 = FUN_007a3892(local_404);
    if ((iVar2 == 0) || (iVar2 = FUN_007a36fc(), iVar2 != 3)) {
      cVar1 = '\x06';
    }
  }
  return cVar1;
}

