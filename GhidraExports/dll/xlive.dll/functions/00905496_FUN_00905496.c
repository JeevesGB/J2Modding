// FUN_00905496 at 00905496

void FUN_00905496(int param_1,uint param_2)

{
  byte bVar1;
  undefined4 uVar2;
  
  bVar1 = *(byte *)(param_1 + 0xa1);
  while (param_2 < bVar1) {
    uVar2 = FUN_0090458f(0);
    FUN_008f1bef(0xfbffffff,0);
    FUN_00904ee4(uVar2);
    FUN_008f506c(uVar2,1,0);
    bVar1 = *(byte *)(param_1 + 0xa1);
  }
  return;
}

