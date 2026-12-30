// FUN_009552d3 at 009552d3

int __thiscall FUN_009552d3(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  
  iVar7 = param_2;
  uVar1 = *(uint *)(param_2 + 4);
  if (uVar1 < 0x7d5) {
    if (uVar1 == 0x7d4) {
      *(undefined4 *)(param_2 + 8) = 1;
      **(undefined4 **)(param_2 + 0x10) = param_1[1];
    }
    else if (uVar1 == 4) {
      uVar6 = **(undefined4 **)(param_2 + 0x10);
      iVar7 = FUN_0093eb31(uVar6,DAT_00ab6128);
      if ((iVar7 != 0) || (iVar7 = FUN_0093eb31(uVar6,DAT_00ab612c), iVar7 != 0)) {
        uVar6 = FUN_0093eb31(uVar6,DAT_00ab6110);
        FUN_00954d47(*param_1,uVar6,param_1 + 2);
      }
    }
    else if (uVar1 == 0xc) {
      puVar4 = *(undefined4 **)(param_2 + 0x10);
      uVar6 = *puVar4;
      uVar8 = FUN_0093eb98(*param_1);
      FUN_0095453c(2,uVar8,uVar6);
      if (param_1[1] == 0) {
        FUN_00938d27(*param_1,&param_2);
        while (param_2 != 0) {
          uVar6 = FUN_0093860f();
          iVar5 = FUN_0093bef1(param_2,*(undefined1 *)(puVar4 + 1),uVar6);
          if (iVar5 == 0) goto LAB_00955423;
          FUN_00938da7(param_2,&param_2);
        }
      }
      else {
        iVar5 = FUN_0093accb(param_1[1],*(undefined1 *)(puVar4 + 1));
        if (-1 < iVar5) {
LAB_00955423:
          *(undefined4 *)(iVar7 + 8) = 1;
        }
      }
    }
    else if (uVar1 == 0xe) {
      piVar2 = *(int **)(param_2 + 0x10);
      iVar7 = *piVar2;
      if (iVar7 == 1) {
        *(undefined4 *)(param_2 + 8) = 1;
        puVar3 = (undefined1 *)piVar2[3];
        iVar7 = piVar2[1];
        if (iVar7 == param_1[1]) {
          param_1[1] = 0;
        }
        iVar7 = FUN_00955260(iVar7);
        if (iVar7 < 0) {
          return iVar7;
        }
        FUN_00954624(*param_1,*puVar3);
      }
      else {
        if (iVar7 == 2) {
          iVar7 = *(int *)piVar2[3];
          iVar5 = FUN_0093915f(*param_1,piVar2[1]);
          if (iVar5 == 0) {
            return 0;
          }
          if ((iVar7 != 0) && (iVar7 = FUN_0093915f(*param_1,iVar7), iVar7 != 0)) {
            return 0;
          }
          uVar6 = 1;
        }
        else {
          if (iVar7 != 3) {
            return 0;
          }
          iVar7 = FUN_0093915f(*param_1,*(undefined4 *)piVar2[3]);
          if (iVar7 != 0) {
            return 0;
          }
          uVar6 = 0;
        }
        FUN_009387e0(*param_1,uVar6);
      }
    }
    else if ((uVar1 == 0x20) &&
            ((iVar5 = FUN_0093eb31(**(undefined4 **)(param_2 + 0x10),DAT_00ab6128), iVar5 != 0 ||
             (iVar5 = FUN_0093eb31(**(undefined4 **)(iVar7 + 0x10),DAT_00ab612c), iVar5 != 0)))) {
      uVar6 = FUN_00954d0b(*param_1);
      param_1[2] = uVar6;
      FUN_0093884c(**(undefined4 **)(iVar7 + 0x10),0xffffffff);
    }
  }
  else {
    if (uVar1 == 0x7d5) {
      *(undefined4 *)(param_2 + 8) = 1;
      iVar7 = **(int **)(param_2 + 0x10);
LAB_0095552a:
      iVar7 = FUN_00955260(iVar7);
      return iVar7;
    }
    if (uVar1 == 0x7d7) {
      *(undefined4 *)(param_2 + 8) = 1;
      uVar6 = FUN_00938829(param_1[1]);
      **(undefined4 **)(iVar7 + 0x10) = uVar6;
      *(undefined4 *)(*(int *)(iVar7 + 0x10) + 4) = param_1[1];
    }
    else {
      if (uVar1 == 0x7d8) {
        *(undefined4 *)(param_2 + 8) = 1;
        iVar7 = FUN_00953192(*param_1,**(undefined4 **)(param_2 + 0x10));
        if (iVar7 == 0) {
          return -0x7fcffff6;
        }
        goto LAB_0095552a;
      }
      if (uVar1 == 0x802) {
        iVar7 = FUN_0096ca0f(param_2);
        return iVar7;
      }
    }
  }
  return 0;
}

