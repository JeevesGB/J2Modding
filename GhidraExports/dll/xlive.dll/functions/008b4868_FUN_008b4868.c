// FUN_008b4868 at 008b4868

int FUN_008b4868(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                undefined4 *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)FUN_00543191(0x10);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = 0;
    local_8[1] = 0;
    local_8[2] = 0;
  }
  if (local_8 == (undefined4 *)0x0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    local_8[3] = param_5;
    puVar2 = (undefined4 *)FUN_00543191(0x498);
    if (puVar2 == (undefined4 *)0x0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
      puVar2[2] = param_2[2];
      puVar2[3] = param_2[3];
      puVar2[4] = *param_3;
      puVar2[5] = param_3[1];
      puVar2[6] = param_3[2];
      puVar2[7] = param_3[3];
      puVar2[8] = param_4;
      param_5 = puVar2;
      memset(puVar2 + 10,0,0x1f8);
      memset(puVar2 + 0x88,0,0x278);
      iVar1 = FUN_009c396c(&param_5);
      if (iVar1 == 0) {
        iVar1 = -0x7fffbffb;
      }
      else {
        iVar1 = FUN_008a39e0(param_1,L"1443_DownloadScene.xur",local_8,0);
      }
      if (iVar1 < 0) {
        FUN_008b462f(1);
      }
    }
  }
  return iVar1;
}

