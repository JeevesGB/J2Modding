// FUN_009cbafc at 009cbafc

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall
FUN_009cbafc(int param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 local_103c [16];
  undefined4 local_102c;
  undefined4 local_1028;
  uint local_1024;
  undefined2 local_1020 [2048];
  undefined2 *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_1028 = param_4;
  local_102c = param_5;
  local_1020[0] = 0;
  local_20 = local_1020;
  local_1c = 0x800;
  iVar1 = FUN_009cb361(L"DetailView=5,Relations=2,UserTypes=2,UserTypes=3");
  if (-1 < iVar1) {
    if ((*(int *)(param_1 + 0x7c) == 0) || (*(int *)(param_1 + 0x80) == 0)) {
      iVar1 = FUN_009cb46d(param_1 + 0x68);
    }
    else {
      local_1024 = 0;
      if (*(int *)(param_1 + 0x7c) != 0) {
        do {
          if (iVar1 < 0) goto LAB_009cbc5c;
          puVar2 = (undefined4 *)
                   FUN_00539010(local_103c,
                                *(undefined4 *)(*(int *)(param_1 + 0x80) + local_1024 * 8),
                                *(undefined4 *)(*(int *)(param_1 + 0x80) + 4 + local_1024 * 8));
          local_18 = *puVar2;
          uStack_14 = puVar2[1];
          uStack_10 = puVar2[2];
          uStack_c = puVar2[3];
          iVar1 = FUN_009cb411(&local_18);
          local_1024 = local_1024 + 1;
        } while (local_1024 < *(uint *)(param_1 + 0x7c));
      }
    }
    if (-1 < iVar1) {
      if ((*(int *)(param_1 + 0x7c) == 0) || (*(int *)(param_1 + 0x80) == 0)) {
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
      iVar1 = FUN_009cb3b3(uVar3);
      if (-1 < iVar1) {
        if (*(int *)(param_1 + 0x78) != -1) {
          iVar1 = FUN_009cb4f6(*(int *)(param_1 + 0x78));
        }
        if ((-1 < iVar1) && (iVar1 = FUN_009cb56b(), -1 < iVar1)) {
          FUN_00976a57(*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100),
                       u_FindGameOffers_00a6b218,local_1020,
                       u_id_guid__mediaId_guid__mediaType_00a6b778,param_2 / param_3 + 1,param_3,
                       local_1028,local_102c);
        }
      }
    }
  }
LAB_009cbc5c:
  FUN_0045228a();
  return;
}

