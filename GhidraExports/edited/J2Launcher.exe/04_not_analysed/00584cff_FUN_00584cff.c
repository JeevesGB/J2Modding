// FUN_00584cff at 00584cff

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00584cff(char param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  char local_2178 [4096];
  char local_1178 [4096];
  undefined1 local_178 [256];
  char local_78 [64];
  char local_38 [16];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0x584d0c;
  local_1c = 0;
  iVar3 = (*DAT_00cc778a)(0x80000006,s_Config_Manager_Enum_00c66e20,&local_10);
  pcVar2 = DAT_00cc7792;
  if (iVar3 == 0) {
    local_8 = 0;
    local_14 = 0xff;
    iVar3 = (*DAT_00cc7792)(local_10,0,local_178,&local_14,0,0,0,0);
    pcVar1 = DAT_00cc7742;
    while (iVar3 == 0) {
      local_18 = 0;
      iVar3 = (*DAT_00cc7746)(local_10,local_178,0,0x20019,&local_18);
      if (iVar3 == 0) {
        local_20 = 0x1000;
        iVar3 = (*pcVar1)(local_18,s_HardWareKey_00c66e14,0,0,local_1178,&local_20);
        if ((iVar3 == 0) && (iVar3 = __strnicmp(local_1178,s_SCSI__00c66e0c,5), iVar3 == 0)) {
          _sprintf(local_2178,s_ENUM__s_00c66e04,local_1178);
          iVar3 = (*DAT_00cc7746)(0x80000002,local_2178,0,0x20019,&local_c);
          if (iVar3 == 0) {
            local_28 = 0x10;
            iVar3 = (*pcVar1)(local_c,s_Class_00c66dfc,0,0,local_38,&local_28);
            if ((iVar3 == 0) && (iVar3 = _strcmp(local_38,s_CDROM_00c66df4), iVar3 == 0)) {
              local_24 = 0x40;
              iVar3 = (*pcVar1)(local_c,s_CurrentDriveLetterAssignment_00c669dc,0,0,local_78,
                                &local_24);
              if ((iVar3 == 0) && (local_78[0] == param_1)) {
                local_8 = 0x80;
                (*pcVar1)(local_c,s_ProductId_00c66a24,0,0,param_3,&local_8);
                local_8 = 0x80;
                (*pcVar1)(local_c,s_Manufacturer_00c66a30,0,0,param_2,&local_8);
                local_8 = 0x80;
                (*pcVar1)(local_c,s_RevisionLevel_00c66a14,0,0,param_4,&local_8);
                local_1c = 1;
                break;
              }
            }
            (*DAT_00cc773e)(local_c);
          }
        }
        (*DAT_00cc773e)(local_18);
      }
      local_8 = local_8 + 1;
      local_14 = 0xff;
      iVar3 = (*pcVar2)(local_10,local_8,local_178,&local_14,0,0,0,0);
    }
    (*DAT_00cc773e)(local_10);
  }
  else {
    local_1c = 0;
  }
  return local_1c;
}

