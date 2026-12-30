// FUN_0095d788 at 0095d788

void __thiscall FUN_0095d788(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 local_30 [36];
  undefined1 local_c [4];
  int local_8;
  
  iVar6 = param_1[4];
  iVar5 = param_2;
  if (param_2 < iVar6) {
    iVar5 = iVar6;
  }
  iVar1 = param_1[5];
  if (iVar1 < iVar5) {
    iVar5 = iVar1;
  }
  iVar2 = param_1[6];
  if ((iVar5 < iVar2) && (param_1[2] != 0)) {
    if ((iVar2 == iVar1) && (param_1[3] != 0)) {
      FUN_00916cbd(param_1[3],0);
    }
    uVar3 = param_1[2];
  }
  else {
    if ((iVar5 <= iVar2) || (param_1[3] == 0)) goto LAB_0095d7f7;
    if ((iVar2 == iVar6) && (param_1[2] != 0)) {
      FUN_00916cbd(param_1[2],0);
    }
    uVar3 = param_1[3];
  }
  FUN_00916cbd(uVar3,2);
LAB_0095d7f7:
  iVar6 = param_1[6];
  if (iVar6 != iVar5) {
    uVar3 = FUN_0093eb98(*param_1);
    FUN_0095307b(local_c,uVar3,iVar6,iVar5);
    puVar7 = local_30;
    uVar3 = FUN_0093eb98(*param_1);
    FUN_009425b1(uVar3,puVar7);
    iVar5 = local_8;
  }
  iVar6 = param_1[6];
  param_1[6] = iVar5;
  FUN_00959d68(iVar5,param_1 + 0xc,10);
  FUN_0095771f(0,0,0);
  if (iVar6 != iVar5) {
    uVar3 = param_1[6];
    uVar4 = FUN_0093eb98(*param_1);
    FUN_009530b0(&param_2,uVar4,uVar3);
    puVar7 = local_30;
    uVar3 = FUN_0093eb98(*param_1);
    FUN_009425b1(uVar3,puVar7);
  }
  return;
}

