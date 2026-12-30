// FUN_0053e9d8 at 0053e9d8

undefined4 FUN_0053e9d8(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  char local_20c [256];
  undefined4 local_10c;
  char local_108 [256];
  undefined4 local_8;
  
  iVar2 = (*DAT_00cc7596)(s_____VXDLDR_00c66594,0x80000000,1,0,3,0x80,0);
  if (iVar2 == -1) {
    uVar4 = 2;
  }
  else {
    local_10c = 0xffffffff;
    local_8 = 0;
    FUN_005d8620(local_108,param_1);
    sVar3 = _strlen(local_108);
    iVar2 = (*DAT_00cc75ae)(iVar2,2,&local_10c,sVar3 + 5,0,0,&local_8,0);
    if (iVar2 == 0) {
      uVar4 = 3;
    }
    else {
      _sprintf(local_20c,s______s_00c63210,param_1);
      pcVar1 = DAT_00cc75fa;
      (*DAT_00cc75fa)(local_20c);
      (*pcVar1)(local_20c);
      (*pcVar1)(param_2);
      uVar4 = 0;
    }
  }
  return uVar4;
}

