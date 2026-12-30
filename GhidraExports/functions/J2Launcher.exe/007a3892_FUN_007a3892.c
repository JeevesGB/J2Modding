// FUN_007a3892 at 007a3892

undefined4 FUN_007a3892(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_24 [4];
  int local_20;
  int local_8;
  
  uVar4 = 0;
  local_8 = (*DAT_00cc777a)(0,0,0xf003f);
  if (local_8 == 0) {
    uVar4 = 0;
  }
  else {
    iVar2 = (*DAT_00cc776a)(local_8,s_UserAccess7_00c8a604,
                            s_SecuROM_User_Access_Service__V7__00c8a610,0xf01ff,0x10,2,1,param_1,0,0
                            ,&DAT_00c600fd,0,0);
    if (iVar2 != 0) {
      iVar3 = (*DAT_00cc776e)(iVar2,0,0);
      pcVar1 = DAT_00cc7786;
      if (iVar3 != 0) {
        while ((iVar3 = (*pcVar1)(iVar2,local_24), iVar3 != 0 && (local_20 == 2))) {
          (*DAT_00cc74b2)(100);
        }
        if (local_20 == 4) {
          uVar4 = 1;
        }
      }
      (*DAT_00cc7782)(iVar2);
    }
    (*DAT_00cc7782)(local_8);
  }
  return uVar4;
}

