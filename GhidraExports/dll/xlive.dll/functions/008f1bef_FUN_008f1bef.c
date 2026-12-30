// FUN_008f1bef at 008f1bef

void __thiscall FUN_008f1bef(int param_1,uint param_2,uint param_3)

{
  uint Comperand;
  uint uVar1;
  
  do {
    Comperand = *(uint *)(param_1 + 0x28);
    uVar1 = InterlockedCompareExchange
                      ((LONG *)(param_1 + 0x28),Comperand & param_2 | param_3,Comperand);
  } while (uVar1 != Comperand);
  return;
}

