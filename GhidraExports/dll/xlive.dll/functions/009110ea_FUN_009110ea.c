// FUN_009110ea at 009110ea

undefined4 FUN_009110ea(void)

{
  int iVar1;
  undefined4 local_8;
  
  FUN_00910fcd(2);
  do {
    iVar1 = FUN_00910f07(&local_8,0);
    if (iVar1 == 0) {
      return 0x80004005;
    }
  } while ((short)local_8 != 0x3e);
  return 0;
}

