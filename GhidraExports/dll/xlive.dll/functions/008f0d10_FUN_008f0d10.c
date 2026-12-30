// FUN_008f0d10 at 008f0d10

void __thiscall FUN_008f0d10(int param_1,uint param_2)

{
  uint Comperand;
  uint uVar1;
  
  do {
    Comperand = *(uint *)(param_1 + 4);
    uVar1 = InterlockedCompareExchange((LONG *)(param_1 + 4),Comperand | param_2,Comperand);
  } while (uVar1 != Comperand);
  return;
}

