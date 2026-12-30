// FUN_005e289d at 005e289d

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_005e289d(undefined4 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  int unaff_ESI;
  int local_1030;
  uint local_102c;
  undefined1 local_1028 [4112];
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar2 = PTR_DAT_00a121d0;
  local_8 = 0x5e28aa;
  piVar3 = (int *)FUN_006170a0(local_18,PTR_DAT_00a121d0,0xc,0);
  puVar1 = (undefined *)*piVar3;
  if (puVar1 == puVar2) {
    iVar4 = -0x22ca3e5d;
  }
  else {
    *(undefined4 *)(unaff_ESI + 4) = 0x1000;
    local_10 = DAT_00ae9f98;
    local_c = DAT_00ae9f9c;
    local_8 = param_1;
    local_14 = 0xc;
    iVar4 = FUN_004e111c(*(undefined4 *)(puVar1 + 8),&PTR_DAT_005e2230,&local_14,0x10,&local_1030,
                         0x1018);
    if (iVar4 == -0x3f10f6c5) {
      if (*(uint *)(unaff_ESI + 4) < local_102c) {
        *(uint *)(unaff_ESI + 4) = local_102c;
        iVar4 = 0x74cb2299;
      }
      else {
        FID_conflict__memcpy((void *)(unaff_ESI + 8),local_1028,local_102c);
        *(uint *)(unaff_ESI + 4) = local_102c;
        iVar4 = local_1030;
        if (local_1030 == -0x3f10f6c5) {
          iVar4 = -0x3f10f6c5;
        }
      }
    }
  }
  return iVar4;
}

