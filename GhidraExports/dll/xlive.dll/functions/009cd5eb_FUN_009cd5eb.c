// FUN_009cd5eb at 009cd5eb

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall
FUN_009cd5eb(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined1 local_1010 [4104];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((param_2 != 0) && (param_3 == 1)) {
    FUN_009ca1f9();
    iVar1 = FUN_009cb361(L"DetailView=3,OfferFilterLevel=1");
    if ((-1 < iVar1) &&
       (((iVar1 = FUN_009cb46d(param_2), -1 < iVar1 &&
         (iVar1 = FUN_009cb4c9(*(undefined4 *)(param_1 + 0x58)), -1 < iVar1)) &&
        (iVar1 = FUN_009cb3b3(0), -1 < iVar1)))) {
      FUN_00976a57(*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54),
                   u_FindGames_00a6ba58,local_1010,u_id_guid__mediaType_dword__reduce_00a6ba70,1,10,
                   param_4,param_5);
    }
    FUN_0044fc25();
  }
  FUN_0045228a();
  return;
}

