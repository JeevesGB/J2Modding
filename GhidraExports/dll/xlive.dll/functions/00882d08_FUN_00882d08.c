// FUN_00882d08 at 00882d08

/* WARNING: Type propagation algorithm not settling */

void __fastcall FUN_00882d08(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int local_b8 [3];
  undefined1 local_ac [8];
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_8c;
  undefined1 local_88 [128];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_b8[1] = 0;
  local_b8[2] = 0xffffffff;
  uVar1 = *(undefined1 *)(DAT_00a7900c + 0x6b8);
  iVar2 = FUN_009800d4(uVar1,1,param_1 + 0x10);
  if (iVar2 == 0) {
    iVar2 = FUN_0097ff68(uVar1,1,param_1 + 0x10,0,1,local_b8 + 1,local_b8 + 2);
    if (iVar2 == 0) {
      local_b8[0] = iVar2;
      iVar2 = FUN_00538ebc(local_b8[2],0,local_ac,0xa4,local_b8,0);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x28) = local_a4;
        *(undefined4 *)(param_1 + 0x2c) = local_a0;
        *(undefined4 *)(param_1 + 0x30) = local_9c;
        *(undefined4 *)(param_1 + 0x34) = local_98;
        *(undefined4 *)(param_1 + 0x50) = local_8c;
        FID_conflict__StringCchCopyW_12(param_1 + 0x54,0x40,local_88);
      }
      Ordinal_5251(local_b8[2]);
    }
  }
  FUN_0045228a();
  return;
}

