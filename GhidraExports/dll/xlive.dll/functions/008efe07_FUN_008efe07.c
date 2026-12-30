// FUN_008efe07 at 008efe07

/* WARNING: Removing unreachable block (ram,0x008efe77) */

void __fastcall FUN_008efe07(int param_1)

{
  int iVar1;
  
  if ((DAT_00ab55e8 & 1) != 0) {
    if (DAT_00ab55f4 == '\0') {
      *(undefined4 *)(param_1 + 0x234) = 1;
    }
    else {
      iVar1 = FUN_008ee7e6();
      if (((-1 < iVar1) && (iVar1 = FUN_008ee884(&DAT_00ab55f4), iVar1 != 0)) &&
         (iVar1 = FID_conflict__StringCchCopyA_12(param_1 + 0x12e,0x104,iVar1 + 8), -1 < iVar1)) {
        *(undefined4 *)(param_1 + 0x234) = 1;
      }
    }
  }
  return;
}

