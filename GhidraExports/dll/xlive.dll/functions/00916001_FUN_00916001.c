// FUN_00916001 at 00916001

int __fastcall FUN_00916001(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  wint_t wVar4;
  wint_t wVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  wint_t *pwVar9;
  int local_c;
  short local_8 [2];
  
  FUN_00910f07(local_8,0);
  sVar1 = **(short **)(param_1 + 4);
  if (sVar1 == 0x2f) {
    FUN_00910fcd(1);
    if ((*(int **)(param_1 + 0x2c) == (int *)0x0) ||
       (piVar8 = (int *)**(int **)(param_1 + 0x2c), piVar8 == (int *)0x0)) {
      iVar6 = -0x7fff0001;
    }
    else {
      puVar7 = (undefined4 *)piVar8[10];
      if (puVar7 == (undefined4 *)0x0) {
        do {
          iVar6 = FUN_00910f07(local_8,0);
          if (iVar6 == 0) break;
        } while (local_8[0] != 0x3e);
        iVar6 = 0;
      }
      else {
        for (pwVar9 = (wint_t *)(*(int *)*puVar7 + puVar7[1] * 2); *pwVar9 != 0; pwVar9 = pwVar9 + 1
            ) {
          iVar6 = FUN_00910f07(&local_c,0);
          if (iVar6 == 0) goto LAB_009160f2;
          wVar4 = towlower((wint_t)local_c);
          wVar5 = towlower(*pwVar9);
          if (wVar4 != wVar5) goto LAB_009160f2;
        }
        FUN_00910ff3();
        if ((**(short **)(param_1 + 4) == 0x3e) && (FUN_00910fcd(1), *pwVar9 == 0)) {
          iVar6 = (**(code **)(*piVar8 + 0x20))(*(undefined4 *)(param_1 + 0x10));
          FUN_00912dff();
        }
        else {
LAB_009160f2:
          iVar6 = -0x7fffbffb;
        }
      }
    }
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 4);
    while (iVar6 = FUN_00910dbe(sVar1), iVar6 != 0) {
      iVar6 = FUN_00910f07(local_8,1);
      if (iVar6 == 0) goto LAB_009160f2;
      sVar1 = **(short **)(param_1 + 4);
    }
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 4);
    iVar6 = FUN_0091087a(0);
    if (iVar6 != 0) {
      puVar7 = (undefined4 *)FUN_00936e15(0x18);
      if (puVar7 == (undefined4 *)0x0) {
        puVar7 = (undefined4 *)0x0;
      }
      else {
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        puVar7[3] = 0;
        puVar7[4] = 0;
        puVar7[5] = 0;
      }
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = *(undefined4 *)(param_1 + 0x14);
        puVar7[1] = uVar2;
        puVar7[2] = uVar3;
        while( true ) {
          FUN_00910ff3();
          sVar1 = **(short **)(param_1 + 4);
          if (((sVar1 == 0) || (sVar1 == 0x3e)) || (sVar1 == 0x2f)) break;
          iVar6 = FUN_00915675(puVar7);
          if (iVar6 < 0) {
LAB_009161d9:
            FUN_00915652(1);
            return iVar6;
          }
        }
        local_c = 0;
        if (**(short **)(param_1 + 4) == 0x2f) {
          local_c = 1;
          FUN_00910f07(local_8,0);
        }
        if (**(short **)(param_1 + 4) == 0x3e) {
          FUN_00910f07(local_8,0);
          piVar8 = (int *)FUN_0091253d(*(int *)*puVar7 + puVar7[1] * 2);
          if (piVar8 != (int *)0x0) {
            piVar8[10] = (int)puVar7;
            iVar6 = (**(code **)(*piVar8 + 0x14))();
            if (iVar6 != 0) {
              local_c = 1;
            }
            FUN_0091170f(piVar8);
            iVar6 = (**(code **)(*piVar8 + 0x1c))(*(undefined4 *)(param_1 + 0x10));
            if (iVar6 < 0) {
              return iVar6;
            }
            if (local_c == 0) {
              iVar6 = FUN_00912dd2(piVar8);
              return iVar6;
            }
            iVar6 = (**(code **)(*piVar8 + 0x20))(*(undefined4 *)(param_1 + 0x10));
            return iVar6;
          }
          iVar6 = -0x7ff8fff2;
        }
        else {
          iVar6 = -0x7fff0001;
        }
        goto LAB_009161d9;
      }
    }
    iVar6 = -0x7ff8fff2;
  }
  return iVar6;
}

