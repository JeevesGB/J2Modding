// FUN_006b14e8 at 006b14e8

undefined4 * __fastcall FUN_006b14e8(void *param_1)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  u_short uVar4;
  uint uVar5;
  undefined3 extraout_var;
  void *this;
  undefined4 *puVar6;
  char cVar7;
  float10 fVar8;
  undefined8 uVar9;
  int local_40;
  int local_3c;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  float local_18;
  float local_14;
  ushort local_10 [2];
  char *local_c;
  void *local_8;
  
  local_14 = 1.0;
  cVar7 = '\0';
  local_30 = 0;
  local_2c = 0;
  local_24 = 0;
  local_18 = 0.64278;
  uVar4 = 100;
  local_28 = 0;
  uVar9 = 0;
  local_20 = 0;
  local_c = (char *)0x0;
  uVar5 = FUN_006aa304(param_1);
  local_8 = (void *)0x0;
  local_10[0] = 0;
  local_10[1] = 0;
  iVar1 = *(int *)((int)param_1 + 0x20);
  if (uVar5 == 0) {
    return (undefined4 *)0x0;
  }
  do {
    bVar2 = FUN_006aa2a6(param_1);
    if (bVar2 < 9) {
      if (bVar2 == 8) {
        fVar8 = FUN_006aa385(param_1);
        local_18 = (float)fVar8;
      }
      else {
        if (bVar2 == 2) {
          uVar9 = FUN_006aa33f(param_1);
        }
        else if (bVar2 == 4) {
          FUN_006aa43b(param_1,&local_8,local_10);
          if (local_8 == (void *)0x0) goto LAB_006b163b;
          FUN_004bff49();
        }
        else if (bVar2 == 5) {
          local_30 = FUN_006aa304(param_1);
        }
        else if (bVar2 == 6) {
          local_20 = FUN_006aa304(param_1);
        }
        else {
          if (bVar2 != 7) goto LAB_006b15e3;
          local_24 = FUN_006aa304(param_1);
        }
LAB_006b157a:
        cVar7 = cVar7 + '\x01';
      }
    }
    else if (bVar2 == 9) {
      fVar8 = FUN_006aa385(param_1);
      local_14 = (float)fVar8;
    }
    else {
      if (bVar2 != 10) {
        if (bVar2 == 0xb) {
          local_28 = FUN_006aa304(param_1);
        }
        else if (bVar2 == 0xc) {
          local_c = FUN_006aaa59(param_1);
        }
        else {
          if (bVar2 != 0x15) {
LAB_006b15e3:
            bVar3 = FUN_006aa49d(param_1,bVar2);
            if (CONCAT31(extraout_var,bVar3) == 0) {
              return (undefined4 *)0x0;
            }
            goto LAB_006b163b;
          }
          local_2c = FUN_006aa304(param_1);
        }
        goto LAB_006b157a;
      }
      uVar4 = FUN_006aa2c4(param_1);
    }
LAB_006b163b:
    local_3c = (int)((ulonglong)uVar9 >> 0x20);
    local_40 = (int)uVar9;
    if (uVar5 <= (uint)(*(int *)((int)param_1 + 0x20) - iVar1)) {
      if (cVar7 != '\b') {
        return (undefined4 *)0x0;
      }
      this = _malloc(0x78);
      if (this == (void *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        puVar6 = FUN_006b0655(this,local_30,local_2c,local_28,local_24,local_20,local_40,local_3c,0,
                              0,uVar4,local_18,local_14,local_c,local_8);
      }
      if (local_c != (char *)0x0) {
        (*(code *)PTR__free_007651b8)(local_c);
      }
      if (local_8 != (void *)0x0) {
        (*(code *)PTR__free_007651b8)(local_8);
        return puVar6;
      }
      return puVar6;
    }
  } while( true );
}

