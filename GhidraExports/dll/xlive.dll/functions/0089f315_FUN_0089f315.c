// FUN_0089f315 at 0089f315

undefined4 __thiscall FUN_0089f315(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = param_1;
  if (param_2 == *(int *)(param_1 + 0xc)) {
    iVar1 = FUN_008c398c(*(undefined4 *)(param_1 + 4));
    if (iVar1 == 0) {
      FUN_00898d9f(0);
    }
    else {
      local_8 = FUN_0093c616(*(undefined4 *)(param_1 + 4),iVar1,0xfd);
    }
  }
  else {
    if (param_2 != *(int *)(param_1 + 8)) {
      return 0;
    }
    uVar2 = FUN_0054cbf7(0);
    FUN_0054c1f0(0x59,8);
    FUN_0054cc52(uVar2);
    uVar2 = FUN_00939ea7(*(undefined4 *)(DAT_00a79abc + 0x5a0),0x24);
    local_c = FUN_00939ea7(*(undefined4 *)(DAT_00a79abc + 0x5a0),0x25);
    local_8 = FUN_00939ea7(*(undefined4 *)(DAT_00a79abc + 0x5a0),8);
    uVar3 = FUN_00939ea7(*(undefined4 *)(DAT_00a79abc + 0x5a0),6);
    local_8 = FUN_00501174(*(undefined4 *)(param_1 + 4),uVar2,uVar3,2,&local_c,0,0,2);
  }
  *param_3 = 1;
  return local_8;
}

