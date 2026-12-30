// FUN_00888997 at 00888997

void __thiscall FUN_00888997(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int local_8;
  
  local_8 = param_1;
  local_8 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x9a);
  uVar1 = FUN_00879d31(param_2);
  uVar2 = FUN_00879d31(param_3);
  iVar3 = FUN_00501174(*(undefined4 *)(param_1 + 4),uVar1,uVar2,1,&local_8,0,0,1);
  if (-1 < iVar3) {
    *(undefined4 *)(param_1 + 0x2cdc) = 1;
  }
  return;
}

