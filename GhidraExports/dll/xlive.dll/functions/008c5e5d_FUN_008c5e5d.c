// FUN_008c5e5d at 008c5e5d

void __thiscall FUN_008c5e5d(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int local_8;
  
  local_8 = param_1;
  uVar1 = FUN_008c5c65((param_2 != 0) * '\x02' + '\n');
  uVar2 = FUN_008c5c65((param_2 != 0) * '\x02' + '\t');
  local_8 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b5a4 + 0x90),0xd);
  iVar3 = FUN_00501174(*(undefined4 *)(param_1 + 4),uVar1,uVar2,1,&local_8,0,0,1);
  if (-1 < iVar3) {
    *(undefined4 *)(param_1 + 0x30) = 3;
  }
  return;
}

