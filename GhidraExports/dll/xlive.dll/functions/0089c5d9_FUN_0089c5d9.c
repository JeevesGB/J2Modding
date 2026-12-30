// FUN_0089c5d9 at 0089c5d9

int __thiscall FUN_0089c5d9(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int local_c;
  int local_8;
  
  iVar3 = 0;
  local_c = param_1;
  local_8 = param_1;
  if (param_2 == *(int *)(param_1 + 8)) {
    uVar1 = FUN_008c398c(*(undefined4 *)(param_1 + 4));
    FUN_0093c616(*(undefined4 *)(param_1 + 4),uVar1,0xfd);
    *param_3 = 1;
  }
  else if (param_2 == *(int *)(param_1 + 0x14)) {
    uVar1 = FUN_0054cbf7(0);
    FUN_0054c1f0(0x59,2);
    FUN_0054cc52(uVar1);
    uVar1 = FUN_00939ea7(*(undefined4 *)(DAT_00a79abc + 0x5a0),0x24);
    local_c = FUN_00939ea7(*(undefined4 *)(DAT_00a79abc + 0x5a0),0x25);
    local_8 = FUN_00939ea7(*(undefined4 *)(DAT_00a79abc + 0x5a0),8);
    uVar2 = FUN_00939ea7(*(undefined4 *)(DAT_00a79abc + 0x5a0),6);
    iVar3 = FUN_00501174(*(undefined4 *)(param_1 + 4),uVar1,uVar2,2,&local_c,0,0,2);
    if (-1 < iVar3) {
      *(undefined4 *)(param_1 + 0x18) = 1;
    }
    *param_3 = 1;
  }
  return iVar3;
}

