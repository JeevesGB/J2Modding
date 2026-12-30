// Ordinal_474 at 004ff0c9

undefined4 Ordinal_474(int param_1,int param_2,int param_3,void *param_4,ushort param_5)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined4 local_8;
  
                    /* 0xff0c9  474   */
  local_8 = 0;
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    local_8 = 0x15;
  }
  else if (param_5 < 4) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a6ea48);
    if ((((param_1 == 0xfe) || (param_2 == 0 && param_3 == 0)) || (param_4 == (void *)0x0)) ||
       (param_5 == 0)) {
      DAT_00a6e3d8 = 0;
      DAT_00a6e3dc = 0;
      DAT_00a6e3d4 = 0xfe;
      DAT_00a6e47c = 0;
    }
    else {
      iVar1 = FUN_00538809(param_1,0,0);
      if (iVar1 == 0) {
        local_8 = 0x57;
      }
      else if (DAT_00a6e3d0 == 0) {
        local_8 = 5;
      }
      else {
        DAT_00a6e3d8 = param_2;
        DAT_00a6e3d4 = param_1;
        uVar3 = (uint)param_5;
        DAT_00a6e3dc = param_3;
        memcpy(&DAT_00a6e3e0,param_4,uVar3 * 0x34);
        if (uVar3 != 0) {
          puVar2 = &DAT_00a6e40e;
          do {
            *puVar2 = 0;
            puVar2 = puVar2 + 0x1a;
            uVar3 = uVar3 - 1;
          } while (uVar3 != 0);
        }
        DAT_00a6e47c = param_5;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6ea48);
  }
  else {
    local_8 = 0x57;
  }
  return local_8;
}

