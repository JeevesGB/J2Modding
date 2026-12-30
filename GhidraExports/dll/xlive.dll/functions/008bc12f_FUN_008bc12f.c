// FUN_008bc12f at 008bc12f

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008bc12f(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int local_8;
  
  local_8 = param_1;
  local_8 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b354 + 0x6c),0x15);
  uVar1 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b354 + 0x6c),(param_2 != 0) * '\x02' + '\x12');
  uVar2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b354 + 0x6c),(param_2 != 0) * '\x02' + '\x11');
  iVar3 = FUN_00501174(*(undefined4 *)(param_1 + 4),uVar1,uVar2,1,&local_8,0,0,1);
  if (-1 < iVar3) {
    _DAT_00a7b358 = 3;
  }
  return;
}

