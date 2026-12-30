// FUN_007745e8 at 007745e8

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4
FUN_007745e8(int param_1,char *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined1 local_64 [80];
  int local_14 [3];
  undefined4 uStack_8;
  
  uStack_8 = 0x7745f3;
  local_14[0] = FUN_0076c1d1(param_1);
  if (local_14[0] == 0) {
    iVar2 = -1;
  }
  else {
    iVar2 = FUN_0076601a(DAT_00a2f814,local_14);
  }
  if (iVar2 == -1) {
    FUN_00762a94(6,0x74,0x79,s___crypto_evp_evp_pbe_c_00c857fc,0x59);
    if (param_1 == 0) {
      FUN_00769e52(local_64,&DAT_00c7f3d0,0x50);
    }
    else {
      FUN_0076bc1c(local_64,0x50,param_1);
    }
    FUN_007627f2(2,s_TYPE__00c7f3c8,local_64);
  }
  else {
    if (param_2 == (char *)0x0) {
      param_3 = 0;
    }
    else if (param_3 == -1) {
      pcVar3 = param_2;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      param_3 = (int)pcVar3 - (int)(param_2 + 1);
    }
    iVar2 = FUN_00765e8b(DAT_00a2f814,iVar2);
    iVar2 = (**(code **)(iVar2 + 0xc))
                      (param_5,param_2,param_3,param_4,*(undefined4 *)(iVar2 + 4),
                       *(undefined4 *)(iVar2 + 8),param_6);
    if (iVar2 != 0) {
      return 1;
    }
    FUN_00762a94(6,0x74,0x78,s___crypto_evp_evp_pbe_c_00c857fc,0x65);
  }
  return 0;
}

