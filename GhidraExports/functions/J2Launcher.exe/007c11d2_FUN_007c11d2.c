// FUN_007c11d2 at 007c11d2

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_007c11d2(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_10 = param_1;
  local_8 = *(int *)(param_1 + 0x10);
  if (local_8 != 0) {
    local_c = param_2;
    FUN_0076632a(9,0xc,s___ssl_ssl_sess_c_00c8b4e4,0x2b4);
    uVar1 = *(undefined4 *)(local_8 + 0x20);
    *(undefined4 *)(local_8 + 0x20) = 0;
    FUN_0076989a(local_8,FUN_007c1178,&local_10);
    *(undefined4 *)(local_8 + 0x20) = uVar1;
    FUN_0076632a(10,0xc,s___ssl_ssl_sess_c_00c8b4e4,0x2b9);
  }
  return;
}

