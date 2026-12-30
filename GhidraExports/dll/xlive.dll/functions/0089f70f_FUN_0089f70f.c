// FUN_0089f70f at 0089f70f

undefined4 __thiscall FUN_0089f70f(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_c;
  int local_8;
  
  if ((param_2 == *(int *)(param_1 + 0x14)) && (*param_3 = 1, *(int *)(param_1 + 0x24) == 4)) {
    local_c = param_1;
    local_8 = param_1;
    if (*(int *)(param_1 + 0x20) == 0) {
      FUN_00898f60(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(undefined4 *)(param_1 + 0x20) = 1;
      FUN_009532e9(*(undefined4 *)(param_1 + 8),0);
      FUN_009532e9(*(undefined4 *)(param_1 + 0xc),0);
      FUN_009532e9(*(undefined4 *)(param_1 + 0x10),0);
      FUN_009532e9(*(undefined4 *)(param_1 + 0x14),0);
      local_c = FUN_00939ea7(*(undefined4 *)(DAT_00a79ac0 + 0xcc0),0xc);
      local_8 = FUN_00939ea7(*(undefined4 *)(DAT_00a79ac0 + 0xcc0),10);
      uVar1 = FUN_00939ea7(*(undefined4 *)(DAT_00a79ac0 + 0xcc0),0xb);
      uVar2 = FUN_00939ea7(*(undefined4 *)(DAT_00a79ac0 + 0xcc0),0xd);
      FUN_00501174(*(undefined4 *)(param_1 + 4),uVar2,uVar1,2,&local_c,0,0,3);
    }
    else {
      FUN_00898f44(param_1 + 0x18);
      FUN_00898d9f(0);
    }
  }
  return 0;
}

