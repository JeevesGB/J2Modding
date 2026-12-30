// FUN_0087676b at 0087676b

void FUN_0087676b(void)

{
  int iVar1;
  
  if (DAT_00a78ff4 == 0) {
    iVar1 = FUN_00543191(0xb0);
    if (iVar1 == 0) {
      DAT_00a78ff4 = 0;
    }
    else {
      DAT_00a78ff4 = FUN_0087668f();
    }
    if (DAT_00a78ff4 == 0) {
      return;
    }
  }
  InterlockedIncrement((LONG *)&DAT_00a78ff8);
  return;
}

