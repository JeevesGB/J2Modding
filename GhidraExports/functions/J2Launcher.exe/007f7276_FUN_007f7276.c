// FUN_007f7276 at 007f7276

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007f7276(undefined4 param_1,char *param_2,undefined4 param_3)

{
  code *pcVar1;
  char *_Format;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_1814 [4096];
  char local_814 [2048];
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  uVar4 = 0;
  local_8 = 0;
  _Format = (char *)FUN_004df92b(&DAT_00c8ff9c);
  _sprintf(local_814,_Format,param_1);
  iVar2 = (*DAT_00cc7746)(0x80000006,local_814,0,0x20019,&local_8);
  pcVar1 = DAT_00cc7742;
  if (iVar2 == 0) {
    local_14 = 0x1000;
    iVar2 = (*DAT_00cc7742)(local_8,s_HardWareKey_00c66e14,0,0,local_1814,&local_14);
    if (iVar2 == 0) {
      FUN_005d8620(param_3,local_1814);
      local_10 = 4;
      uVar3 = FUN_004df92b(&DAT_00c8ff90);
      iVar2 = (*pcVar1)(local_8,uVar3,0,0,&local_c,&local_10);
      if (iVar2 == 0) {
        if ((param_2 == (char *)0x0) || (local_c == 0)) {
          uVar4 = FUN_004df92b(&DAT_00c8ff80);
          FUN_005d8620(param_2,uVar4);
        }
        else {
          _sprintf(param_2,&DAT_00c8669c,local_c);
        }
        uVar4 = 1;
      }
    }
    (*DAT_00cc773e)(local_8);
  }
  return uVar4;
}

