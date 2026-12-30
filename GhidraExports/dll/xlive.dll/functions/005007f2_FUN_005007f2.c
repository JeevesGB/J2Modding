// FUN_005007f2 at 005007f2

int FUN_005007f2(void)

{
  int iVar1;
  bool bVar2;
  undefined4 local_50;
  uint local_4c;
  undefined4 *local_48;
  code *local_40;
  undefined4 *local_3c;
  undefined4 local_34;
  undefined4 *local_2c;
  code *local_1c;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  int *local_8;
  
  uStack_c = 0;
  local_14 = 0xc;
  local_10 = 2;
  FUN_004fe988();
  DAT_00a6e2cc = RegisterWindowMessageA("PanEnableIme");
  FUN_0094cef1(DAT_00a6e2cc);
  iVar1 = FUN_009489a4(&local_14);
  if (((-1 < iVar1) && (iVar1 = FUN_009524da(), -1 < iVar1)) && (iVar1 = FUN_00915f2e(), -1 < iVar1)
     ) {
    memset(&local_4c,0,0x38);
    local_50 = 0x3c;
    if (DAT_00a6e2d0 == (undefined4 *)0x0) {
      local_34 = DAT_00a6e2d8;
      local_1c = FUN_00925a58;
      local_2c = &DAT_00a6e258;
    }
    else {
      local_8 = (int *)0x0;
      iVar1 = (**(code **)*DAT_00a6e2d0)(DAT_00a6e2d0,&DAT_00402f04,&local_8);
      bVar2 = -1 < iVar1;
      if (bVar2) {
        (**(code **)(*local_8 + 8))(local_8);
      }
      local_4c = (uint)bVar2;
      DAT_00a6e2ec = (uint)bVar2;
      local_48 = DAT_00a6e2d0;
      local_3c = &DAT_00a6e294;
      local_40 = FUN_00926435;
    }
    iVar1 = FUN_0092159a(&local_50);
    if ((-1 < iVar1) && (iVar1 = FUN_009201cc(&DAT_00a6e8d8), -1 < iVar1)) {
      if (DAT_00a6e2d0 == (undefined4 *)0x0) {
        iVar1 = FUN_00923e9d(DAT_00a6e8d8,&DAT_00a6e2e8);
      }
      else {
        iVar1 = FUN_00920283(DAT_00a6e8d8,&DAT_00a6e2e4);
      }
      if (-1 < iVar1) {
        iVar1 = FUN_00500044(1);
        goto LAB_00500934;
      }
    }
  }
  iVar1 = FUN_0094b113(0,0);
LAB_00500934:
  if ((-1 < iVar1) && (iVar1 = FUN_0093efb3(&PTR_PTR_00a62a9c), -1 < iVar1)) {
    iVar1 = FUN_00558b1b();
  }
  FUN_004fe9a0();
  return iVar1;
}

