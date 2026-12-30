// FUN_00882ab7 at 00882ab7

void __thiscall FUN_00882ab7(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int local_8;
  
  local_8 = param_1;
  local_8 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x9a);
  uVar1 = FUN_00879d31((-(uint)(param_2 != 0) & 3) + 0x91);
  uVar2 = FUN_00879d31((-(uint)(param_2 != 0) & 3) + 0x90);
  iVar3 = FUN_00501174(*(undefined4 *)(param_1 + 4),uVar1,uVar2,1,&local_8,0,0,1);
  if (-1 < iVar3) {
    *(undefined4 *)(param_1 + 0x13d4) = 1;
  }
  return;
}

