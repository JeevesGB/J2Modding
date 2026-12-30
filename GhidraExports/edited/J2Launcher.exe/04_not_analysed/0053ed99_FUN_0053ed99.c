// FUN_0053ed99 at 0053ed99

undefined4 FUN_0053ed99(undefined4 param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined1 local_108 [256];
  int local_8;
  
  local_8 = 0;
  FUN_005d8620(local_108,s_SYSTEM_CurrentControlSet_Service_00c66660);
  FUN_005d8630(local_108,param_1);
  (*DAT_00cc7746)(0x80000002,local_108,0,1,&local_8);
  if (local_8 == 0) {
    uVar3 = 0;
  }
  else {
    iVar1 = (*DAT_00cc7742)(local_8,s_ImagePath_00c66654,0,0,param_2,&param_3);
    if (iVar1 != 0) {
      (*DAT_00cc75ce)(param_2,param_3);
      sVar2 = _strlen(param_2);
      if (param_2[sVar2 - 1] != '\\') {
        FUN_005d8630(param_2,&DAT_00c61154);
      }
      FUN_005d8630(param_2,s_drivers__00c66648);
      FUN_005d8630(param_2,param_1);
      FUN_005d8630(param_2,&DAT_00c66640);
    }
    FUN_0053ed4e(param_2);
    uVar3 = 1;
  }
  return uVar3;
}

