// FUN_00af76ee at 00af76ee

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_00af76ee(undefined4 param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint local_148;
  undefined1 local_144 [8];
  undefined1 local_13c [8];
  undefined1 local_134 [12];
  uint local_128;
  undefined1 local_11c [276];
  uint local_8;
  
  local_8 = DAT_004219dc ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_00694750(param_1,&local_148);
  if (iVar1 != -1) {
    *param_2 = -(uint)(local_148 != 0x80) & local_148;
    uVar2 = ___timet_from_ft(local_144);
    param_2[1] = uVar2;
    uVar2 = ___timet_from_ft(local_13c);
    param_2[2] = uVar2;
    uVar2 = ___timet_from_ft(local_134);
    param_2[3] = uVar2;
    param_2[4] = local_128;
    FUN_00af6704(param_2 + 5,local_11c);
    return iVar1;
  }
  uVar2 = thunk_FUN_006d4cd5();
  if (uVar2 < 2) {
LAB_00af773a:
    puVar3 = (undefined4 *)FUN_00af9e18();
    *puVar3 = 0x16;
  }
  else {
    if (3 < uVar2) {
      if (uVar2 == 8) {
        puVar3 = (undefined4 *)FUN_00af9e18();
        *puVar3 = 0xc;
        return -1;
      }
      if (uVar2 != 0x12) goto LAB_00af773a;
    }
    puVar3 = (undefined4 *)FUN_00af9e18();
    *puVar3 = 2;
  }
  return -1;
}

