// FUN_00962180 at 00962180

int __thiscall FUN_00962180(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  wchar_t *local_10;
  wchar_t *local_c;
  int local_8;
  
  iVar2 = *param_2;
  if (iVar2 == 1) {
    local_c = L"TransTo";
    local_10 = L"EndTransTo";
LAB_009621e3:
    iVar2 = param_1[0x13];
  }
  else {
    if (iVar2 == 2) {
      local_c = L"TransFrom";
      local_10 = L"EndTransFrom";
    }
    else {
      if (iVar2 != 3) {
        if (iVar2 != 4) {
          return 0;
        }
        local_c = L"TransBackFrom";
        local_10 = L"EndTransBackFrom";
        goto LAB_009621e3;
      }
      local_c = L"TransBackTo";
      local_10 = L"EndTransBackTo";
    }
    iVar2 = param_1[0x12];
  }
  local_8 = -1;
  local_14 = -1;
  if (iVar2 != 0) {
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    cVar1 = FUN_0096138b(local_c);
    if (cVar1 == '\0') {
LAB_00962219:
      FUN_00937150();
      FUN_00937150();
      return -0x7ff8fff2;
    }
    FUN_00961375(&local_2c,&DAT_0043831c,iVar2);
    cVar1 = FUN_0096138b(local_10);
    if (cVar1 == '\0') goto LAB_00962219;
    FUN_00961375(&local_20,&DAT_0043831c,iVar2);
    FUN_00939b63(*param_1,local_2c,&local_8);
    FUN_00939b63(*param_1,local_20,&local_14);
    FUN_00937150();
    FUN_00937150();
    if ((-1 < local_8) && (-1 < local_14)) goto LAB_009622bd;
  }
  FUN_00939b63(*param_1,local_c,&local_8);
  FUN_00939b63(*param_1,local_10,&local_14);
LAB_009622bd:
  if ((-1 < local_8) && (-1 < local_14)) {
    *param_3 = 1;
    iVar2 = FUN_00939b2b(*param_1,local_8,local_8,local_14,1,0);
    if (-1 < iVar2) {
      param_2[1] = 1;
      return 0;
    }
    return iVar2;
  }
  iVar2 = FUN_00939b2b(*param_1,0,0,0xffffffff,1,0);
  return iVar2;
}

