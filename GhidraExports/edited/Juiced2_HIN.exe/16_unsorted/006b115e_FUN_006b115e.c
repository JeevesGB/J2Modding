// FUN_006b115e at 006b115e

int * __fastcall FUN_006b115e(void *param_1)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  u_short uVar4;
  uint uVar5;
  undefined2 extraout_var_00;
  undefined3 extraout_var;
  undefined2 extraout_var_01;
  void *pvVar6;
  ushort uVar7;
  int *this;
  float10 fVar8;
  uint local_2c;
  ushort local_28 [2];
  float local_24;
  float local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  char *local_c;
  byte local_6;
  char local_5;
  
  this = (int *)0x0;
  local_5 = '\0';
  local_14 = 0;
  local_c = (char *)0x0;
  local_28[0] = 0;
  local_28[1] = 0;
  local_1c = 0;
  local_10 = 0;
  local_6 = 0;
  local_18 = 100;
  local_20 = 0.64278;
  local_24 = 0.5;
  local_2c = 0;
  uVar5 = FUN_006aa304(param_1);
  iVar1 = *(int *)((int)param_1 + 0x20);
  if (uVar5 == 0) {
    return (int *)0x0;
  }
  do {
    bVar2 = FUN_006aa2a6(param_1);
    if (bVar2 < 0x25) {
      if (bVar2 == 0x24) {
        FUN_006aa3cc(param_1,&local_1c,local_28);
        if ((local_1c != 0) || (local_28[0] == 0)) {
          FUN_004bff49();
          goto LAB_006b12a8;
        }
      }
      else if (bVar2 == 8) {
        fVar8 = FUN_006aa385(param_1);
        local_20 = (float)fVar8;
      }
      else if (bVar2 == 9) {
        fVar8 = FUN_006aa385(param_1);
        local_24 = (float)fVar8;
      }
      else if (bVar2 == 10) {
        uVar4 = FUN_006aa2c4(param_1);
        local_18 = CONCAT22(extraout_var_00,uVar4);
      }
      else {
        if (bVar2 == 0xb) {
          local_2c = FUN_006aa304(param_1);
          goto LAB_006b12a8;
        }
        if (bVar2 != 0x23) goto LAB_006b1265;
        FUN_006aa385(param_1);
      }
    }
    else {
      if (bVar2 == 0x26) {
        local_14 = FUN_006aa304(param_1);
      }
      else if (bVar2 == 0x27) {
        local_c = FUN_006aaa59(param_1);
      }
      else if (bVar2 == 0x28) {
        uVar4 = FUN_006aa2c4(param_1);
        local_10 = CONCAT22(extraout_var_01,uVar4);
      }
      else {
        if (bVar2 != 0x2e) {
LAB_006b1265:
          bVar3 = FUN_006aa49d(param_1,bVar2);
          if (CONCAT31(extraout_var,bVar3) == 0) {
            return (int *)0x0;
          }
          goto LAB_006b12ab;
        }
        local_6 = FUN_006aa2a6(param_1);
      }
LAB_006b12a8:
      local_5 = local_5 + '\x01';
    }
LAB_006b12ab:
  } while ((uint)(*(int *)((int)param_1 + 0x20) - iVar1) < uVar5);
  if (local_5 != '\x06') {
    return (int *)0x0;
  }
  if (local_2c < 0x400) {
    if ((short)local_10 == 0x10) {
      pvVar6 = _malloc(0x80);
      this = (int *)0x0;
      if (pvVar6 != (void *)0x0) {
        this = FUN_006b0eac(pvVar6,local_c,local_14,local_18,local_20,0x10,0);
      }
    }
    else {
      pvVar6 = _malloc(0x68);
      this = (int *)0x0;
      if (pvVar6 != (void *)0x0) {
        this = FUN_006b0ded(pvVar6,local_c,local_14,(short)local_18,local_20,local_10 & 0xffff,0);
      }
    }
  }
  else if ((local_2c < 0x401) || (0x7ff < local_2c)) {
    if ((local_2c < 0x801) || (0xfff < local_2c)) {
      if (local_2c < 0x1001) goto LAB_006b14c1;
      if ((short)local_10 == 0x10) {
        pvVar6 = _malloc(0x7c);
        this = (int *)0x0;
        if (pvVar6 != (void *)0x0) {
          this = FUN_006b0fd8(pvVar6,local_c,local_14,local_18,0x10,0);
        }
      }
      else {
        pvVar6 = _malloc(100);
        this = (int *)0x0;
        if (pvVar6 != (void *)0x0) {
          this = FUN_006b0e81(pvVar6,local_c,local_14,(ushort)local_18,local_10 & 0xffff,0);
        }
      }
    }
    else if ((short)local_10 == 0x10) {
      pvVar6 = _malloc(0x7c);
      this = (int *)0x0;
      if (pvVar6 != (void *)0x0) {
        this = FUN_006b0f0f(pvVar6,local_c,local_14,local_24,0x10,0);
      }
    }
    else {
      pvVar6 = _malloc(100);
      this = (int *)0x0;
      if (pvVar6 != (void *)0x0) {
        this = FUN_006b0e1f(pvVar6,local_c,local_14,local_24,local_10 & 0xffff,0);
      }
    }
  }
  else if ((short)local_10 == 0x10) {
    pvVar6 = _malloc(0x84);
    this = (int *)0x0;
    if (pvVar6 != (void *)0x0) {
      this = FUN_006b0f6b(pvVar6,local_c,local_14,local_18,local_20,local_24,0x10,0);
    }
  }
  else {
    pvVar6 = _malloc(0x6c);
    this = (int *)0x0;
    if (pvVar6 != (void *)0x0) {
      this = FUN_006b0e49(pvVar6,local_c,local_14,(short)local_18,local_20,local_24,
                          local_10 & 0xffff,0);
    }
  }
  uVar7 = 0;
  if (this != (int *)0x0) {
    if (local_28[0] != 0) {
      do {
        FUN_006ae037(this,*(int *)(local_1c + (uint)uVar7 * 4));
        uVar7 = uVar7 + 1;
      } while (uVar7 < local_28[0]);
    }
    *(ushort *)(this + 0x13) = (ushort)local_6;
    (**(code **)(*this + 4))();
  }
LAB_006b14c1:
  if (local_1c != 0) {
    (*(code *)PTR__free_007651b8)(local_1c);
  }
  if (local_c != (char *)0x0) {
    (*(code *)PTR__free_007651b8)(local_c);
    return this;
  }
  return this;
}

