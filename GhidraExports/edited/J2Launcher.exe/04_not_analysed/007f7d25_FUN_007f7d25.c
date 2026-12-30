// FUN_007f7d25 at 007f7d25

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

uint FUN_007f7d25(undefined4 param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 local_530 [512];
  char local_330 [512];
  undefined1 local_130 [256];
  undefined4 local_30;
  char local_2c;
  undefined4 local_28;
  uint local_24;
  uint local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  char local_d;
  undefined4 local_c;
  undefined4 uStack_8;
  
  uStack_8 = 0x7f7d32;
  _memset(&local_30,0,8);
  local_30 = 8;
  local_28 = 0;
  iVar2 = (*DAT_00cc75ae)(param_1,0x41018,0,0,&local_30,8,&local_28,0);
  if (iVar2 == 0) {
    return 0;
  }
  local_d = local_2c;
  pcVar3 = (char *)FUN_004df92b(&DAT_00c90250);
  _sprintf(local_330,pcVar3,(int)local_d);
  local_14 = 0;
  iVar2 = (*DAT_00cc7746)(0x80000002,local_330,0,0x20019,&local_14);
  if (iVar2 != 0) goto LAB_007f8052;
  local_c = 0x200;
  uVar4 = FUN_004df92b(&DAT_00c90014);
  pcVar1 = DAT_00cc7742;
  iVar2 = (*DAT_00cc7742)(local_14,uVar4,0,0,local_530,&local_c);
  if (iVar2 == 0) {
    FUN_005d8620(param_2 + 0x481,local_530);
    pcVar3 = (char *)FUN_004df92b(&DAT_00c90224);
    _sprintf(local_330,pcVar3,local_530);
    local_1c = 0;
    iVar2 = (*DAT_00cc7746)(0x80000002,local_330,0,0x20019,&local_1c);
    if (iVar2 == 0) {
      local_c = 0x100;
      uVar4 = FUN_004df92b(&DAT_00c90214);
      iVar2 = (*pcVar1)(local_1c,uVar4,0,0,local_330,&local_c);
      if (iVar2 == 0) {
        uStack_8 = CONCAT13(1,(undefined3)uStack_8);
        uVar4 = FUN_0087f151(local_330);
        FUN_005d8620(param_2 + 0x381,uVar4);
      }
      local_18 = 0;
      do {
        iVar2 = FUN_007f797f(local_530,param_2,local_18);
        local_18 = local_18 + 1;
      } while (local_18 < iVar2);
      iVar2 = FUN_007f6a75(param_2 + 0x381,1);
      if (iVar2 == 0) {
        FUN_005d8620(local_130,param_2 + 0x581);
        puVar5 = (undefined1 *)FUN_005da430(local_130,0x2e);
        if (puVar5 != (undefined1 *)0x0) {
          *puVar5 = 0;
        }
        uVar4 = FUN_004df92b(&DAT_00c90208);
        FUN_005d8630(local_130,uVar4);
        iVar2 = FUN_007f6a75(local_130,1);
        if (iVar2 != 0) {
          FUN_005d8620(param_2 + 0x381,local_130);
          uStack_8 = CONCAT13(1,(undefined3)uStack_8);
        }
      }
      (*DAT_00cc773e)(local_1c);
    }
    else {
      FUN_005d8620(local_130,param_2 + 0x481);
      iVar2 = FUN_007f6a75(local_130,1);
      if (iVar2 == 0) {
        uVar4 = FUN_004df92b(&DAT_00c90208);
        FUN_005d8630(local_130,uVar4);
        iVar2 = FUN_007f6a75(local_130,1);
        if (iVar2 == 0) goto LAB_007f7fd6;
      }
      FUN_005d8620(param_2 + 0x381,local_130);
      uStack_8 = CONCAT13(1,(undefined3)uStack_8);
    }
  }
LAB_007f7fd6:
  local_20 = 0;
  local_c = 4;
  uVar4 = FUN_004df92b(&DAT_00c901f8);
  iVar2 = (*pcVar1)(local_14,uVar4,0,0,&local_20,&local_c);
  *(uint *)(param_2 + 0x795) = ~-(uint)(iVar2 != 0) & local_20;
  local_24 = 0;
  local_c = 4;
  uVar4 = FUN_004df92b(&DAT_00c901e8);
  iVar2 = (*pcVar1)(local_14,uVar4,0,0,&local_24,&local_c);
  *(uint *)(param_2 + 0x799) = ~-(uint)(iVar2 != 0) & local_24;
  (*DAT_00cc773e)(local_14);
LAB_007f8052:
  return uStack_8 >> 0x18;
}

