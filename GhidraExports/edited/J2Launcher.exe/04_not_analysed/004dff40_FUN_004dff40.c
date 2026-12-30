// FUN_004dff40 at 004dff40

byte FUN_004dff40(void)

{
  int iVar1;
  undefined1 local_400 [1024];
  
  iVar1 = FUN_004dfe03();
  if ((iVar1 != 0) && (iVar1 = FUN_004dfc7e(local_400), iVar1 == 0)) {
    return 4;
  }
  iVar1 = FUN_004dfe03();
  return -(iVar1 != 0) & 7;
}

