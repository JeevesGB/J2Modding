// FUN_008812c5 at 008812c5

bool __thiscall FUN_008812c5(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int local_8;
  
  local_8 = param_1;
  uVar1 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x5a);
  uVar2 = FUN_00879d31((param_2 != 0) + 'X');
  local_8 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x9a);
  DAT_00a79314 = param_1;
  iVar3 = FUN_00501174(*(undefined4 *)(param_1 + 0x68),uVar1,uVar2,1,&local_8,0,FUN_00880a61,3);
  if (-1 < iVar3) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
  }
  return -1 < iVar3;
}

