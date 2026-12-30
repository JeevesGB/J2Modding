// FUN_008ecf37 at 008ecf37

void FUN_008ecf37(void)

{
  LONG LVar1;
  
  while( true ) {
    LVar1 = InterlockedCompareExchange((LONG *)&DAT_00ab555c,1,0);
    if (LVar1 == 0) break;
    Sleep(0);
  }
  return;
}

