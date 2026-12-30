// FUN_0087d213 at 0087d213

undefined4 __thiscall FUN_0087d213(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x28),0);
  FUN_0087d02c(1);
  if (param_2 < 0) {
    param_2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x9a);
    uVar1 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x5b);
    uVar2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x5c);
    FUN_00501174(*(undefined4 *)(param_1 + 4),uVar2,uVar1,1,&param_2,0,0,1);
  }
  return 0;
}

