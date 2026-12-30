// FUN_006aca65 at 006aca65

undefined4 __fastcall FUN_006aca65(void *param_1)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  u_short uVar6;
  undefined3 extraout_var;
  uint uVar7;
  char *pcVar8;
  void *pvVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined3 extraout_var_00;
  undefined8 uVar12;
  char local_d;
  
  *(undefined4 *)((int)param_1 + 0x20) = 0;
  local_d = '\0';
  bVar2 = FUN_006aaa05(param_1);
  if ((CONCAT31(extraout_var,bVar2) == 0) || (cVar3 = FUN_006aa2a6(param_1), cVar3 != -0x36)) {
    return 0;
  }
  uVar7 = FUN_006aa304(param_1);
  iVar1 = *(int *)((int)param_1 + 0x20);
  if (uVar7 == 0) {
    return 0;
  }
  do {
    bVar4 = FUN_006aa2a6(param_1);
    if (bVar4 < 0x49) {
      if (bVar4 == 0x48) {
        pcVar8 = FUN_006aaa59(param_1);
        if (pcVar8 == (char *)0x0) {
          return 0;
        }
        pvVar9 = _malloc(0x1c);
        if (pvVar9 == (void *)0x0) goto LAB_006acbae;
        uVar5 = 3;
        goto LAB_006acb57;
      }
      if (bVar4 == 0xd) {
        uVar5 = FUN_006aa2a6(param_1);
        *(undefined1 *)((int)param_1 + 0x72) = uVar5;
        *(undefined4 *)((int)param_1 + 0x74) = 1;
      }
      else {
        if (bVar4 == 0x22) {
          pcVar8 = FUN_006aaa59(param_1);
          if (pcVar8 == (char *)0x0) {
            return 0;
          }
          pvVar9 = _malloc(0x1c);
          if (pvVar9 != (void *)0x0) {
            uVar5 = 5;
            goto LAB_006acb57;
          }
LAB_006acbae:
          puVar10 = (undefined4 *)0x0;
        }
        else {
          if (bVar4 != 0x2d) {
            if (bVar4 == 0x3a) {
              uVar6 = FUN_006aa2c4(param_1);
              *(u_short *)((int)param_1 + 0x70) = uVar6;
            }
            else {
              if (bVar4 != 0x3b) goto LAB_006acbd9;
              uVar12 = FUN_006aa33f(param_1);
              local_d = local_d + '\x01';
              *(undefined8 *)((int)param_1 + 0x68) = uVar12;
            }
            goto LAB_006acc76;
          }
          pcVar8 = FUN_006aaa59(param_1);
          if (pcVar8 == (char *)0x0) {
            return 0;
          }
          pvVar9 = _malloc(0x1c);
          if (pvVar9 == (void *)0x0) goto LAB_006acbae;
          uVar5 = 4;
LAB_006acb57:
          puVar10 = FUN_006acfc5(pvVar9,pcVar8,uVar5);
        }
        if (puVar10 == (undefined4 *)0x0) {
          return 0;
        }
        pvVar9 = _malloc(0xc);
        if (pvVar9 == (void *)0x0) {
          iVar11 = 0;
        }
        else {
          iVar11 = FUN_006ac6d5(pvVar9,puVar10);
        }
        FUN_006a9fc6((void *)((int)param_1 + 0x48),iVar11);
        (*(code *)PTR__free_007651b8)(pcVar8);
      }
    }
    else {
      if (bVar4 == 0x49) {
        pvVar9 = _malloc(0x18);
        if (pvVar9 != (void *)0x0) {
          uVar5 = 3;
          goto LAB_006acc58;
        }
LAB_006acc2d:
        puVar10 = (undefined4 *)0x0;
      }
      else {
        if (bVar4 == 0x4a) {
          pvVar9 = _malloc(0x18);
          if (pvVar9 == (void *)0x0) goto LAB_006acc2d;
          uVar5 = 4;
        }
        else {
          if (bVar4 != 0x4b) {
            if (bVar4 == 0x54) {
              uVar5 = FUN_006aa2a6(param_1);
              *(undefined1 *)((int)param_1 + 0x78) = uVar5;
              *(undefined4 *)((int)param_1 + 0x7c) = 1;
            }
            else {
LAB_006acbd9:
              bVar2 = FUN_006aa49d(param_1,bVar4);
              if (CONCAT31(extraout_var_00,bVar2) == 0) {
                return 0;
              }
            }
            goto LAB_006acc76;
          }
          pvVar9 = _malloc(0x18);
          if (pvVar9 == (void *)0x0) goto LAB_006acc2d;
          uVar5 = 5;
        }
LAB_006acc58:
        uVar6 = FUN_006aa2c4(param_1);
        puVar10 = FUN_006ac919(pvVar9,uVar6,uVar5);
      }
      if (puVar10 == (undefined4 *)0x0) {
        return 0;
      }
      pvVar9 = _malloc(0xc);
      if (pvVar9 == (void *)0x0) {
        iVar11 = 0;
      }
      else {
        iVar11 = FUN_006ac6d5(pvVar9,puVar10);
      }
      FUN_006a9fc6((void *)((int)param_1 + 0x58),iVar11);
    }
LAB_006acc76:
    if (uVar7 <= (uint)(*(int *)((int)param_1 + 0x20) - iVar1)) {
      if (local_d != '\x01') {
        return 0;
      }
      return 1;
    }
  } while( true );
}

