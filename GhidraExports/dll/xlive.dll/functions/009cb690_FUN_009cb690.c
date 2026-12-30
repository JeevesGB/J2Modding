// FUN_009cb690 at 009cb690

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall
FUN_009cb690(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 local_1010 [2048];
  undefined2 *local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((param_2 != 0) && (param_3 == 1)) {
    local_1010[0] = 0;
    local_10 = local_1010;
    local_c = 0x800;
    iVar2 = FUN_009cb361(L"DetailView=5");
    if ((-1 < iVar2) && (iVar2 = FUN_009cb411(param_2), -1 < iVar2)) {
      uVar1 = FUN_0053c1c4(*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54));
      uVar3 = FUN_008a20c0(uVar1);
      iVar2 = FUN_009cb4c9(uVar3);
      if (((-1 < iVar2) && (iVar2 = FUN_009cb3eb(), -1 < iVar2)) &&
         (iVar2 = FUN_009cb56b(), -1 < iVar2)) {
        FUN_00976a57(*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54),
                     u_FindVideoOffers_00a6b1f8,local_1010,
                     u_id_guid__mediaId_guid__mediaType_00a6b238,1,10,param_4,param_5);
      }
    }
  }
  FUN_0045228a();
  return;
}

