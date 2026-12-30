// FUN_009cb98e at 009cb98e

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall
FUN_009cb98e(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined2 local_1010 [2048];
  undefined2 *local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((param_2 != 0) && (param_3 == 1)) {
    local_1010[0] = 0;
    local_10 = local_1010;
    local_c = 0x800;
    iVar1 = FUN_009cb361(L"DetailView=5,UserTypes=2,UserTypes=3");
    if ((-1 < iVar1) &&
       (((iVar1 = FUN_009cb46d(param_2), -1 < iVar1 &&
         (iVar1 = FUN_009cb386(*(undefined4 *)(param_1 + 0x5c)), -1 < iVar1)) &&
        (iVar1 = FUN_009cb56b(), -1 < iVar1)))) {
      FUN_00976a57(*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54),
                   u_FindGameOffers_00a6b218,local_1010,u_id_guid__mediaId_guid__mediaType_00a6b440,
                   1,10,param_4,param_5);
    }
  }
  FUN_0045228a();
  return;
}

