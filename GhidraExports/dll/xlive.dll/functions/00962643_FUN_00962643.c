// FUN_00962643 at 00962643

int __thiscall FUN_00962643(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 local_50 [8];
  int local_48;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1[3] == 0) {
    return 0;
  }
  iVar1 = FUN_0095316b(param_1[3]);
  if (param_2 == 0) {
    if (iVar1 != 0) {
      return 0;
    }
LAB_009626e4:
    iVar1 = FUN_009597fe(&local_18,&local_c);
    if (iVar1 < 0) {
      return iVar1;
    }
    FUN_00952a27(&local_3c,*param_1,local_18,local_14,local_c,local_8,1);
    puVar5 = local_50;
    uVar2 = FUN_0093eb98(*param_1);
    FUN_009425b1(uVar2,puVar5);
    if (local_48 != 0) {
      local_18 = local_3c;
      local_14 = local_38;
      local_c = local_34;
      local_8 = local_30;
    }
    FUN_00938f19(param_1[3],&local_18);
    FUN_00938eb1(param_1[3],local_c,local_8);
    uVar2 = FUN_00889e93(param_1[3]);
    param_1[0xb] = uVar2;
    FUN_00942c3e(param_1[3],1);
  }
  else {
    if (param_2 == 1) {
      if (iVar1 == 0) {
        return 0;
      }
    }
    else {
      if (param_2 != 2) {
        return 0;
      }
      if (iVar1 == 0) goto LAB_009626e4;
    }
    uVar4 = 0;
    uVar3 = 0;
    uVar2 = FUN_0093eb98(*param_1);
    FUN_00961676(uVar2,uVar3,uVar4);
    FUN_00942c3e(param_1[3],0);
    FUN_00952a27(&local_3c,*param_1,0,0,0,0,0);
    puVar5 = local_50;
    uVar2 = FUN_0093eb98(*param_1);
    FUN_009425b1(uVar2,puVar5);
  }
  return 0;
}

