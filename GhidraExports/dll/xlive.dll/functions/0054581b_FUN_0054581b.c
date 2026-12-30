// FUN_0054581b at 0054581b

void FUN_0054581b(int param_1)

{
  LONG *Destination;
  LONG LVar1;
  int iVar2;
  
  Destination = (LONG *)(param_1 + 0x28);
  LVar1 = InterlockedCompareExchange(Destination,2,1);
  if (LVar1 == 1) {
    iVar2 = FUN_00545557();
    if (iVar2 == 0) {
      InterlockedCompareExchange(Destination,1,2);
    }
    else {
      InterlockedCompareExchange(Destination,4,2);
      FUN_0054441f(iVar2,&DAT_00404680,0xe,0);
      FUN_00544262();
    }
  }
  return;
}

