// FUN_007c10c0 at 007c10c0

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

bool __thiscall FUN_007c10c0(int param_1,int param_2)

{
  int iVar1;
  int unaff_EBX;
  bool bVar2;
  
  if ((unaff_EBX == 0) || (*(int *)(unaff_EBX + 0x44) == 0)) {
    bVar2 = false;
  }
  else {
    if (param_2 != 0) {
      FUN_0076632a(9,0xc,s___ssl_ssl_sess_c_00c8b4e4,0x1f2);
    }
    iVar1 = FUN_00769c61(*(undefined4 *)(param_1 + 0x10));
    bVar2 = iVar1 == unaff_EBX;
    if (bVar2) {
      iVar1 = FUN_00769c04(*(undefined4 *)(param_1 + 0x10));
      FUN_007c0e00();
    }
    if (param_2 != 0) {
      FUN_0076632a(10,0xc,s___ssl_ssl_sess_c_00c8b4e4,0x1fa);
    }
    if (bVar2) {
      *(undefined4 *)(iVar1 + 0x8c) = 1;
      if (*(code **)(param_1 + 0x2c) != (code *)0x0) {
        (**(code **)(param_1 + 0x2c))(param_1,iVar1);
      }
      FUN_007c0d56(iVar1);
    }
  }
  return bVar2;
}

