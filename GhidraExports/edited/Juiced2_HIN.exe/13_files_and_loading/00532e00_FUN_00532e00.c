// FUN_00532e00 at 00532e00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00532e00(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_EDI;
  int local_c [2];
  
  local_c[0] = param_1;
  if (DAT_007a0b0c == (undefined4 *)0x0) {
    piVar1 = FUN_00571db0();
    DAT_007a0b0c = (undefined4 *)FUN_0056e300(0xc,0x10,0,0,piVar1);
    if (DAT_007a0b0c == (undefined4 *)0x0) {
      DAT_007a0b0c = (undefined4 *)0x0;
    }
    else {
      DAT_007a0b0c[1] = 0x4001;
      *DAT_007a0b0c = CJETSndBankMgr::vftable;
      DAT_007a0b0c[2] = 0;
      _DAT_007a0b10 = 0;
    }
  }
  switch(unaff_EDI) {
  case 0:
  case 3:
    piVar1 = FUN_00571db0();
    iVar2 = FUN_0056e300(0xb8,0x10,0,0,piVar1);
    if (iVar2 == 0) goto switchD_00532e67_default;
    iVar2 = FUN_00537eb0();
    break;
  case 1:
  case 2:
  case 4:
    piVar1 = FUN_00571db0();
    iVar2 = FUN_0056e300(0xbc,0x10,0,0,piVar1);
    if (iVar2 == 0) goto switchD_00532e67_default;
    iVar2 = FUN_005385e0();
    break;
  default:
    goto switchD_00532e67_default;
  }
  local_c[0] = iVar2;
  if (iVar2 != 0) {
    (**(code **)(PTR_vftable_00780ad8 + 0xc))();
    FUN_005357a0(local_c);
    _DAT_007a0b10 = _DAT_007a0b10 + 1;
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
    FUN_004320d2();
    (**(code **)(PTR_vftable_00780ad8 + 4))();
    return iVar2;
  }
switchD_00532e67_default:
  FUN_004320d2();
  return 0;
}

