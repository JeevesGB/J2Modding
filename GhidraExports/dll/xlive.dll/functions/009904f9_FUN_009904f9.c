// FUN_009904f9 at 009904f9

int FUN_009904f9(undefined4 *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *local_30;
  int *local_2c;
  int *local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  char local_6;
  char local_5;
  
  local_c = 0;
  local_14 = 0;
  local_10 = 0;
  local_20 = 0;
  local_1c = 0;
  local_30 = (int *)0x0;
  local_2c = (int *)0x0;
  local_28 = (int *)0x0;
  local_18 = 0;
  local_24 = 0;
  local_5 = '\0';
  local_6 = '\0';
  iVar3 = FUN_00990182(param_1[1]);
  if ((iVar3 < 0) || (iVar3 = FUN_0098ff48(param_1), iVar3 < 0)) goto LAB_00990751;
  iVar4 = FUN_0098fefa(param_1);
  local_c = FUN_00543191(iVar4);
  if ((local_c != 0) &&
     ((iVar5 = FUN_0098f9ee(param_1), iVar5 == 0 || (local_14 = FUN_00543191(iVar5), local_14 != 0))
     )) {
    cVar2 = FUN_0098fdcf(*param_1);
    if (cVar2 == '\0') {
      local_24 = FUN_0098c1db(param_1[1]);
      uVar6 = (uint)*(ushort *)(param_1 + 6);
      if (uVar6 == 0) {
LAB_009905de:
        piVar7 = (int *)0x0;
        uVar6 = (uint)*(ushort *)((int)param_1 + 0x1a);
        if (uVar6 != 0) {
          piVar7 = (int *)param_1[8];
          do {
            piVar1 = piVar7;
            if ((*piVar7 != 0x800a) && (piVar1 = local_28, *piVar7 == 0x800b)) {
              local_2c = piVar7;
            }
            local_28 = piVar1;
            piVar7 = piVar7 + 2;
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
          if ((local_28 != (int *)0x0) && (piVar7 = (int *)0x0, local_2c != (int *)0x0)) {
            piVar7 = (int *)FUN_0098f1a6(local_28[1],local_2c[1]);
            local_30 = piVar7;
          }
        }
      }
      else {
        piVar7 = (int *)param_1[7];
        do {
          if (*piVar7 == 0x30008105) {
            local_5 = '\x01';
          }
          else if (*piVar7 == 0x30008106) {
            local_6 = '\x01';
          }
          piVar7 = piVar7 + 6;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
        piVar7 = (int *)0x0;
        if ((local_5 == '\0') || (local_6 == '\0')) goto LAB_009905de;
      }
      local_10 = 7;
      if ((local_5 == '\0') || (local_6 == '\0')) {
        uVar6 = 1;
      }
      else {
        uVar6 = (uint)piVar7 & 0xffffff00;
      }
      iVar3 = FUN_0098f228(local_24,0,local_30,local_c,0,0,&local_10,uVar6);
      if (iVar3 < 0) goto LAB_00990751;
    }
    iVar3 = FUN_0098eccd(&local_20,local_10 * 0xc + local_c,iVar4 + local_c,
                         *(undefined2 *)(param_1 + 6),param_1[7],
                         *(undefined2 *)((int)param_1 + 0x1a),param_1[8]);
    if ((iVar3 < 0) ||
       (((iVar5 != 0 && (local_14 != 0)) &&
        (iVar3 = FUN_0098ee19(&local_1c,local_14,iVar5 + local_14,*(undefined2 *)(param_1 + 3),
                              param_1[4],*(undefined2 *)((int)param_1 + 0xe),param_1[5]), iVar3 < 0)
        ))) goto LAB_00990751;
    local_18 = FUN_00543191(0xaeac);
    if (local_18 != 0) {
      uVar8 = FUN_005453ee(1);
      uVar9 = FUN_00985c61(1,local_20 + local_10,local_c,local_1c,local_14);
      uVar9 = FUN_009782e2(*param_1,param_1[2],local_20 + local_10,local_c,local_1c,local_14,uVar9,
                           *(undefined2 *)(param_1 + 0xb),param_1[0xc],0xaeac,local_18,0);
      iVar3 = FUN_00992ab2(0,uVar9);
      FUN_005453ee(uVar8);
      if (-1 < iVar3) {
        iVar3 = FUN_00990216(local_18,param_1[2],param_1[9],param_1[10]);
      }
      goto LAB_00990751;
    }
  }
  iVar3 = -0x7ff8fff2;
LAB_00990751:
  FUN_005431b5(local_c);
  FUN_005431b5(local_18);
  FUN_005431b5(local_14);
  if (local_24 != 0) {
    FUN_0098e5a1();
  }
  return iVar3;
}

