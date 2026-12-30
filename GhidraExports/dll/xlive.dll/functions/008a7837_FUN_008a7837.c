// FUN_008a7837 at 008a7837

void __thiscall
FUN_008a7837(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int *piVar14;
  int local_c;
  int local_8;
  
  local_c = 0;
  local_8 = 0;
  FUN_008a779c();
  if (param_4 == 0) {
    if (param_1[1] == 0) {
      param_4 = 4;
    }
    else {
      param_4 = 2;
      local_8 = param_1[1];
    }
  }
  else {
    param_4 = 1;
    if (param_5 == 0) {
      param_1[9] = -0x7ff8ffa9;
      return;
    }
    local_c = param_5;
  }
  piVar14 = param_1 + 2;
  piVar8 = piVar14;
  for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar8 = 0;
    piVar8 = piVar8 + 1;
  }
  uVar3 = FUN_0053c1c4(*(undefined4 *)(*param_1 + 0x840),*(undefined4 *)(*param_1 + 0x844));
  param_5 = CONCAT31(param_5._1_3_,uVar3);
  uVar1 = *(undefined4 *)(*param_1 + 0x840);
  uVar2 = *(undefined4 *)(*param_1 + 0x844);
  puVar11 = (undefined1 *)&param_2;
  uVar10 = 1;
  uVar9 = param_5;
  uVar12 = param_4;
  uVar13 = param_6;
  uVar4 = FUN_0096e3d6(param_5,1,puVar11,param_4,local_c,local_8,param_6,piVar14);
  uVar5 = FUN_0097cf96(uVar1,uVar2,uVar4,uVar9,uVar10,puVar11,uVar12,local_c,local_8,uVar13,piVar14)
  ;
  uVar7 = uVar5;
  if (0 < (int)uVar5) {
    uVar7 = uVar5 & 0xffff | 0x80070000;
  }
  param_1[9] = uVar7;
  if (uVar5 == 0x3e5) {
    param_1[10] = 1;
  }
  return;
}

