// FUN_006b19ed at 006b19ed

bool __fastcall FUN_006b19ed(void *param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  bool bVar4;
  char cVar5;
  byte bVar6;
  u_short uVar7;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined4 *puVar8;
  void *pvVar9;
  int iVar10;
  int *piVar11;
  undefined3 extraout_var_01;
  uint local_c;
  char local_5;
  
  local_5 = '\0';
  *(undefined4 *)((int)param_1 + 0x20) = 0;
  bVar4 = FUN_006aaa05(param_1);
  if ((CONCAT31(extraout_var,bVar4) == 0) || (cVar5 = FUN_006aa2a6(param_1), cVar5 != -0x32)) {
    return false;
  }
  local_c = FUN_006aa304(param_1);
  iVar1 = *(int *)((int)param_1 + 0x20);
  sVar2 = 0;
  sVar3 = 0;
  if (local_c == 0) {
    return false;
  }
  do {
    bVar6 = FUN_006aa2a6(param_1);
    if (bVar6 == 0x1e) {
      FUN_006aaa2a(param_1);
      FUN_004bff49();
      local_5 = local_5 + '\x01';
      local_c = local_c - 0x16;
    }
    else {
      if (bVar6 == 0x25) {
        uVar7 = FUN_006aa2c4(param_1);
        *(u_short *)((int)param_1 + 0x58) = uVar7;
      }
      else {
        if (bVar6 != 0x55) {
          if (bVar6 == 0xdd) {
            piVar11 = FUN_006b115e(param_1);
            if (piVar11 == (int *)0x0) {
              return false;
            }
            if (piVar11[4] == 0) {
              return false;
            }
            pvVar9 = _malloc(0xc);
            if (pvVar9 == (void *)0x0) {
              iVar10 = 0;
            }
            else {
              iVar10 = FUN_006ac6d5(pvVar9,piVar11);
            }
            FUN_006a9fc6((void *)((int)param_1 + 0x48),iVar10);
            sVar2 = sVar2 + 1;
          }
          else if (bVar6 == 0xe3) {
            puVar8 = FUN_006b1871(param_1);
            if (puVar8 == (undefined4 *)0x0) {
              return false;
            }
            if (puVar8[4] == 0) {
              return false;
            }
            pvVar9 = _malloc(0xc);
            if (pvVar9 == (void *)0x0) {
              iVar10 = 0;
            }
            else {
              iVar10 = FUN_006ac6d5(pvVar9,puVar8);
            }
            FUN_006a9fc6((void *)((int)param_1 + 0x70),iVar10);
            sVar3 = sVar3 + 1;
          }
          else {
            bVar4 = FUN_006aa49d(param_1,bVar6);
            if (CONCAT31(extraout_var_00,bVar4) == 0) {
              return false;
            }
          }
          goto LAB_006b1b23;
        }
        uVar7 = FUN_006aa2c4(param_1);
        *(u_short *)((int)param_1 + 0x80) = uVar7;
      }
      local_5 = local_5 + '\x01';
    }
LAB_006b1b23:
    if (local_c <= (uint)(*(int *)((int)param_1 + 0x20) - iVar1)) {
      if (((local_5 == '\x03') && (*(short *)((int)param_1 + 0x58) == sVar2)) &&
         (*(short *)((int)param_1 + 0x80) == sVar3)) {
        bVar4 = FUN_006aa25a((int)param_1);
        return CONCAT31(extraout_var_01,bVar4) != 0;
      }
      return false;
    }
  } while( true );
}

