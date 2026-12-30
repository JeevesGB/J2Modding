// FUN_006b1871 at 006b1871

undefined4 * __fastcall FUN_006b1871(void *param_1)

{
  byte bVar1;
  bool bVar2;
  u_short uVar3;
  undefined3 extraout_var;
  int iVar4;
  undefined2 extraout_var_00;
  void *pvVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  uint local_20;
  byte local_1c;
  undefined3 uStack_1b;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  char local_5;
  
  local_5 = '\0';
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = FUN_006aa304(param_1);
  iVar6 = *(int *)((int)param_1 + 0x20);
  local_c = 0;
  if (local_20 != 0) {
    do {
      bVar1 = FUN_006aa2a6(param_1);
      _local_1c = CONCAT31(uStack_1b,bVar1);
      if (bVar1 == 1) {
        uVar3 = FUN_006aa2c4(param_1);
        local_10 = CONCAT22(extraout_var_00,uVar3);
LAB_006b1972:
        local_5 = local_5 + '\x01';
      }
      else if (bVar1 == 3) {
        local_14 = FUN_006aa304(param_1);
      }
      else {
        if (bVar1 == 0x13) {
          local_18 = FUN_006aa304(param_1);
          goto LAB_006b1972;
        }
        if (bVar1 == 0xde) {
          puVar7 = FUN_006b14e8(param_1);
          if ((puVar7 == (undefined4 *)0x0) || (puVar7[4] == 0)) goto LAB_006b18eb;
          pvVar5 = _malloc(0xc);
          if (pvVar5 == (void *)0x0) {
            iVar4 = 0;
          }
          else {
            iVar4 = FUN_006ac6d5(pvVar5,puVar7);
          }
          FUN_006a9fc6((void *)((int)param_1 + 0x5c),iVar4);
          pvVar5 = _malloc(0xc);
          if (pvVar5 == (void *)0x0) {
            iVar4 = 0;
          }
          else {
            iVar4 = FUN_006ac6d5(pvVar5,puVar7);
          }
          FUN_006a9fc6(&local_30,iVar4);
          local_c = local_c + 1;
        }
        else {
          bVar2 = FUN_006aa49d(param_1,bVar1);
          if (CONCAT31(extraout_var,bVar2) == 0) goto LAB_006b18eb;
        }
      }
    } while ((uint)(*(int *)((int)param_1 + 0x20) - iVar6) < local_20);
    if (local_5 == '\x02') {
      if ((short)local_10 == (short)local_c) {
        pvVar5 = _malloc(0x24);
        if (pvVar5 == (void *)0x0) {
          puVar7 = (undefined4 *)0x0;
        }
        else {
          puVar7 = FUN_006b31b2(pvVar5,local_18,local_14);
        }
        if (puVar7 != (undefined4 *)0x0) {
          FUN_006aa007(&local_30);
          while (local_28 != 0) {
            iVar6 = FUN_006aa01b((int)&local_30);
            if (iVar6 != 0) {
              *(undefined4 **)(iVar6 + 0x38) = puVar7;
            }
            FUN_006aa00d((int)&local_30);
          }
          goto LAB_006b18ed;
        }
      }
    }
  }
LAB_006b18eb:
  puVar7 = (undefined4 *)0x0;
LAB_006b18ed:
  thunk_FUN_006aa08d(&local_30);
  return puVar7;
}

