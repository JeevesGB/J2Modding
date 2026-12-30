// FUN_00849df0 at 00849df0

/* WARNING: Removing unreachable block (ram,0x00849e0d) */

undefined4 __fastcall FUN_00849df0(int param_1)

{
  uint uVar1;
  ulonglong uVar2;
  
  FUN_0085b82e();
  uVar2 = FUN_0055efc2();
  uVar1 = *(uint *)(param_1 + 0x40);
  if (uVar2 < *(ulonglong *)(param_1 + 0x40)) {
    if ((uVar1 != (uint)uVar2) ||
       (*(int *)(param_1 + 0x44) - (int)(uVar2 >> 0x20) != (uint)(uVar1 < (uint)uVar2))) {
      return 0;
    }
  }
  return 1;
}

