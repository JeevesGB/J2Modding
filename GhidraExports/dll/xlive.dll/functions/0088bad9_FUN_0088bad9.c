// FUN_0088bad9 at 0088bad9

void __thiscall FUN_0088bad9(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int local_c;
  int local_8;
  
  if (param_2 == param_1 + 0x20) {
    local_c = param_1;
    local_8 = param_1;
    uVar1 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x68);
    uVar2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x66);
    local_c = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x67);
    local_8 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x65);
    iVar3 = FUN_00501174(*(undefined4 *)(param_1 + 4),uVar1,uVar2,2,&local_c,0,FUN_0088b96e,3);
    if (iVar3 < 0) {
      FUN_0088ba5c();
    }
  }
  return;
}

