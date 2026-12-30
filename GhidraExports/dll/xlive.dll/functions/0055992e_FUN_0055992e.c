// FUN_0055992e at 0055992e

/* WARNING: Type propagation algorithm not settling */

void FUN_0055992e(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 local_23c [4];
  int local_238;
  int local_234;
  uint local_230;
  int local_22c [4];
  uint local_21c;
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_0097503b(local_22c,L"%s%s",param_1,L"content.xbx");
  if (iVar1 < 0) goto LAB_00559b2d;
  iVar1 = FUN_0050406e(local_22c[0],&local_234,&local_230);
  if (-1 < iVar1) {
    local_22c[1] = 0;
    FUN_0097f866(local_22c + 1);
    local_22c[1] = 1;
    if (param_2 == 0) {
      if (local_234 != 0x585207d1) {
        local_22c[2] = 0;
        goto LAB_005599e0;
      }
    }
    else if (local_234 == 0x585207d1) {
      local_22c[2] = 1;
LAB_005599e0:
      local_21c = local_230;
      if (local_22c[2] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d436c(local_23c);
      }
      uVar2 = FUN_00543213();
      if (((((char)local_230 == (char)uVar2) && (uVar2 < local_230)) &&
          (iVar1 = FID_conflict__StringCchCopyW_12(local_210,0x104,local_22c[0]), -1 < iVar1)) &&
         (iVar1 = FUN_0097f866(local_22c + 1), -1 < iVar1)) {
        local_238 = 0;
        iVar1 = FUN_00549d4e(&local_238);
        if ((iVar1 < 0) || (local_238 != 1)) {
          if (local_238 == 0) {
            if (local_22c[2] != 0) {
              FUN_005050d8();
            }
            FUN_0053cea9(1);
            FUN_005091af((local_22c[2] != 0) + '\x15',0);
          }
        }
        else {
          if (local_22c[2] == 0) {
            iVar1 = FUN_00504cbd(1);
          }
          else {
            iVar1 = FUN_00504a2b(0,1);
          }
          if (-1 < iVar1) {
            FUN_0053cea9(1);
            FUN_004fed88();
          }
        }
      }
    }
  }
  if (local_22c[0] != 0) {
    FUN_005431b5(local_22c[0]);
  }
LAB_00559b2d:
  FUN_0045228a();
  return;
}

