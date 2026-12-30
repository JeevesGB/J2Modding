// FUN_008b895f at 008b895f

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall
FUN_008b895f(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint local_1014;
  undefined1 local_1010 [4104];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  FUN_009ca1f9();
  iVar1 = FUN_009cb361(L"DetailView=2");
  if (-1 < iVar1) {
    local_1014 = 0;
    if (param_3 != 0) {
      do {
        if (iVar1 < 0) goto LAB_008b8a2c;
        iVar1 = FUN_009cb411(param_2);
        local_1014 = local_1014 + 1;
        param_2 = param_2 + 0x10;
      } while (local_1014 < param_3);
    }
    if (-1 < iVar1) {
      iVar1 = FUN_009cb3b3(1);
      if (-1 < iVar1) {
        FUN_00976a57(*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54),
                     u_PurchaseHistory_00a697dc,local_1010,u_id_guid__00a697fc,1,param_3,param_4,
                     param_5);
      }
    }
  }
LAB_008b8a2c:
  FUN_0044fc25();
  FUN_0045228a();
  return;
}

