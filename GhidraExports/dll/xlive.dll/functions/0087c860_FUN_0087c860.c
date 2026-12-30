// FUN_0087c860 at 0087c860

/* WARNING: Type propagation algorithm not settling */

void __fastcall FUN_0087c860(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_bc [4];
  undefined1 local_ac [8];
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_8c;
  undefined1 local_88 [128];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar3 = 0;
  local_bc[3] = 0;
  if (*(int *)(param_1 + 0xb908) != 0) {
    piVar2 = (int *)(param_1 + 0x4cec);
    do {
      if (iVar3 != 0) break;
      if ((*(uint *)(*piVar2 + 0x18) & 0xc0000000) != 0) {
        local_bc[1] = 0;
        local_bc[2] = 0xffffffff;
        iVar3 = FUN_0097ff68(*(undefined1 *)(DAT_00a7900c + 0x6b8),1,*piVar2,0,1,local_bc + 1,
                             local_bc + 2);
        if (iVar3 == 0) {
          local_bc[0] = iVar3;
          iVar3 = FUN_00538ebc(local_bc[2],0,local_ac,0xa4,local_bc,0);
          if (iVar3 == 0) {
            *(undefined4 *)(*piVar2 + 0x18) = local_a4;
            iVar1 = *piVar2;
            *(undefined4 *)(iVar1 + 0x1c) = local_a0;
            *(undefined4 *)(iVar1 + 0x20) = local_9c;
            *(undefined4 *)(*piVar2 + 0x24) = local_98;
            *(undefined4 *)(*piVar2 + 0x40) = local_8c;
            FID_conflict__StringCchCopyW_12(*piVar2 + 0x44,0x40,local_88);
          }
          Ordinal_5251(local_bc[2]);
        }
      }
      local_bc[3] = local_bc[3] + 1;
      piVar2 = piVar2 + 1;
    } while ((uint)local_bc[3] < *(uint *)(param_1 + 0xb908));
  }
  FUN_0045228a();
  return;
}

