// FUN_007831df at 007831df

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007831df(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  FILE *_File;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  undefined4 extraout_EAX_01;
  undefined4 extraout_EAX_02;
  undefined4 extraout_EAX_03;
  undefined4 extraout_EAX_04;
  char *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  char local_210 [512];
  char local_10 [8];
  undefined4 local_8;
  
  DAT_00a2fd78 = 0;
  local_8 = 0;
  DAT_00a2fd6c = 0;
  _signal(0x16);
  DAT_00a2fdd8 = extraout_EAX;
  _signal(8);
  DAT_00a2fda0 = extraout_EAX_00;
  _signal(4);
  DAT_00a2fd90 = extraout_EAX_01;
  _signal(2);
  DAT_00a2fd88 = extraout_EAX_02;
  _signal(0xb);
  DAT_00a2fdac = extraout_EAX_03;
  _signal(0xf);
  DAT_00a2fd6c = 2;
  local_210[0] = '\0';
  DAT_00a2fdbc = extraout_EAX_04;
  if (param_3 == 0) {
    FUN_00783194(local_210,0x1ff);
  }
  else {
    pcVar1 = _fgets(local_210,0x1ff,DAT_00a2fd74);
    if (pcVar1 == (char *)0x0) goto LAB_00783303;
  }
  if ((DAT_00a2fd74->_flag & 0x30) == 0) {
    puVar2 = (undefined1 *)FUN_005da430(local_210,10);
    _File = DAT_00a2fd74;
    if (puVar2 == (undefined1 *)0x0) {
      do {
        _fgets(local_10,4,_File);
        iVar3 = FUN_005da430(local_10,10);
      } while (iVar3 == 0);
    }
    else if (param_4 != 0) {
      *puVar2 = 0;
    }
    iVar3 = FUN_00778d17(param_1,param_2,local_210);
    if (-1 < iVar3) {
      local_8 = 1;
    }
  }
LAB_00783303:
  if (DAT_00a2fd78 == 2) {
    local_8 = 0xffffffff;
  }
  if (param_3 == 0) {
    FID_conflict__fwprintf(DAT_00a2fd70,(wchar_t *)&DAT_00c66cb8);
  }
  if (0 < DAT_00a2fd6c) {
    FUN_00783138();
  }
  FUN_0076b8c7(local_210,0x200);
  return local_8;
}

