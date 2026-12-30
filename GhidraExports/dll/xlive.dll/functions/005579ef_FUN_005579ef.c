// FUN_005579ef at 005579ef

void __fastcall FUN_005579ef(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 local_10c;
  undefined1 local_108 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  FUN_00501197(DAT_00a6e1ec,&DAT_00403140,0,local_108,0x80);
  iVar1 = FUN_0093c158(local_108,PTR_u_hudbkgnd_xur_00a62b80,param_1,&local_10c);
  if (-1 < iVar1) {
    iVar1 = FUN_00938c90(*(undefined4 *)(param_1 + 8),local_10c);
    if (iVar1 < 0) {
      FUN_00945542(local_10c);
    }
    else {
      iVar1 = FUN_00939082(local_10c,PTR_u_AppHostElementId_00a62b78,param_1 + 0x50);
      if (-1 < iVar1) {
        FUN_0093e5b3(local_10c,param_1 + 0x48);
      }
      FUN_0090f5b7(0x29);
      FUN_009455de(*(undefined4 *)(param_1 + 8),extraout_ECX);
      if (*(int *)(param_1 + 0x48) != 0) {
        FUN_0055720f(*(undefined4 *)(param_1 + 0x58),0xff);
      }
    }
  }
  FUN_0045228a();
  return;
}

